//  @ 0xc29f3b0  (thumb)

void FUN_0c29f3b0(void)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uStack_30;
  int iStack_2c;
  
  iVar3 = iRam200cf018;
  if ((iRam200cf018 != 0) &&
     (func_0x0c4349c0(iRam200cf018 + 0x168,0,0x14), *(char *)(iVar3 + 2) != '\0')) {
    uStack_30 = 0;
    iStack_2c = 0;
    func_0x0c06b470(&uStack_30);
    piVar4 = (int *)func_0x0c0712b4(&uStack_30);
    uVar6 = piVar4[2] * 0xe10 + piVar4[1] * 0x3c + *piVar4;
    uVar9 = uStack_30 - uVar6;
    iVar7 = (iStack_2c - ((int)uVar6 >> 0x1f)) - (uint)(uStack_30 < uVar6);
    *(undefined1 *)(iVar3 + 0x168) = 0;
    iVar8 = iVar3;
    uStack_30 = uVar9;
    iStack_2c = iVar7;
    do {
      if ((*(char *)(iVar8 + 0x129) != '\0') &&
         ((((uVar11 = (uint)*(byte *)(iVar8 + 0x128), uVar6 = uRam200c91b4, bVar2 = bRam200c91c0,
            uVar11 == 1 || (uVar6 = uRam200c91b8, bVar2 = bRam200c91c1, uVar11 == 2)) ||
           (uVar6 = uRam200c91bc, bVar2 = bRam200c91c2, uVar11 == 3)) &&
          ((uVar1 = (uint)bVar2, uVar1 != 0 &&
           (iVar10 = (*(int *)(iVar8 + 0x124) + -0x2d) - uVar1, -1 < iVar10)))))) {
        iVar5 = (iVar10 * 0x15180 + 72000) - (piVar4[2] * 0xe10 + piVar4[1] * 0x3c + *piVar4);
        if (iVar7 == 0 && uVar9 == uVar6) {
          func_0x0c06b0e8(6,0x2c6cd6ac,0x2c6d1b07,0x2c6cf30d,uVar9);
        }
        else if ((iVar5 <= *(int *)(iVar3 + 0x174)) || (*(int *)(iVar3 + 0x174) == 0)) {
          if (iVar5 < 0) {
            iVar5 = 1;
          }
          *(int *)(iVar3 + 0x170) = iVar10;
          *(int *)(iVar3 + 0x174) = iVar5;
          *(uint *)(iVar3 + 0x16c) = uVar11;
          *(undefined1 *)(iVar3 + 0x168) = 1;
          *(uint *)(iVar3 + 0x178) = uVar1;
          break;
        }
      }
      iVar8 = iVar8 + 0x1c;
    } while (iVar3 + 0x54 != iVar8);
    func_0x0c06b0e8(6,0x2c6cd6d2,0x2c6d1b07,0x2c6cf30d,*(undefined1 *)(iVar3 + 0x168),
                    *(undefined4 *)(iVar3 + 0x174),*(undefined4 *)(iVar3 + 0x178),
                    *(undefined4 *)(iVar3 + 0x170),*(undefined4 *)(iVar3 + 0x16c),uRam200c9904,
                    uRam200c9905);
    func_0x0c06b0e8(6,0x2c6cd732,0x2c6d1b07,0x2c6cf30d,uRam200c91b4,uRam200c91b8,uRam200c91bc);
  }
  return;
}


