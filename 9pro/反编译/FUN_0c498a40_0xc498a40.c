// FUN_0c498a40 @ 0xc498a40  (thumb)

undefined4 FUN_0c498a40(uint *param_1,undefined *param_2,undefined4 param_3)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  byte bVar4;
  uint *puStack_18;
  uint *puStack_14;
  undefined4 uVar5;
  
  puStack_14 = param_1 + 4;
  puStack_18 = param_1;
  FUN_0c06e99c();
  puVar2 = puStack_14;
  if (puStack_14 < (uint *)0x5e) {
    bVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getBasePriority();
      bVar4 = (byte)uVar5;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (param_2 == (undefined *)0x0) {
      iVar3 = FUN_0c06fa68(puStack_14,&puStack_18,&puStack_14,0x80);
      if (iVar3 == 0) {
        if ((int)puVar2 < 0x10) {
          *puStack_18 = *puStack_18 & ~(uint)puStack_14;
        }
        else {
          *puStack_18 = (uint)puStack_14;
        }
      }
      param_3 = 0;
      param_2 = &UNK_0c0be3c5;
    }
    *(undefined **)((int)puVar2 * 8 + 0x200b0550) = param_2;
    *(undefined4 *)((int)puVar2 * 8 + 0x200b0554) = param_3;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar4);
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffea;
  }
  return uVar5;
}


