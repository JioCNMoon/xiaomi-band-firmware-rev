// FUN_0c68bc58 @ 0xc68bc58  (thumb)

/* WARNING: Possible PIC construction at 0x0c68bcb8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c68bcfe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c68bd36: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c68bd76: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c68bee0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c68bf5a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c68c026: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c68c0a0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c68c02a) */
/* WARNING: Removing unreachable block (ram,0x0c68c088) */
/* WARNING: Removing unreachable block (ram,0x0c68bf5e) */
/* WARNING: Removing unreachable block (ram,0x0c68bee4) */
/* WARNING: Removing unreachable block (ram,0x0c68bd7a) */
/* WARNING: Removing unreachable block (ram,0x0c68bd3a) */
/* WARNING: Removing unreachable block (ram,0x0c68bd02) */
/* WARNING: Removing unreachable block (ram,0x0c68bcbc) */
/* WARNING: Removing unreachable block (ram,0x0c68c0a4) */

void FUN_0c68bc58(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    iVar1 = func_0x0c596910(0x28);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x24) = param_1;
      *(int *)(param_1 + 0x48) = iVar1;
      func_0x0c596f60(param_2,0xff,0);
      func_0x0c5964d0(param_2,0x2c0007,0);
      uVar2 = func_0x0c5965a8(param_2);
      func_0x0c5963e8(uVar2,0x2cc619d4);
      (*(code *)0x1c02afdd)(uVar2,2,0,8);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc619b0,0x2cc606bc,0x2cdce390);
  }
  return;
}


