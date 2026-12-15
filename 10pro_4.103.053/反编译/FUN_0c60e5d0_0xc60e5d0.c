// FUN_0c60e5d0 @ 0xc60e5d0  (thumb)

void FUN_0c60e5d0(undefined4 param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  int iStack_40;
  uint uStack_3c;
  uint uStack_34;
  
  uVar10 = (uint)*(byte *)(param_2 + 0x14);
  FUN_0ca4ef40(6,0,0x2cc486f0,0x2cc49d08,0x2cdc5f84,uVar10);
  func_0x0c596e18(&iStack_40,0,0x28);
  func_0x0c596958(&iStack_40,param_2,0x28);
  uVar3 = iStack_40 + uStack_3c * 0x3c;
  uVar4 = uVar3 - 10;
  uVar8 = ((int)uVar3 >> 0x1f) + -1 + (uint)(9 < uVar3);
  if ((int)uVar8 < 0) {
    FUN_0ca4ef40(6,0,0x2cc485c8,0x2cc49d08,0x2cdc5f84,uVar10,uVar3,(int)uVar3 >> 0x1f);
    return;
  }
  uVar3 = ((uVar4 & 0xfffffff) + (uVar4 >> 0x1c | uVar8 * 0x10 & 0xfffffff) + (uVar8 >> 0x18) +
          ((int)uVar8 >> 0x1f & 0xdU)) % 0xf + ((int)uVar8 >> 0x1f & 0xfffffff2U);
  lVar1 = (ulonglong)(uVar4 - uVar3) * 0xeeeeeeef;
  uVar5 = (uint)lVar1;
  iVar2 = ((uVar8 - ((int)uVar3 >> 0x1f)) - (uint)(uVar4 < uVar3)) * -0x11111111 +
          (uVar4 - uVar3) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
  uVar4 = uVar5 & 3;
  if (iVar2 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
  }
  iStack_40 = uVar4 * 0xf + uVar3;
  if (iVar2 < 0) {
    bVar11 = 0xfffffffc < uVar5;
    uVar5 = uVar5 + 3;
    iVar2 = iVar2 + (uint)bVar11;
  }
  uStack_3c = uVar5 >> 2 | iVar2 << 0x1e;
  bVar11 = uStack_34 != 0x100;
  if (bVar11) {
    uStack_34 = LZCOUNT(uStack_34 - 0x200);
  }
  iVar2 = iStack_40 + ((uVar5 >> 2) * 0x10 - uStack_3c) * 4;
  piVar6 = (int *)*piRam2010558c;
  if (bVar11) {
    uStack_34 = uStack_34 >> 5;
  }
  else {
    uStack_34 = 2;
  }
  piVar9 = piRam2010558c + -9;
  if (piRam2010558c != (int *)0x2010558c) {
    do {
      piVar7 = piVar6 + -9;
      if ((*(byte *)(piVar9 + 4) == uStack_34) && (iVar2 >> 0x1f == piVar9[3] && iVar2 == piVar9[2])
         ) {
        iVar2 = piVar9[6];
        if (0 < iVar2) {
          iVar2 = iVar2 + -1;
          piVar9[6] = iVar2;
        }
        if (iVar2 != 0) {
          return;
        }
        FUN_0ca4ef40(6,0,0x2cc48678,0x2cc49d08,0x2cdc5f84,uVar10,piVar9[2],piVar9[3],*piVar9,
                     piVar9[1]);
        piVar6 = (int *)piVar9[10];
        *(int **)(piVar9[9] + 4) = piVar6;
        *piVar6 = piVar9[9];
        piVar9[9] = 0;
        piVar9[10] = 0;
        FUN_0c8edbd8(*piVar9,piVar9[1]);
        func_0x0c596b38(piVar9);
        return;
      }
      piVar6 = (int *)*piVar6;
      piVar9 = piVar7;
    } while (piVar7 != (int *)0x20105568);
  }
  return;
}


