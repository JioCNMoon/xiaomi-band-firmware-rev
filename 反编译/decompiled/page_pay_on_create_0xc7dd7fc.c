/* page_pay_on_create @ 0xc7dd7fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * page_pay_on_create(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int unaff_r7;
  
  func_0x0c8547b0(3,_DAT_0c7dd848,_DAT_0c7dd844);
  iVar3 = 0;
  iVar1 = func_0x0c1241d4(uRam0c7dd84c,0xe3);
  uVar6 = (uint)uRam00000018;
  *(short *)(uVar6 + unaff_r7) = (short)iVar1;
  if (uVar6 < 200) {
    iVar1 = *(int *)(*(int *)(iVar3 + 8) + 0xc);
    *(int *)(*(int *)(iVar1 + 8) + 0xc) = iVar1;
    puVar2 = (undefined4 *)func_0x0c6896b8(8,0);
    if (puVar2 != (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)(iVar1 + 4);
      *puVar2 = uRam0c7dd868;
      puVar2[1] = uVar4;
    }
    return puVar2;
  }
  func_0x0c7de9c4(*(undefined4 *)(iVar1 + 4),0);
  piVar8 = *(int **)(iVar1 + 4);
  if (piVar8 != (int *)0x0) {
    if (*(code **)(*piVar8 + 4) != pcRam0c7dd914) {
      (**(code **)(*piVar8 + 4))(piVar8);
      return (undefined4 *)0x0;
    }
    *piVar8 = iRam0c7dd918;
    if (piVar8[5] != 0) {
      piVar7 = (int *)piVar8[4];
      piVar5 = *(int **)(piVar8[3] + 4);
      *(int **)(*piVar7 + 4) = piVar5;
      *piVar5 = *piVar7;
      piVar8[5] = 0;
      while (piVar7 != piVar8 + 3) {
        piVar5 = (int *)piVar7[1];
        func_0x0c6888b8(piVar7,0xc);
        piVar7 = piVar5;
      }
    }
    *piVar8 = iRam0c7dd91c;
    if (((int *)piVar8[2] != (int *)0x0) && (iVar1 = piVar8[1], iVar1 != 0)) {
      *(int *)piVar8[2] = iVar1;
      *(int *)(iVar1 + 4) = piVar8[2];
    }
    func_0x0c6888b8(piVar8,0x8c);
  }
  return (undefined4 *)0x0;
}

