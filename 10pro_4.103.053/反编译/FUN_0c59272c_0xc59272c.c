// FUN_0c59272c @ 0xc59272c  (thumb)

undefined4 FUN_0c59272c(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined8 uVar2;
  int aiStack_30 [4];
  
  cVar1 = (char)param_1[0x1ac];
  if (((cVar1 != '\x01') && (cVar1 != '\x02')) && (cVar1 == '\0')) {
    FUN_0c58ed18(*(int *)(*param_1 + -0xc) + (int)param_1,param_1 + 0x2c);
    FUN_0c58eb38(*(int *)(*param_1 + -0xc) + (int)param_1,param_2);
    return 0;
  }
  param_1 = (int *)(*(int *)(*param_1 + -0xc) + (int)param_1);
  param_1[0x35] = param_1[0x35] + 1;
  FUN_0c556e64(param_1 + 1);
  uVar2 = FUN_0ca27eb8(param_1[2],2,0,0,2);
  *(undefined8 *)(param_1 + 0x1ba) = uVar2;
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  FUN_0ca61a5c(1,aiStack_30);
  param_1[0x1bd] = aiStack_30[0];
  if (*(code **)(*param_1 + 0x44) != (code *)0xc58e5e1) {
    (**(code **)(*param_1 + 0x44))(param_1,param_2);
  }
  FUN_0c556e64(param_1 + 1);
  param_1[0x1bc] = 0x477fff00;
  *(undefined1 *)(param_1 + 0x1c1) = 6;
  return 1;
}


