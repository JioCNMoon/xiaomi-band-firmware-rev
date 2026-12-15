// FUN_0c3cff84 @ 0xc3cff84  (thumb)

int FUN_0c3cff84(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined4 *in_stack_00000000;
  undefined4 uStack_24;
  
  FUN_0c3cf030(1,0x2cc14d34,0x2cc14d14,0x11f,0x2cc14c78,in_stack_00000000);
  uVar7 = FUN_0c3a09f4(param_1);
  uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  if (iVar1 == 0) {
    FUN_0c3cee8c(3,0x2cc0a8e4,0x2cc14d14,0x121,0x2cc14dc8,0x2cc14d58,0x2cd054b0,0x2cc14478);
    uVar3 = extraout_r1;
  }
  pcVar5 = (char *)in_stack_00000000[2];
  pcVar6 = pcRam200d5af4;
  if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
    uVar7 = FUN_0c3c1c34(0x200d5aec,4,pcVar5);
    uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
    pcVar6 = pcVar5;
    if ((int)uVar7 == 0) {
      FUN_0c3cee8c(3,0x2cc14e08,0x2cc14d14,0x129,0x2cc14c78,pcVar5);
      return 0;
    }
  }
  puVar2 = (undefined4 *)*in_stack_00000000;
  if (puVar2 == (undefined4 *)0x0) {
LAB_0c3d000e:
    pcVar5 = (char *)in_stack_00000000[1];
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      uVar3 = 0x12e;
      uVar4 = 0x2cc14e54;
    }
    else {
      puVar2 = (undefined4 *)*in_stack_00000000;
      if (puVar2 != (undefined4 *)0x0) goto LAB_0c3d001c;
LAB_0c3cffde:
      if (*pcVar5 != '\0') goto LAB_0c3cffe4;
LAB_0c3d008c:
      uVar3 = 0x147;
      uVar4 = 0x2cc14eb8;
    }
LAB_0c3d0060:
    FUN_0c3cee8c(3,0x2cc14e38,0x2cc14d14,uVar3,0x2cc14c78,uVar4);
  }
  else {
    uVar7 = FUN_0c3a0100(iVar1,uVar3,*puVar2,puVar2[1]);
    pcVar5 = (char *)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 < 0) goto LAB_0c3d000e;
    puVar2 = (undefined4 *)*in_stack_00000000;
    if (puVar2 == (undefined4 *)0x0) goto LAB_0c3cffd8;
LAB_0c3d001c:
    uVar7 = FUN_0c3a0100(iVar1,pcVar5,*puVar2,puVar2[1]);
    pcVar5 = (char *)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 < 0) {
      puVar2 = (undefined4 *)*in_stack_00000000;
      if (puVar2 == (undefined4 *)0x0) {
LAB_0c3cffd8:
        pcVar5 = (char *)in_stack_00000000[1];
        if (pcVar5 != (char *)0x0) goto LAB_0c3cffde;
      }
      else {
LAB_0c3d007e:
        iVar1 = FUN_0c3a0100(iVar1,pcVar5,*puVar2,puVar2[1]);
        if (iVar1 < 0) goto LAB_0c3cffd8;
      }
      goto LAB_0c3d008c;
    }
    puVar2 = (undefined4 *)*in_stack_00000000;
    pcVar5 = (char *)in_stack_00000000[1];
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      uVar3 = *puVar2;
      uVar4 = puVar2[1];
      uVar7 = FUN_0c3a0100(iVar1,pcVar5,uVar3,uVar4);
      if (((int)uVar7 - 5U & 0xff) < 2) {
        iVar1 = FUN_0c3a01e0(iVar1,&uStack_24,uVar3,uVar4);
        if (iVar1 != 0) goto LAB_0c3d00ea;
      }
      else if ((int)uVar7 == 3) {
        iVar1 = FUN_0c3a01d0(iVar1,(int)((ulonglong)uVar7 >> 0x20),uVar3,uVar4);
        uStack_24 = func_0x0c5975d8();
LAB_0c3d00ea:
        iVar1 = FUN_0c3c1538(pcVar6,iVar1,uStack_24,0,0);
        if (iVar1 != 0) {
          return iVar1;
        }
        if (iRam201034ac == 0) {
          return 0;
        }
        FUN_0c3cee8c(3,0x2cc14e88,0x2cc14d14,0x138,0x2cc14c78,iRam201034ac);
        return 0;
      }
      uVar3 = 0x134;
      uVar4 = 0x2cc14e74;
      goto LAB_0c3d0060;
    }
    if (puVar2 != (undefined4 *)0x0) goto LAB_0c3d007e;
LAB_0c3cffe4:
    iVar1 = FUN_0c3c1638(pcVar6,pcVar5,uRam201034b4);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (iRam201034ac != 0) {
      FUN_0c3cee8c(3,0x2cc14ee8,0x2cc14d14,0x144,0x2cc14c78,iRam201034ac);
    }
  }
  return 0;
}


