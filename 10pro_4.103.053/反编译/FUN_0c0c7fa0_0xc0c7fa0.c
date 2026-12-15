// FUN_0c0c7fa0 @ 0xc0c7fa0  (thumb)

void FUN_0c0c7fa0(int param_1)

{
  if (*(char *)(param_1 + 0xe3a) == '\x05') {
    *(undefined1 *)(param_1 + 0xe3a) = 6;
    if (*(code **)(param_1 + 0xe40) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c0c7fba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0xe40))(6,*(undefined4 *)(param_1 + 0xe50));
      return;
    }
  }
  return;
}


