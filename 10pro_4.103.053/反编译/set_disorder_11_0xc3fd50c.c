// set_disorder_11 @ 0xc3fd50c  (thumb)

void set_disorder_11(int param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(**(int **)(param_1 + 8) + 0x90);
  (*pcVar1)(*(int **)(param_1 + 8),pcVar1,*(undefined4 *)(param_1 + 0x10),
            *(undefined4 *)(param_1 + 0x14),param_1 + 0x18);
  return;
}


