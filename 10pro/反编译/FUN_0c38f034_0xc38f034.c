// FUN_0c38f034 @ 0xc38f034  (thumb)

undefined4 FUN_0c38f034(int *param_1,int param_2)

{
  undefined4 extraout_r1;
  undefined8 uVar1;
  
  *(undefined1 *)((int)param_1 + 0x67d) = 0;
  *(undefined1 *)((int)param_1 + 0x67e) = *(undefined1 *)(param_2 + 0x18);
  if ((((char)param_1[0x19c] == '\x01') || (param_1[0x19d] != 0)) || (param_1[0x19e] != 0)) {
    *(undefined1 *)((int)param_1 + 0x67e) = 0x20;
  }
  READCARD(param_1 + 2);
  FUN_0c110524(param_1[3],extraout_r1,param_1[0x198],param_1[0x199],0);
  if (*(code **)(*param_1 + 0x34) == (code *)&UNK_0c44e6f9) {
    FUN_0c130d20(6,0x2cb75fd0,0x2cb71b50,0x2cc03adc,*(undefined2 *)(param_2 + 8));
  }
  else {
    (**(code **)(*param_1 + 0x34))(param_1,param_2);
  }
  READCARD(param_1 + 2);
  param_1[0x19a] = 0x477fff00;
  *(undefined1 *)(param_1 + 0x19f) = 5;
  uVar1 = FUN_0c110524(param_1[3],2,0,0,2);
  *(undefined8 *)(param_1 + 0x198) = uVar1;
  return 1;
}


