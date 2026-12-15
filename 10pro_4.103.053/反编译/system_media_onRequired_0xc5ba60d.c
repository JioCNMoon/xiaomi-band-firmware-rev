// system_media_onRequired @ 0xc5ba60d  (thumb)

/* WARNING: Possible PIC construction at 0x0c5ba61a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c5ba646: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5ba61e) */
/* WARNING: Removing unreachable block (ram,0x0c5ba64c) */
/* WARNING: Removing unreachable block (ram,0x0c5ba620) */
/* WARNING: Removing unreachable block (ram,0x0c5ba626) */
/* WARNING: Removing unreachable block (ram,0x0c5ba63e) */
/* WARNING: Removing unreachable block (ram,0x0c5ba62a) */
/* WARNING: Removing unreachable block (ram,0x0c5ba64a) */
/* WARNING: Removing unreachable block (ram,0x0c5ba636) */
/* WARNING: Removing unreachable block (ram,0x0c5ba63c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_media_onRequired(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *apuStack_34 [2];
  undefined4 uStack_2c;
  undefined4 uStack_14;
  
  uVar1 = _DAT_0c5ba664;
  uStack_14 = _DAT_0c5ba660;
  uStack_2c = param_1;
  iVar2 = func_0x0ca4efc4();
  if (iVar2 != 0) {
    apuStack_34[0] = &uStack_14;
    func_0x0c9fbb04(4,0,uVar1,apuStack_34);
  }
  return;
}


