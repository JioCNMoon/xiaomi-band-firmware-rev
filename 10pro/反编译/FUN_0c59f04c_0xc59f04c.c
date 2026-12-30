// FUN_0c59f04c @ 0xc59f04c  (thumb)

void FUN_0c59f04c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    if (*(char *)(puVar1 + 2) == '\x01') {
      uVar2 = *puVar1;
      FUN_0c130d20(6,0x2cbe4f84,0x2cb8d474,0x2cd3d880,uVar2,puVar1[1]);
      init_strings_after_paired(1,puVar1[1]);
      init_strings_work_done_cb();
      FUN_0c5a23b8(uVar2,0,puVar1[1]);
      return;
    }
    FUN_0c130d20(4,0x2cbe4f3c,0x2cb8d474,0x2cd3d880);
  }
  return;
}


