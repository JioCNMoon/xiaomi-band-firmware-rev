// FUN_0c6b1f74 @ 0xc6b1f74  (thumb)

void FUN_0c6b1f74(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  
  piVar10 = *(int **)(param_1 + 0xc);
  if (((piVar10 != (int *)0x0) && (piVar10[1] != 0)) && (*piVar10 != 0)) {
    iVar6 = func_0x0c595db0(param_2);
    if (iVar6 == 0) {
      bVar1 = *(byte *)((int)piVar10 + 0x23);
    }
    else {
      piVar10[0xd] = iVar6;
      bVar1 = *(byte *)(iVar6 + 2);
      *(byte *)((int)piVar10 + 0x23) = bVar1;
    }
    uVar8 = (uint)bVar1;
    uVar7 = (uint)*(byte *)((int)piVar10 + 0x22);
    FUN_0ca4ef40(6,0,0x2cc6902c,0x2cc68e54,0x2cdd082c,uVar8,uVar7);
    iVar6 = piVar10[3];
    if (iVar6 != 0) {
      if (*(char *)((int)piVar10 + 0x23) == -1) {
        uVar2 = FUN_0c895cec();
        iVar6 = piVar10[3];
        *(undefined1 *)((int)piVar10 + 0x23) = uVar2;
      }
      iVar6 = FUN_0c89a3c0(iVar6);
      if (iVar6 == 0) {
        FUN_0c895348(piVar10[3]);
        FUN_0c8975ec(piVar10[3],*(undefined1 *)((int)piVar10 + 0x23));
        iVar6 = piVar10[3];
        if (iVar6 != 0) {
          iVar11 = *(int *)(iVar6 + 0x1c);
          iVar3 = func_0x0c596478();
          if (iVar3 != 0) {
            iVar9 = 0;
            do {
              iVar4 = func_0x0c597210(iVar6,iVar9);
              if ((iVar4 != 0) && (iVar5 = func_0x0c596490(iVar4,0x40000), iVar5 == 0)) {
                iVar5 = (*(int *)(iVar4 + 0x1c) + *(int *)(iVar4 + 0x24)) / 2 - (iVar11 + 0xa8);
                if (iVar5 < 0) {
                  iVar5 = -iVar5;
                }
                if (iVar5 < 0x114) {
                  iVar12 = 10000 - (iVar5 * 0x5dc) / 0x113;
                  iVar5 = iVar12 * -0x48e8a700;
                  uVar7 = (uint)(iVar12 * 0x100) / 10000;
                }
                else if (iVar5 < 0x1ff) {
                  uVar7 = (0x2134 - ((iVar5 + -0x113) * 0x514) / 0xeb) * 0x100;
                  iVar5 = (int)((ulonglong)uVar7 * 0xd1b71759 >> 0x20);
                  uVar7 = uVar7 / 10000;
                }
                else {
                  uVar7 = 0xb8;
                }
                uVar8 = func_0x0c596100(iVar4,0,0x6c,iVar5);
                if (uVar8 != uVar7) {
                  func_0x0c596340(iVar4,uVar7,0);
                  func_0x0c596a80(iVar4,uVar7,0);
                }
              }
              iVar9 = iVar9 + 1;
            } while (iVar3 != iVar9);
          }
          return;
        }
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc6906c,0x2cc68e54,0x2cdd082c,uVar8,uVar7);
      }
    }
  }
  return;
}


