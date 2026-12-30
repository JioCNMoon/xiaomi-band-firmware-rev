// FUN_0c9cf990 @ 0xc9cf990  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c9cf990(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint uVar4;
  
  iVar1 = borderStyle(*unaff_r6);
  if (iVar1 == 0) {
    iVar1 = FUN_0c9d0494(*unaff_r6);
  }
  else {
    iVar1 = unaff_r6[1];
    if (iVar1 == 0) {
      iVar1 = FUN_0c9d0020(0x2ccb331c);
      unaff_r6[1] = iVar1;
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2ccb333c,_FUN_0c9cfa64,_FUN_0c9cfa70);
        goto LAB_0c9cfa1e;
      }
    }
    iVar1 = FUN_0c9d0494(iVar1,0);
  }
  if (iVar1 != 0) {
    uVar4 = (uint)*(byte *)(unaff_r7 + 7);
    puVar2 = (undefined4 *)SQRT1_2(0x14);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[2] = unaff_r4;
      puVar2[4] = iVar1;
      puVar2[3] = 1;
      uVar3 = unaff_r6[uVar4 * 2 + 3];
      *puVar2 = unaff_r6 + (uVar4 + 1) * 2;
      puVar2[1] = uVar3;
      *(undefined4 **)unaff_r6[uVar4 * 2 + 3] = puVar2;
      unaff_r6[uVar4 * 2 + 3] = puVar2;
      return iVar1;
    }
    FUN_0c130d20(3,0x2ccb32dc,_FUN_0c9cfa64,0x2cdbe154);
    return iVar1;
  }
LAB_0c9cfa1e:
  FUN_0c130d20(3,0x2ccb3364,_FUN_0c9cfa64,0x2cdbe178);
  return 0;
}


