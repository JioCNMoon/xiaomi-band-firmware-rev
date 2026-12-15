// FUN_0c937c18 @ 0xc937c18  (thumb)

void FUN_0c937c18(byte *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_98 [128];
  
  if (param_1 == (byte *)0x0) {
    return;
  }
  *param_1 = 0;
  FUN_0c9375f4(1,auStack_98);
  iVar1 = FUN_0ca284b8(auStack_98,1);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar6 = FUN_0ca4e8c0(*puVar3);
    FUN_0ca4ef40(6,0,0x2cce2934,auStack_98,uVar6);
    return;
  }
  iVar2 = FUN_0ca28e80(iVar1,param_1,0x1f);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar6 = *puVar3;
    FUN_0ca2661c(iVar1);
    uVar6 = FUN_0ca4e8c0(uVar6);
    FUN_0ca4ef40(3,0,0x2cce2950,auStack_98,uVar6);
    return;
  }
  FUN_0ca2661c(iVar1);
  if (iVar2 != 0) {
    param_1[iVar2] = 0;
    pbVar4 = param_1 + iVar2;
    do {
      pbVar4 = pbVar4 + -1;
      uVar5 = *pbVar4 - 9 & 0xff;
      if (0x17 < uVar5) {
        return;
      }
      if (-1 < (int)((0x800013U >> uVar5) << 0x1f)) {
        return;
      }
      *pbVar4 = 0;
    } while (param_1 != pbVar4);
  }
  return;
}


