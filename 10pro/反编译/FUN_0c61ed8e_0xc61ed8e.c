// FUN_0c61ed8e @ 0xc61ed8e  (thumb)

uint FUN_0c61ed8e(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int *piVar5;
  int iVar6;
  undefined1 unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  undefined4 uVar7;
  undefined8 uVar8;
  
  while (param_4 != 3) {
    do {
      FUN_0c612094();
      while (unaff_r8 != 0x13) {
        while( true ) {
          FUN_0c612094();
          if ((*(byte *)(extraout_r1 + 0x40) & 0xf) != 0) {
            uVar2 = FUN_0c61e944();
            return uVar2;
          }
          if (0x11 < unaff_r8) break;
          if (0xc < unaff_r8) goto LAB_0c61ed7a;
        }
      }
LAB_0c61ed7a:
    } while ((*(byte *)(unaff_r7 + 8) & 0xf) != 3);
    param_3 = unaff_r6;
    param_4 = *(byte *)(unaff_r6 + 2) & 0xf;
  }
  uVar8 = FUN_0c6120cc();
  piVar5 = (int *)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  *(undefined1 *)((int)unaff_r6 + iVar3) = unaff_r4;
  *(undefined1 *)((int)param_3 + (int)piVar5) = unaff_r4;
  uVar2 = *(byte *)(piVar5 + 2) & 0xf;
  uVar7 = *(undefined4 *)(iVar3 + 0xc);
  iVar6 = *(int *)(iVar3 + 0x10);
  if (uVar2 == 5) {
    iVar4 = *(int *)(*piVar5 + 0x18);
LAB_0c61edf8:
    if (iVar4 != 0) goto LAB_0c61edfa;
LAB_0c61ee3c:
    bVar1 = *(byte *)(iVar6 + 0x40);
    iVar6 = iVar6 + 0x38;
  }
  else {
    if (uVar2 != 7) {
      iVar4 = *(int *)(iVar6 + uVar2 * 4 + 0x10c);
      goto LAB_0c61edf8;
    }
    iVar4 = *(int *)(*piVar5 + 0xc);
    if (iVar4 == 0) goto LAB_0c61ee3c;
LAB_0c61edfa:
    iVar6 = FUN_0c61dd08(iVar4,*(undefined4 *)(iVar6 + (param_4 + 0x2a) * 4));
    bVar1 = *(byte *)(iVar6 + 8);
  }
  if ((bVar1 & 0xf) != 0) goto LAB_0c61ee0e;
  iVar6 = *(int *)(iVar3 + 0x10);
  uVar2 = *(byte *)(param_3 + 2) & 0xf;
  if (uVar2 == 5) {
    iVar4 = *(int *)(*param_3 + 0x18);
LAB_0c61ee60:
    if (iVar4 != 0) goto LAB_0c61ee62;
LAB_0c61ee9a:
    iVar6 = iVar6 + 0x38;
  }
  else {
    if (uVar2 != 7) {
      iVar4 = *(int *)(iVar6 + uVar2 * 4 + 0x10c);
      goto LAB_0c61ee60;
    }
    iVar4 = *(int *)(*param_3 + 0xc);
    if (iVar4 == 0) goto LAB_0c61ee9a;
LAB_0c61ee62:
    iVar6 = FUN_0c61dd08(iVar4,*(undefined4 *)(iVar6 + (param_4 + 0x2a) * 4));
  }
  if ((*(byte *)(iVar6 + 8) & 0xf) == 0) {
    FUN_0c612110(iVar3,piVar5,param_3);
    return 0;
  }
LAB_0c61ee0e:
  FUN_0c61e944(iVar3,iVar6,piVar5,param_3,uVar7);
  bVar1 = *(byte *)(*(int *)(iVar3 + 0xc) + 8);
  if (bVar1 == 1) {
    return 0;
  }
  uVar2 = bVar1 & 0xf;
  if ((bVar1 & 0xf) != 0) {
    uVar2 = 1;
  }
  return uVar2;
}


