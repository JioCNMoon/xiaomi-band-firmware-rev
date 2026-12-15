// FUN_0c60e5e0 @ 0xc60e5e0  (thumb)

void FUN_0c60e5e0(undefined4 param_1,int param_2)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  int iStack_40;
  uint uStack_3c;
  int iStack_34;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4890c,0x2cc49d08,0x2cdc5fe8);
    return;
  }
  uVar6 = (uint)*(byte *)(param_2 + 0x14);
  FUN_0ca4ef40(6,0,0x2cc486f0,0x2cc49d08,0x2cdc5fe8,uVar6);
  if ((*(byte *)(param_2 + 0x14) & 0xfd) != 0) {
    func_0x0c596e18(&iStack_40,0,0x28);
    func_0x0c596958(&iStack_40,param_2,0x28);
    uVar8 = iStack_40 + uStack_3c * 0x3c;
    uVar11 = uVar8 - 10;
    uVar15 = ((int)uVar8 >> 0x1f) + -1 + (uint)(9 < uVar8);
    if ((int)uVar15 < 0) {
      FUN_0ca4ef40(6,0,0x2cc485c8,0x2cc49d08,0x2cdc5fe8,uVar6,uVar8,(int)uVar8 >> 0x1f);
    }
    else {
      uVar7 = (uVar11 & 0xfffffff) + (uVar11 >> 0x1c | uVar15 * 0x10 & 0xfffffff) + (uVar15 >> 0x18)
              + ((int)uVar15 >> 0x1f & 0xdU);
      uVar8 = uVar7 * -0x77777777;
      uVar7 = uVar7 % 0xf + ((int)uVar15 >> 0x1f & 0xfffffff2U);
      lVar1 = (ulonglong)(uVar11 - uVar7) * 0xeeeeeeef;
      uVar12 = (uint)lVar1;
      iVar3 = ((uVar15 - ((int)uVar7 >> 0x1f)) - (uint)(uVar11 < uVar7)) * -0x11111111 +
              (uVar11 - uVar7) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
      uVar11 = uVar12 & 3;
      if (iVar3 < 0) {
        uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
      }
      iStack_40 = uVar11 * 0xf + uVar7;
      if (iVar3 < 0) {
        bVar16 = 0xfffffffc < uVar12;
        uVar12 = uVar12 + 3;
        iVar3 = iVar3 + (uint)bVar16;
      }
      uStack_3c = uVar12 >> 2 | iVar3 << 0x1e;
      iVar3 = iStack_40 + ((uVar12 >> 2) * 0x10 - uStack_3c) * 4;
      if (iStack_34 != 0x100) {
        uVar8 = LZCOUNT(iStack_34 + -0x200);
      }
      if (iStack_34 != 0x100) {
        uVar8 = uVar8 >> 5;
      }
      else {
        uVar8 = 2;
      }
      piVar4 = (int *)*piRam2010558c;
      piVar13 = piRam2010558c;
      while (piVar2 = piVar4, piVar13 != (int *)0x2010558c) {
        piVar4 = piVar13 + -9;
        if ((*(byte *)(piVar13 + -5) == uVar8) &&
           (iVar3 >> 0x1f == piVar13[-6] && iVar3 == piVar13[-7])) goto LAB_0c60c580;
        piVar4 = (int *)*piVar2;
        piVar13 = piVar2;
      }
      piVar4 = (int *)func_0x0c596660(0x30);
      if (piVar4 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc48924,0x2cc49d08,0x2cdc5fe8,uVar6);
      }
      else {
        func_0x0c596e18(piVar4,0,0x30);
        piVar4[7] = (int)(piVar4 + 7);
        piVar4[8] = (int)(piVar4 + 7);
        iVar3 = iStack_40 + uStack_3c * 0x3c;
        piVar4[2] = iVar3;
        piVar4[3] = iVar3 >> 0x1f;
        if (iStack_34 == 0x100) {
          uVar10 = 2;
        }
        else {
          uVar10 = iStack_34 == 0x200;
        }
        *(undefined1 *)(piVar4 + 4) = uVar10;
        uVar17 = FUN_0c60a6f8(uStack_3c,iStack_40,piVar4);
        *(undefined8 *)piVar4 = uVar17;
        piVar2 = piRam20105590;
        piVar13 = (int *)*piRam2010558c;
        if (piRam2010558c != (int *)0x2010558c) {
          iVar3 = piVar4[3];
          piVar5 = piRam2010558c + -9;
          do {
            piVar14 = piVar13 + -9;
            iVar9 = piVar5[3];
            if ((int)((iVar9 - iVar3) - (uint)((uint)piVar5[2] < (uint)piVar4[2])) < 0 ==
                (SBORROW4(iVar9,iVar3) !=
                SBORROW4(iVar9 - iVar3,(uint)((uint)piVar5[2] < (uint)piVar4[2])))) {
              iVar3 = piVar5[10];
              piVar4[9] = (int)(piVar5 + 9);
              piVar4[10] = iVar3;
              *(int **)piVar5[10] = piVar4 + 9;
              piVar5[10] = (int)(piVar4 + 9);
              goto LAB_0c60c678;
            }
            piVar13 = (int *)*piVar13;
            piVar5 = piVar14;
          } while (piVar14 != (int *)0x20105568);
        }
        piVar4[9] = 0x2010558c;
        piVar4[10] = (int)piVar2;
        *piRam20105590 = (int)(piVar4 + 9);
        piRam20105590 = piVar4 + 9;
LAB_0c60c678:
        FUN_0ca4ef40(6,0,0x2cc4893c,0x2cc49d08,0x2cdc5fe8,uStack_3c,iStack_40);
LAB_0c60c580:
        piVar4[6] = piVar4[6] + 1;
      }
    }
  }
  return;
}


