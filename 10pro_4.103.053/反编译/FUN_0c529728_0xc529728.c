// FUN_0c529728 @ 0xc529728  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c529728(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  uint uVar5;
  undefined4 unaff_r5;
  undefined4 uVar6;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  char cVar7;
  char cVar8;
  undefined8 uVar9;
  undefined1 auStack_18 [4];
  
  uVar9 = FUN_0c4c1704(param_3,param_4);
  if ((int)uVar9 == 0) {
    uVar5 = FUN_0c4c16f4(param_1,(int)((ulonglong)uVar9 >> 0x20),param_3,param_4);
    iVar4 = FUN_0c4c0edc();
    if (iVar4 != 0) {
      FUN_0c4c1d40(param_1);
      return 0;
    }
    return uVar5;
  }
  uVar9 = FUN_0c4c16e4(param_1);
  if ((int)uVar9 < 0) {
    FUN_0c4c1044(param_1,(int)((ulonglong)uVar9 >> 0x20),param_3);
    FUN_0c4c1d40(param_1);
    return 0;
  }
  FUN_0c4c16f4();
  iVar4 = FUN_0c4c0edc();
  if (iVar4 != 0) {
    return 0;
  }
  iVar4 = FUN_0c4c280c(param_1,param_3);
  if (iVar4 < 1) {
    FUN_0ca4ef40(3,0,0x2cc29e3c,0x2cc29e30,0x361);
    return 0;
  }
  cVar8 = SCARRY4((int)auStack_18,4);
  cVar7 = (int)&stack0xffffffec < 0;
  if (cVar7 == cVar8) {
    software_interrupt(0xb480);
  }
  if (!(bool)cVar8) {
    in_lr = 0xc4c2826;
    param_1 = func_0x0c60099e(param_1,param_3,0);
  }
  if (cVar7 != cVar8) {
    software_interrupt(0x87f5a9);
  }
  unaff_r7[-1] = in_lr;
  unaff_r7[-2] = unaff_r8;
  unaff_r7[-3] = unaff_r7;
  unaff_r7[-4] = unaff_r6;
  unaff_r7[-5] = unaff_r5;
  unaff_r7[-6] = unaff_r4;
  piVar1 = unaff_r7 + -10;
  uVar6 = *unaff_r7;
  iVar4 = unaff_r7[1];
  if (param_4 == 1) {
    if (iVar4 != 1) {
      return 0;
    }
    iVar4 = FUN_0c21a49c();
    iVar2 = FUN_0c21a49c(param_1,iVar4,uVar6,1);
    return (uint)(0 < iVar4 == 0 < iVar2);
  }
  if (param_4 == 0 && iVar4 == 0) {
    piVar1[0] = 0;
    piVar1[1] = 0;
    *(undefined8 *)(unaff_r7 + -8) = 0;
    iVar2 = FUN_0c221ca0(param_1,piVar1);
    if (iVar2 != 0) {
      return 0;
    }
    iVar4 = FUN_0c221ca0(param_1,unaff_r7 + -8,uVar6,iVar4);
    if (iVar4 != 0) {
      return 0;
    }
    return (uint)(unaff_r7[-9] == unaff_r7[-7] && *piVar1 == unaff_r7[-8]);
  }
  if (0x11 < param_4 + 0xbU) {
    if (iVar4 + 0xbU < 0x12) {
      return 0;
    }
    piVar1[0] = 0;
    piVar1[1] = 0;
    *(undefined8 *)(unaff_r7 + -8) = 0;
    iVar2 = FUN_0c221f34(param_1,piVar1);
    if (iVar2 != 0) {
      return 0;
    }
    iVar4 = FUN_0c221f34(param_1,unaff_r7 + -8,uVar6,iVar4);
    if (iVar4 != 0) {
      return 0;
    }
    iVar4 = FUN_0ca9d8dc(*piVar1,unaff_r7[-9],unaff_r7[-8],unaff_r7[-7]);
    if (iVar4 != 0) {
      return 1;
    }
    return 0;
  }
  if (param_4 != -7) {
    return 0;
  }
  if (iVar4 != -7) {
    return 0;
  }
  unaff_r7[-0xc] = 0;
  iVar4 = FUN_0c230ba0(param_1,0);
  unaff_r7[-0xc] = 0;
  iVar2 = FUN_0c230ba0(param_1,0,uVar6,0xfffffff9);
  if (iVar4 == 0) {
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    if (iVar2 == 0) {
      FUN_0c215034(param_1,iVar4);
      return 0;
    }
    iVar3 = func_0x0c597140(iVar4,iVar2);
    if (iVar3 == 0) {
      FUN_0c215034(param_1,iVar4);
      uVar5 = 1;
      goto LAB_0c4c292c;
    }
    FUN_0c215034(param_1,iVar4);
  }
  uVar5 = 0;
LAB_0c4c292c:
  FUN_0c215034(param_1,iVar2);
  return uVar5;
}


