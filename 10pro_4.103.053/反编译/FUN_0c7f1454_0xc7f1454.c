// FUN_0c7f1454 @ 0xc7f1454  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c91444e) */

undefined4 FUN_0c7f1454(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  bool bVar11;
  byte bStack_2b8;
  byte abStack_2b7 [251];
  int iStack_1bc;
  int aiStack_1b8 [94];
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int aiStack_2c [2];
  
  func_0x0c595e30(aiStack_1b8,0x201134dc,400);
  func_0x0c595e00(0x201134dc,0,400);
  bRam201134d8 = 0;
  for (iVar2 = func_0x0c597308(param_1); iVar2 != 0; iVar2 = func_0x0c597628(param_1,iVar2)) {
    uVar3 = func_0x0c5975d8(iVar2);
    if (0x80 < uVar3) {
      *(undefined1 *)(iVar2 + 0x7f) = 0;
    }
    func_0x0c596e18(&bStack_2b8,0,0x100);
    FUN_0c7f0fb8(iVar2,&bStack_2b8);
    uVar3 = (uint)bStack_2b8;
    iVar7 = 0x1505;
    pbVar1 = &bStack_2b8;
    if (uVar3 == 0) {
LAB_0c7f14dc:
      iVar6 = 0;
      piVar5 = aiStack_1b8;
      do {
        if (iVar7 == *piVar5) {
          uVar3 = (uint)bRam201134d8;
          aiStack_1b8[iVar6] = 0;
          bRam201134d8 = bRam201134d8 + 1;
          *(int *)(uVar3 * 4 + 0x201134dc) = iVar7;
          goto LAB_0c7f1502;
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 != 100);
      FUN_0c7f106c(iVar2);
    }
    else {
      do {
        iVar7 = iVar7 * 0x21 + uVar3;
        uVar3 = (uint)pbVar1[1];
        pbVar1 = pbVar1 + 1;
      } while (uVar3 != 0);
      if (iVar7 != 0) goto LAB_0c7f14dc;
      FUN_0ca4ef40(3,0,0x2cca6174,0x2cc5785c,0x2cde9224);
    }
LAB_0c7f1502:
  }
  piVar5 = &iStack_1bc;
  do {
    while( true ) {
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
      if (iVar2 == 0) break;
      func_0x0c596e18(&bStack_2b8,0,0x20);
      FUN_0ca46938(&bStack_2b8,0x20,0x2cc355d4,iVar2);
      FUN_0c9147ec(0x2cca618c,&bStack_2b8);
      *piVar5 = 0;
      if (piVar5 == aiStack_2c) goto LAB_0c7f1554;
    }
  } while (piVar5 != aiStack_2c);
LAB_0c7f1554:
  iVar2 = FUN_0c9136f0();
  if (iVar2 != 0) {
    iVar2 = FUN_0c91398c(0x2cca618c);
    if (iVar2 != 0) {
      FUN_0ca4584c(0x200eb85c);
      uStack_40 = CONCAT44(uStack_40._4_4_,1);
      iVar7 = FUN_0c913f88(0x2cca618c,0x2cca61c8,0x201134dc,400);
      if (iVar7 == 0) {
        iVar7 = *(int *)(iVar2 + 0x20) + 1;
        *(int *)(iVar2 + 0x20) = iVar7;
        if (((iVar7 == 0) || (*(char *)(iVar2 + 0x24) != '\0')) ||
           (puVar4 = (uint *)FUN_0c913ae0(0x2cca618c), puVar4 == (uint *)0x0)) {
          FUN_0ca458a8(0x200eb85c);
          return 400;
        }
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined1 *)(iVar2 + 0x24) = 1;
        FUN_0ca458a8(0x200eb85c);
        iVar7 = FUN_0ca58054(0x78);
        if (iVar7 == 0) {
          uVar8 = *puVar4;
          uVar3 = 1;
          if (uVar8 != 0) {
            do {
              uVar9 = puVar4[uVar3];
              if (uVar9 != 0) {
                do {
                  while (puVar10 = *(undefined4 **)(uVar9 + 0xc), puVar10 != (undefined4 *)0x0) {
                    FUN_0ca57f88(*puVar10);
                    FUN_0ca57f88(puVar10[4]);
                    FUN_0ca57f88(puVar10);
                    *(undefined4 *)(uVar9 + 0xc) = 0;
                    uVar9 = *(uint *)(uVar9 + 0x10);
                    if (uVar9 == 0) goto LAB_0c914512;
                  }
                  uVar9 = *(uint *)(uVar9 + 0x10);
                } while (uVar9 != 0);
LAB_0c914512:
                uVar8 = *puVar4;
              }
              bVar11 = uVar3 < uVar8;
              uVar3 = uVar3 + 1;
            } while (bVar11);
          }
          FUN_0c913370(puVar4);
          *(undefined1 *)(iVar2 + 0x24) = 0;
          return 400;
        }
        iVar6 = FUN_0ca4e878(0x2cca618c);
        *(uint **)(iVar7 + 0x70) = puVar4;
        *(int *)(iVar7 + 0x58) = iVar6;
        if (iVar6 != 0) {
          uStack_40 = 0;
          iVar6 = FUN_0ca6c144(1,iVar7,&UNK_0c913bb1,iVar7);
          if (iVar6 == 0) {
            return 400;
          }
        }
        FUN_0c913a5c(iVar7);
        *(undefined1 *)(iVar2 + 0x24) = 0;
      }
      else {
        FUN_0ca458a8(0x200eb85c);
        if (iVar7 == -1) {
          FUN_0ca4584c(iVar2);
          aiStack_2c[0] = 0;
          iVar6 = FUN_0c33a100(aiStack_2c,0x2cca618c,6);
          iVar7 = aiStack_2c[0];
          if (iVar6 == 0) {
            *(undefined1 *)(iVar2 + 0x1c) = 0;
            if (aiStack_2c[0] != 0) {
              uStack_40 = 400;
              iVar6 = FUN_0c33adb4(aiStack_2c[0],0x2cca61c8,0xffffffff,0x201134dc);
              if (iVar6 == 0) {
                FUN_0c33b87c(iVar7);
              }
              FUN_0c33ab50(iVar7);
            }
          }
          else {
            uStack_38 = 0x2cca618c;
            uStack_34 = 6;
            uStack_40 = CONCAT44(iVar6,0x2ce07d08);
            FUN_0ca4ef40(3,0,0x2ccdaa54,0x2cbcb2dc);
          }
          FUN_0ca458a8(iVar2);
          return 400;
        }
      }
      return 400;
    }
    uStack_40 = CONCAT44(uStack_40._4_4_,0x2ce07ce8);
    FUN_0ca4ef40(3,0,0x2ccdaac4,0x2cbcb2dc);
  }
  return 0;
}


