// FUN_0c80503c @ 0xc80503c  (thumb)

/* WARNING: Possible PIC construction at 0x0c80505e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c80506e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8050aa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8050fc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c805072) */
/* WARNING: Removing unreachable block (ram,0x0c805080) */
/* WARNING: Removing unreachable block (ram,0x0c805088) */
/* WARNING: Removing unreachable block (ram,0x0c8d9c34) */
/* WARNING: Removing unreachable block (ram,0x0c8d9c5a) */
/* WARNING: Removing unreachable block (ram,0x0c8d6de0) */
/* WARNING: Removing unreachable block (ram,0x0c8d6df8) */
/* WARNING: Removing unreachable block (ram,0x0c8d6dfe) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e02) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e04) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e0a) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e12) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e38) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e64) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e68) */
/* WARNING: Removing unreachable block (ram,0x0c8d6ea8) */
/* WARNING: Removing unreachable block (ram,0x0c8d6eac) */
/* WARNING: Removing unreachable block (ram,0x0c8d6eb8) */
/* WARNING: Removing unreachable block (ram,0x0c8d6f0e) */
/* WARNING: Removing unreachable block (ram,0x0c8d6ee4) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e72) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e76) */
/* WARNING: Removing unreachable block (ram,0x0c8d6ee6) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e8a) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e1a) */
/* WARNING: Removing unreachable block (ram,0x0c8d6e30) */
/* WARNING: Removing unreachable block (ram,0x0c8d9c56) */
/* WARNING: Removing unreachable block (ram,0x0c805062) */
/* WARNING: Removing unreachable block (ram,0x0c8050ae) */
/* WARNING: Removing unreachable block (ram,0x0c805100) */
/* WARNING: Removing unreachable block (ram,0x0c8050b8) */
/* WARNING: Removing unreachable block (ram,0x0c8050f4) */
/* WARNING: Removing unreachable block (ram,0x0c8050f8) */

void FUN_0c80503c(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 1) {
    uVar1 = *param_2;
    param_3 = param_3 + 0x7c;
  }
  else if (param_1 == 3) {
    uVar1 = (**(code **)(*(int *)(param_3 + 0x58) + 0x44))();
    (**(code **)(*(int *)(param_3 + 0x58) + 0x2c))();
    param_3 = param_3 + 0xbc;
  }
  else {
    if (param_1 != 0) {
      return;
    }
    uVar1 = (**(code **)(*(int *)(param_3 + 0x58) + 0x44))();
    param_3 = param_3 + 0xbc;
  }
  (*(code *)0x1c065829)(param_3,uVar1);
  return;
}


