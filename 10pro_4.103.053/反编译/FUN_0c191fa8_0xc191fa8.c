// FUN_0c191fa8 @ 0xc191fa8  (thumb)

void FUN_0c191fa8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  iVar8 = func_0x0c195bfc(0x2cd87cbc);
  if (iVar8 == 1) {
    iVar8 = func_0x0c195dac(param_2);
    iVar9 = func_0x0c19615c(param_2);
    if (iVar8 == 0x2f) {
      uVar10 = *(uint *)(iVar9 + 0x34);
      *(uint *)(iVar9 + 0x34) = uVar10;
      iVar8 = FUN_0c143f28(iVar9,1,0,param_4);
      uVar3 = FUN_0c143f28(iVar9,0);
      uVar4 = FUN_0c143f28(iVar9,0);
      uVar5 = FUN_0c143fd4(uVar4,0x2cd86f14);
      if ((uVar10 < uVar5) && (iVar8 != 0)) {
        FUN_0c141060(iVar9);
        if ((*(byte *)(iVar9 + 0x38) & 0xc) == 0) {
          iVar9 = func_0x0c195d2c(iVar8,*(byte *)(iVar9 + 0x38) & 0xc,0x14);
          iVar6 = FUN_0c13f554(iVar8);
          FUN_0c142f50(iVar8,uVar10 * (iVar6 + iVar9),0);
        }
        else {
          iVar6 = func_0x0c195d2c(iVar8,0,0x15);
          iVar7 = FUN_0c13f4f0(iVar8);
          cVar2 = func_0x0c195d2c(iVar9,0,0x27);
          if (cVar2 == '\x01') {
            FUN_0c142d9c(iVar8,(iVar7 + iVar6) * -uVar10,0);
          }
          else {
            FUN_0c142d9c(iVar8,uVar10 * (iVar7 + iVar6),0);
          }
        }
        iVar8 = FUN_0c143f58(uVar3,0,0x2cd86f14);
        if (iVar8 != 0) {
          uVar5 = 0;
          do {
            bVar1 = uVar10 == uVar5;
            uVar5 = uVar5 + 1;
            FUN_0c13d6f8(iVar8,1,bVar1);
            iVar8 = FUN_0c143f58(uVar3,uVar5,0x2cd86f14);
          } while (iVar8 != 0);
        }
      }
      return;
    }
  }
  return;
}


