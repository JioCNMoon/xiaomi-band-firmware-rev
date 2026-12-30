// FUN_0c38ef94 @ 0xc38ef94  (thumb)

undefined4 FUN_0c38ef94(int *param_1,int param_2)

{
  undefined8 uVar1;
  int aiStack_28 [5];
  
  param_1[0x33] = param_1[0x33] + 1;
  READCARD(param_1 + 2);
  uVar1 = FUN_0c110524(param_1[3],2,0,0,2);
  *(undefined8 *)(param_1 + 0x198) = uVar1;
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  FUN_0c141fe0(0,aiStack_28);
  param_1[0x19b] = aiStack_28[0];
  if (*(code **)(*param_1 + 0x34) == (code *)&UNK_0c44e6f9) {
    FUN_0c130d20(6,0x2cb75fd0,0x2cb71b50,0x2cc03adc,*(undefined2 *)(param_2 + 8));
  }
  else {
    (**(code **)(*param_1 + 0x34))(param_1,param_2);
  }
  READCARD(param_1 + 2);
  param_1[0x19a] = 0x477fff00;
  *(undefined1 *)(param_1 + 0x19f) = 6;
  return 1;
}


