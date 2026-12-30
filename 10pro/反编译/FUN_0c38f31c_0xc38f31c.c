// FUN_0c38f31c @ 0xc38f31c  (thumb)

undefined4 FUN_0c38f31c(int *param_1,int param_2)

{
  byte bVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int *piVar2;
  undefined8 uVar3;
  int aiStack_38 [5];
  
  *(undefined1 *)((int)param_1 + 0x67d) = 1;
  param_1[0x33] = param_1[0x33] + 1;
  bVar1 = *(byte *)(param_2 + 0x18);
  piVar2 = param_1 + 2;
  if (bVar1 - 0x20 < 2) {
    *(undefined1 *)((int)param_1 + 0x67f) = 1;
  }
  *(byte *)((int)param_1 + 0x67e) = bVar1;
  READCARD(piVar2);
  FUN_0c110524(param_1[3],extraout_r1,param_1[0x198],param_1[0x199],0);
  FUN_0c130d20(6,0x2cb7633c,0x2cb71b50,0x2cc03adc,param_1[0x198]);
  if (*(code **)(*param_1 + 0x34) == (code *)&UNK_0c44e6f9) {
    FUN_0c130d20(6,0x2cb75fd0,0x2cb71b50,0x2cc03adc,*(undefined2 *)(param_2 + 8));
  }
  else {
    (**(code **)(*param_1 + 0x34))(param_1,param_2);
  }
  READCARD(piVar2);
  aiStack_38[0] = 0;
  aiStack_38[1] = 0;
  aiStack_38[2] = 0;
  aiStack_38[3] = 0;
  FUN_0c141fe0(0,aiStack_38);
  param_1[0x19b] = aiStack_38[0];
  param_1[0x19a] = 0x477fff00;
  uVar3 = FUN_0c110524(param_1[3],extraout_r1_00,0,0,2);
  *(undefined8 *)(param_1 + 0x198) = uVar3;
  if (*(code **)(*param_1 + 0x38) != (code *)&UNK_0c44e699) {
    (**(code **)(*param_1 + 0x38))(param_1,param_2);
  }
  READCARD(piVar2);
  uVar3 = FUN_0c110524(param_1[3],extraout_r1_01,0,0,2);
  *(undefined8 *)(param_1 + 0x198) = uVar3;
  if (*(char *)((int)param_1 + 0x67e) == '\x01') {
    *(undefined1 *)((int)param_1 + 0x67e) = 2;
  }
  else if (*(char *)((int)param_1 + 0x67e) == '\x02') {
    *(undefined1 *)((int)param_1 + 0x67e) = 1;
  }
  FUN_0c130d20(6,0x2cb76374,0x2cb71b50,0x2cc03adc,(int)uVar3);
  if (*(code **)(*param_1 + 0x34) == (code *)&UNK_0c44e6f9) {
    FUN_0c130d20(6,0x2cb75fd0,0x2cb71b50,0x2cc03adc,*(undefined2 *)(param_2 + 8));
  }
  else {
    (**(code **)(*param_1 + 0x34))(param_1,param_2);
  }
  READCARD(piVar2);
  *(undefined1 *)(param_1 + 0x19f) = 4;
  return 1;
}


