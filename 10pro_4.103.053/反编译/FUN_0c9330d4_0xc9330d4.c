// FUN_0c9330d4 @ 0xc9330d4  (thumb)

void FUN_0c9330d4(undefined4 param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte abStack_e8 [64];
  undefined1 auStack_a8 [132];
  byte *pbVar3;
  
  if (((bRam2011b050 != 0x1f) && (iVar1 = func_0x0c5975d8(0x2cce1530), iVar1 < param_2)) &&
     (iVar1 = FUN_0ca4eea8(param_1,0x2cce1530,iVar1), iVar1 == 0)) {
    bVar4 = bRam2011b050 & 2;
    if ((bRam2011b050 & 2) == 0) {
      iVar1 = FUN_0c930aac();
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cce153c);
      }
      else {
        uVar6 = *(undefined4 *)(iVar1 + 0x6d4);
        uVar9 = *(undefined4 *)(iVar1 + 0x6d8);
        uVar8 = *(undefined4 *)(iVar1 + 0x6dc);
        uVar5 = *(undefined4 *)(iVar1 + 0x6d0);
        func_0x0c596e18(abStack_e8,bVar4,0x40);
        FUN_0ca9d35c(uVar8);
        FUN_0ca9d35c(uVar9);
        uVar10 = FUN_0ca9d35c(uVar6);
        uVar11 = FUN_0ca9d35c(uVar5);
        FUN_0ca468b8(abStack_e8,0x2cce156c,0x2cce1564);
        iVar1 = func_0x0c5975d8(abStack_e8);
        func_0x0c596e18(auStack_a8,bVar4,0x80);
        pbVar3 = abStack_e8;
        bVar7 = 0;
        if (0 < iVar1) {
          do {
            pbVar2 = pbVar3 + 1;
            bVar4 = bVar4 ^ *pbVar3;
            pbVar3 = pbVar2;
            bVar7 = bVar4;
          } while ((int)pbVar2 - (int)abStack_e8 < iVar1);
        }
        FUN_0ca468b8(auStack_a8,0x2cce100c,abStack_e8,bVar7,uVar11,uVar10);
        FUN_0ca4ef40(6,0,0x2cce13a0,auStack_a8);
        uVar5 = func_0x0c5975d8(auStack_a8);
        FUN_0c930804(auStack_a8,uVar5);
      }
      bRam2011b050 = bRam2011b050 | 2;
    }
  }
  return;
}


