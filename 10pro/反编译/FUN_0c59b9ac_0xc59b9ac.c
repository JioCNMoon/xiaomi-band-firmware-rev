// FUN_0c59b9ac @ 0xc59b9ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c59b9ac(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r6;
  
  FUN_0c130d20();
  iVar3 = FUN_0c124528(0x2cbe4828);
  if (iVar3 == 0) {
    FUN_0c1105e8(0x2cbe4828,0x1ff);
  }
  else {
    FUN_0c124564();
  }
  if (iRam2011f050 != 0) {
    func_0x0c4c8960(uRam2011f060,1);
  }
  uRam2011f04c = 0;
  puVar1 = (undefined4 *)report_screen_on_count_power_event(0x40);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(6,0x2cb9c840,0x2cbe3f14,0x2cd3d49c);
  }
  uVar2 = FUN_0c1306b4(0x2cbe4884);
  *puVar1 = uVar2;
  iVar3 = FUN_0c2212ac(*unaff_r6,puVar1,_FUN_0c59ba18,&UNK_0c65b805);
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cb9c860,0x2cbe3f14,0x2cd3d49c);
  }
  uRam2011f064 = 3;
  if (iRam2011f050 != 0) {
    func_0x0c4c9490(uRam2011f054,0x2cbe4894);
    uRam2011f068 = 100;
    func_0x0c4c8d60(uRam2011f05c,0x2cb6344c);
    func_0x0c4c90a8(uRam2011f058,uRam2011f068,0);
    func_0x0c4c8960(uRam2011f060,1);
  }
  return;
}


