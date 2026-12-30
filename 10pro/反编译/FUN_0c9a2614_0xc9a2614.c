// FUN_0c9a2614 @ 0xc9a2614  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9a2614(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint unaff_r4;
  int iVar5;
  int iVar6;
  uint unaff_r7;
  int unaff_r8;
  
  iVar5 = *(int *)(*(int *)(unaff_r7 + 0x14) + 0x70) + -1;
  if (iVar5 == -1) {
    return param_1 >> 0x20;
  }
  *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(param_3 + iVar5 * 4);
  if (*(int *)(*(int *)(unaff_r7 + 0x14) + 0x60) == 0) {
    FUN_0c130d20(3,_FUN_0c9a28f0,0x2cb91d64,0x2cdba670);
  }
  else {
    iVar6 = *(int *)(unaff_r7 + 0x14);
    uVar1 = func_0x0ca00438(iVar6,param_3 >> 0x1e);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
    uVar1 = func_0x0ca009b8(iVar6);
    *(undefined4 *)(unaff_r7 + 8) = uVar1;
    iVar2 = func_0x0ca00438(*(undefined4 *)(iVar6 + 0x60));
    uVar1 = func_0x0ca009b8(*(undefined4 *)(iVar6 + 0x60));
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    iVar3 = func_0x0ca00e08(iVar6,0,0x15);
    *(int *)(unaff_r7 + 0x1c) = iVar3;
    iVar4 = func_0x0ca00e08(iVar6,0,0x14);
    *(int *)(unaff_r7 + 0x1c) = iVar4;
    if (*(char *)(iVar6 + 0x74) == '\0') {
      iVar4 = *(int *)(unaff_r7 + 0xc) - iVar2 >> 1;
      iVar6 = *(int *)(*(int *)(iVar6 + 0x60) + 0x1c) - *(int *)(iVar6 + 0x1c);
      if (unaff_r8 == 2) {
        iVar4 = ((iVar6 - iVar4) * 0x8000) / (iVar2 + iVar3);
        goto LAB_0c9a1f4c;
      }
      if (unaff_r8 == 1) {
        iVar4 = ((iVar4 - iVar6) * 0x8000) / (iVar2 + iVar3);
        goto LAB_0c9a1f4c;
      }
    }
    else if (*(char *)(iVar6 + 0x74) == '\x01') {
      iVar4 = iVar4 + *(int *)(unaff_r7 + 4);
      iVar3 = *(int *)(unaff_r7 + 8) - *(int *)(unaff_r7 + 4) >> 1;
      iVar2 = *(int *)(*(int *)(iVar6 + 0x60) + 0x20) - *(int *)(*(int *)(unaff_r7 + 0x14) + 0x20);
      if (unaff_r8 == 4) {
        iVar4 = ((iVar3 - iVar2) * 0x8000) / iVar4;
        goto LAB_0c9a1f4c;
      }
      if (unaff_r8 == 8) {
        iVar4 = ((iVar2 - iVar3) * 0x8000) / (iVar4 + iVar3 * -2);
        goto LAB_0c9a1f4c;
      }
    }
  }
  iVar4 = 0;
LAB_0c9a1f4c:
  FUN_0c9a0030(*(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
  iVar5 = pressure_global_reminder(unaff_r4 >> 0x12 ^ unaff_r7,iVar4,iVar5);
  return iVar5;
}


