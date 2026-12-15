// set_disorder @ 0xc3fd46d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_disorder(int param_1)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(**(int **)(param_1 + 8) + 0x94);
  (*pcVar1)(*(int **)(param_1 + 8),pcVar1,*(undefined4 *)(param_1 + 0x10),
            *(undefined4 *)(param_1 + 0x14),_LAB_0c3fd48c);
  return;
}


