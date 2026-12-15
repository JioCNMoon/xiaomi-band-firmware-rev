// FUN_0c841a28 @ 0xc841a28  (thumb)

/* WARNING: Possible PIC construction at 0x0c841a4a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c841a5a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c841a6a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c841a7a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c841a8a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c841a9a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c841aaa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c841a9e) */
/* WARNING: Removing unreachable block (ram,0x0c841a8e) */
/* WARNING: Removing unreachable block (ram,0x0c841a7e) */
/* WARNING: Removing unreachable block (ram,0x0c841a6e) */
/* WARNING: Removing unreachable block (ram,0x0c841a5e) */
/* WARNING: Removing unreachable block (ram,0x0c841a4e) */
/* WARNING: Removing unreachable block (ram,0x0c841aae) */

void FUN_0c841a28(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (*(int *)(param_1 + 0x1c0) != 0) {
    FUN_0c8ee588();
    param_4 = 0;
    *(undefined4 *)(param_1 + 0x1c0) = 0;
  }
  FUN_0c83f8d4(*(undefined4 *)(param_1 + 0x7c),param_1,param_3,param_4,uVar1);
  (*(code *)0x1c0654a9)(param_1 + 0x80);
  return;
}


