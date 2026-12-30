// FUN_0c35634c @ 0xc35634c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c35634c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int extraout_r1;
  int iVar2;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb6f0e8,0x85c,0);
    *(short *)(param_4 + 0x28) = (short)&uStack_28;
    *(undefined4 *)(extraout_r1 + 0x34) = 0x4a242003;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_0c142194(&uStack_28);
  iVar2 = iStack_24 +
          ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
           (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
  uVar1 = iStack_20 / 1000;
  *(uint *)(param_1 + 0xf0) = uStack_28 * 1000000 + uVar1;
  *(uint *)(param_1 + 0xf4) =
       iStack_24 +
       (((iVar2 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar2) -
       (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
       (uint)CARRY4(uStack_28 * 999999,uStack_28) +
       ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar1);
  if (*(char *)(param_1 + 0x1086) != '\0') {
    FUN_0c14a59c(0,param_1 + 0x130,&UNK_0c41634d,param_1,*(uint *)(param_1 + 0x1064) / 100,0);
  }
  *(undefined4 *)(param_1 + 0x1082) = 0;
  FUN_0c354fe0(param_1);
  if (*(char *)(param_1 + 0x1088) == '\0') {
    if (*(char *)(param_1 + 0x1089) != '\0') {
      FUN_0c130d20(6,0x2cb6f5d4);
      if (*(char *)(param_1 + 0x1089) != '\0') {
        FUN_0c356124(param_1);
      }
    }
    FUN_0c35419c(param_1);
    return;
  }
  FUN_0c357a9c(param_1,uRam201088d8);
  FUN_0c35419c(param_1);
  return;
}


