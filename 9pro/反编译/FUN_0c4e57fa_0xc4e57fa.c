// FUN_0c4e57fa @ 0xc4e57fa  (thumb)

undefined4 FUN_0c4e57fa(undefined1 *param_1,uint param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  byte *pbStack_1c;
  uint uStack_18;
  undefined1 *puStack_14;
  
  pbStack_1c = param_3;
  uStack_18 = param_2;
  puStack_14 = param_1;
  if ((param_2 & 1) == 0) {
    for (; uStack_18 != 0; uStack_18 = uStack_18 - 2) {
      puVar3 = puStack_14 + 1;
      uVar1 = FUN_0c4e57a0(*puStack_14);
      if ((int)uVar1 < 0) {
        return 0xffffffff;
      }
      *pbStack_1c = (byte)((uVar1 & 0xff) << 4);
      puStack_14 = puStack_14 + 2;
      iVar2 = FUN_0c4e57a0(*puVar3);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      *pbStack_1c = (byte)iVar2 | *pbStack_1c;
      pbStack_1c = pbStack_1c + 1;
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


