// FUN_0c200aea @ 0xc200aea  (thumb)

/* WARNING: Possible PIC construction at 0x0c200b12: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c200b24: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c200b60: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c200b16) */
/* WARNING: Removing unreachable block (ram,0x0c200b64) */
/* WARNING: Removing unreachable block (ram,0x0c200b28) */

void FUN_0c200aea(undefined4 param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)(*(int *)(param_2 + 0x10) << 0x17) >> 0x1a;
  *(undefined1 *)(param_2 + 0x18 + uVar2) = param_3;
  uVar1 = 0x3f - uVar2;
  if (7 < uVar1) {
    uVar1 = 0x37 - uVar2;
  }
  (*(code *)0x2767f5)(param_2 + 0x18 + uVar2 + 1,0,uVar1,uVar2,param_4);
  return;
}


