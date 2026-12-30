// FUN_0c2aaf78 @ 0xc2aaf78  (thumb)

void FUN_0c2aaf78(void)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r7;
  
  FUN_0c068350(unaff_r7 + 0x30,0x3f);
  check_support_language(*(undefined4 *)(*unaff_r4 + 0x14),0x2c64bb12,unaff_r7 + 0x30);
  iVar1 = FUN_0c2e6c74();
  if (iVar1 != 0) {
    FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x18),3,0xfffffffa,0x106);
    watch_sport_swim_outdoor
              (*(undefined4 *)(*unaff_r4 + 0x1c),*(undefined4 *)(*unaff_r4 + 0x18),0x11,0xfffffffb);
    FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x14),3,0xfffffff6,0x15b);
  }
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    FUN_0c07bbb2();
  }
  return;
}


