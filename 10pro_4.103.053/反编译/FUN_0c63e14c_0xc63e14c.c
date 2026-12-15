// FUN_0c63e14c @ 0xc63e14c  (thumb)

/* WARNING: Possible PIC construction at 0x0c63e184: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63e194: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63e1a4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c63e198) */
/* WARNING: Removing unreachable block (ram,0x0c63e188) */
/* WARNING: Removing unreachable block (ram,0x0c63e1a8) */

void FUN_0c63e14c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = param_4;
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar1 = FUN_0c8a651c();
    uVar2 = param_4;
    if (iVar1 != 0) {
      FUN_0c8a64dc(*(undefined4 *)(param_1 + 0x58));
      uVar2 = param_4;
    }
    FUN_0c8a6348(*(undefined4 *)(param_1 + 0x58));
    param_4 = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_0c8d9c34();
    FUN_0c8d961c(*(undefined4 *)(param_1 + 0x5c));
    param_4 = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  FUN_0c63dcb4(*(undefined4 *)(param_1 + 0x50),param_1,param_3,param_4,uVar2);
  (*(code *)0x1c0654a9)(param_1 + 0x60);
  return;
}


