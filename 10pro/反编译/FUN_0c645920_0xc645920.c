// FUN_0c645920 @ 0xc645920  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c645920(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c64b180();
  iVar2 = FUN_0c2f07a4(uVar1,0x20126374,0x200df0e0);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cc12730,0x2cb9da58,0x2cd49f18,iVar2);
    return iVar2;
  }
  if (iRam20126368 == 0) {
    iRam20126368 = report_screen_on_count_power_event(0x88);
    if (iRam20126368 == 0) {
      FUN_0c124180(0x2cc1263c,0xc0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = FUN_0c641480();
    FUN_0c223994(uVar1,iRam20126368);
  }
  iVar2 = FUN_0c2f0970(uRam20126374,0x200df030);
  return iVar2;
}


