// FUN_0c191eb0 @ 0xc191eb0  (thumb)

void FUN_0c191eb0(int param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  *(uint *)(param_1 + 0x34) = param_2;
  iVar3 = FUN_0c143f28(param_1,1);
  uVar4 = FUN_0c143f28(param_1,0);
  uVar5 = FUN_0c143f28(param_1,0);
  uVar6 = FUN_0c143fd4(uVar5,0x2cd86f14);
  if ((param_2 < uVar6) && (iVar3 != 0)) {
    FUN_0c141060(param_1);
    if ((*(byte *)(param_1 + 0x38) & 0xc) == 0) {
      iVar7 = func_0x0c195d2c(iVar3,*(byte *)(param_1 + 0x38) & 0xc,0x14);
      iVar8 = FUN_0c13f554(iVar3);
      FUN_0c142f50(iVar3,param_2 * (iVar8 + iVar7),param_3);
    }
    else {
      iVar7 = func_0x0c195d2c(iVar3,0,0x15);
      iVar8 = FUN_0c13f4f0(iVar3);
      cVar2 = func_0x0c195d2c(param_1,0,0x27);
      if (cVar2 == '\x01') {
        FUN_0c142d9c(iVar3,(iVar8 + iVar7) * -param_2,param_3);
      }
      else {
        FUN_0c142d9c(iVar3,param_2 * (iVar8 + iVar7),param_3);
      }
    }
    iVar3 = FUN_0c143f58(uVar4,0,0x2cd86f14);
    if (iVar3 != 0) {
      uVar6 = 0;
      do {
        bVar1 = param_2 == uVar6;
        uVar6 = uVar6 + 1;
        FUN_0c13d6f8(iVar3,1,bVar1);
        iVar3 = FUN_0c143f58(uVar4,uVar6,0x2cd86f14);
      } while (iVar3 != 0);
    }
  }
  return;
}


