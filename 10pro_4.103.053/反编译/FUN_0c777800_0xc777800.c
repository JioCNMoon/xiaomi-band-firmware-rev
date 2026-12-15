// FUN_0c777800 @ 0xc777800  (thumb)

void FUN_0c777800(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  if ((param_2 != 0) || (param_3 == 0)) {
    FUN_0ca4ef40(6,0,0x2cc8ec4c,0x2cca1904,0x2cddd1ac);
    return;
  }
  if (0x2711 < param_1 - 1U) {
    return;
  }
  iStack_28 = param_1;
  iStack_24 = param_2;
  iStack_20 = param_2;
  iStack_1c = param_2;
  iStack_18 = param_2;
  iStack_14 = param_2;
  FUN_0c7a03ac(param_3,0x2b);
  iStack_24 = FUN_0c7a0850();
  piVar1 = (int *)FUN_0c7a0f14(param_3,0x50);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc8ecd8,0x2cca1904,0x2cddd1ac);
    goto LAB_0c77786c;
  }
  iVar3 = *piVar1;
  if (iVar3 != 0x35) {
    if (iVar3 == 0x2d) {
      iStack_20 = 1;
      goto LAB_0c77786c;
    }
    if (iVar3 != 0x2c) {
      if (iVar3 == 0x2e) {
        iStack_20 = 3;
      }
      else if (iVar3 == 0x2f) {
        iStack_20 = 4;
      }
      else if (iVar3 == 0x30) {
        iStack_20 = 5;
      }
      else {
        iStack_20 = 0;
      }
      goto LAB_0c77786c;
    }
  }
  iStack_20 = 2;
LAB_0c77786c:
  uVar2 = FUN_0c7a03ac(param_3,0x32);
  iStack_1c = FUN_0c7a0e3c(uVar2,0x32,4);
  uVar2 = FUN_0c7a03ac(param_3,0x31);
  iStack_18 = FUN_0c7a0e3c(uVar2,0x31,4);
  FUN_0c7a03ac(param_3,0x33);
  iStack_14 = FUN_0c7a0850();
  uVar4 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0x3c,0,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,&iStack_28,6);
  return;
}


