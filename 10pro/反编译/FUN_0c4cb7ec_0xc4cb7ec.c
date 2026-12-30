// FUN_0c4cb7ec @ 0xc4cb7ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4cb7ec(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (iRam201148b0 == 0) {
    iRam201148b0 = async_complete_screen_state_change(1,0xdf40);
    if (iRam201148b0 == 0) {
      return;
    }
  }
  iVar2 = iRam201148b0;
  func_0x0c4c8980(iRam201148b0,0,0xdf40);
  iVar1 = FUN_0c110a98(_FUN_0c4cb880,0x407);
  if (-1 < iVar1) {
    iVar2 = FUN_0c11129c(iVar1,iVar2,0xdf40);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb9ad78,0x2cb7aa24,0x2cd27ff4,iVar2,*puVar3);
    }
    FUN_0c0f9e48(iVar1);
    return;
  }
  puVar3 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cbb4914,0x2cb7aa24,0x2cd27ff4,*puVar3);
  return;
}


