// FUN_0c89a3f0 @ 0xc89a3f0  (thumb)

/* WARNING: Possible PIC construction at 0x0c89a41e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89a422) */

void FUN_0c89a3f0(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0;
  *(byte *)(param_2 + 0x78) = *(byte *)(param_2 + 0x78) & 0xc0 | 0x39;
  func_0x0c5973b8(param_2,0x2cbef4ac,0,0,0);
  (*(code *)0x1c029345)(param_2,8);
  return;
}


