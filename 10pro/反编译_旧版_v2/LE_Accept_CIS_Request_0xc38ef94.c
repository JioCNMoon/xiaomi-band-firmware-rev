// LE_Accept_CIS_Request @ 0xc38ef94  (FUN_0c3a2658)

undefined4 LE_Accept_CIS_Request(int *param_1,int param_2)

{
  undefined8 uVar1;
  int aiStack_28 [5];
  
  param_1[0x33] = param_1[0x33] + 1;
  FUN_0c366ce0(param_1 + 2);
  uVar1 = func_0x0c110524(param_1[3],2,0,0,2);
  *(undefined8 *)(param_1 + 0x198) = uVar1;
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  func_0x0c141fe0(0,aiStack_28);
  param_1[0x19b] = aiStack_28[0];
  if (*(code **)(*param_1 + 0x34) == (code *)&UNK_0c44e6f9) {
    func_0x0c130d20(6,0x2cb75fd0,0x2cb71b50,0x2cc03adc,*(undefined2 *)(param_2 + 8));
  }
  else {
    (**(code **)(*param_1 + 0x34))(param_1,param_2);
  }
  FUN_0c366ce0(param_1 + 2);
  param_1[0x19a] = 0x477fff00;
  *(undefined1 *)(param_1 + 0x19f) = 6;
  return 1;
}


