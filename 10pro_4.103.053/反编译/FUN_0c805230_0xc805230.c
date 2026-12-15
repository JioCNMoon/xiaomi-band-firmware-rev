// FUN_0c805230 @ 0xc805230  (thumb)

/* WARNING: Possible PIC construction at 0x0c805274: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c805284: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c805294: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c805288) */
/* WARNING: Removing unreachable block (ram,0x0c805278) */
/* WARNING: Removing unreachable block (ram,0x0c805298) */

void FUN_0c805230(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (*(int *)(param_1 + 0x170) != 0) {
    FUN_0c280a18();
    uVar1 = param_4;
    FUN_0c278508(*(undefined4 *)(param_1 + 0x170),0xc805221);
    param_4 = 0;
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  FUN_0c804e54(*(undefined4 *)(param_1 + 0x58),param_1,param_3,param_4,uVar1);
  if (*(int *)(param_1 + 0x168) != 0) {
    FUN_0c8d9c34();
    FUN_0c8d961c(*(undefined4 *)(param_1 + 0x168));
    *(undefined4 *)(param_1 + 0x168) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x5c);
  return;
}


