// FUN_0c24f908 @ 0xc24f908  (thumb)

/* WARNING: Instruction at (ram,0x0c24f9ca) overlaps instruction at (ram,0x0c24f9c8)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c24f916) */
/* WARNING: Removing unreachable block (ram,0x0c24f90e) */
/* WARNING: Removing unreachable block (ram,0x0c24f912) */
/* WARNING: Removing unreachable block (ram,0x0c24f91a) */

void FUN_0c24f908(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_r3;
  uint unaff_r4;
  undefined4 *unaff_r5;
  char in_ZR;
  undefined1 auStack_18 [8];
  
  if (in_ZR != '\0') {
    software_interrupt(0xee);
    if (0x69 < unaff_r4) {
      *(undefined4 **)(in_r3 + 0xc) = unaff_r5;
      register0x00000054 = (BADSPACEBASE *)auStack_18;
      unaff_r5 = (undefined4 *)0x200cd168;
      uRam200cd15f = 0;
      if (iRam200cd168 != 0) {
        FUN_0c1c2784();
        iRam200cd168 = FUN_0c3be6a0(uRam200cd108);
      }
      FUN_0c1bba44(uRam200cd160,1);
      FUN_0c1bba44(uRam200cd164,1);
    }
    FUN_0c1bba44(uRam200cd16c,1);
    FUN_0c1bbaba(*unaff_r5,1);
    uVar1 = FUN_0c1deba0(*unaff_r5);
    ingore_call_or_msg(uVar1,0x2c6adfc6);
    uVar2 = *unaff_r5;
    *(undefined4 *)register0x00000054 = 0x9e;
    watch_sport_swim_outdoor(uVar1,uVar2,2,0);
    uVar1 = FUN_0c1debbc(*unaff_r5);
    FUN_0c2eee14(uVar1,0x200c90a8,0xff,0);
    FUN_0c1baf58(uVar1,0x130,0x27d1);
    uVar2 = FUN_0c0645e0(0x2c6ae002);
    vibrate_custom_timer_cb(uVar1,uVar2);
    FUN_0c1c308a(uVar1,2,0);
    get_connect_state(uVar1,0);
    *(undefined4 *)register0x00000054 = 0x112;
    watch_sport_swim_outdoor(uVar1,*unaff_r5,2,0);
    if (iRam200cd31c != 0) {
      FUN_0c1d8698();
      iRam200cd31c = 0;
    }
    iRam200cd31c = FUN_0c1da288(&UNK_0c2d60dd,3000,0);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


