// FUN_0c728a2c @ 0xc728a2c  (thumb)

/* WARNING: Possible PIC construction at 0x0c728a9a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728bd6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728be6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728bb6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728bc6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728b12: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728b22: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728b66: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728b9e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728c62: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c728c26: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c728c66) */
/* WARNING: Removing unreachable block (ram,0x0c728ba2) */
/* WARNING: Removing unreachable block (ram,0x0c728b6a) */
/* WARNING: Removing unreachable block (ram,0x0c728b26) */
/* WARNING: Removing unreachable block (ram,0x0c728bfa) */
/* WARNING: Removing unreachable block (ram,0x0c728b36) */
/* WARNING: Removing unreachable block (ram,0x0c728b16) */
/* WARNING: Removing unreachable block (ram,0x0c728bca) */
/* WARNING: Removing unreachable block (ram,0x0c728bba) */
/* WARNING: Removing unreachable block (ram,0x0c728bea) */
/* WARNING: Removing unreachable block (ram,0x0c728bda) */
/* WARNING: Removing unreachable block (ram,0x0c728a9e) */
/* WARNING: Removing unreachable block (ram,0x0c728bd6) */
/* WARNING: Removing unreachable block (ram,0x0c728aaa) */
/* WARNING: Removing unreachable block (ram,0x0c728c2a) */
/* WARNING: Removing unreachable block (ram,0x0c728b74) */
/* WARNING: Removing unreachable block (ram,0x0c728c34) */

void FUN_0c728a2c(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1[0x10] != 0) {
    func_0x0c596cf0(*param_1,1);
    func_0x0c596cf0(param_1[1],1);
    func_0x0c596cf0(param_1[2],1);
    if (param_1[0x10] == 1) {
      (**(code **)(param_1[0x13] + 0x2c))();
      uVar1 = param_1[3];
      goto SUB_0c5964b8;
    }
  }
  func_0x0c596cf0(param_1[3],1);
  func_0x0c596cf0(param_1[4],1);
  func_0x0c596cf0(param_1[5],1);
  func_0x0c596cf0(param_1[6],1);
  if (param_1[0x10] != 2) {
    func_0x0c596cf0(param_1[7],1);
    func_0x0c596cf0(param_1[8],1);
    func_0x0c596cf0(param_1[9],1);
    func_0x0c596cf0(param_1[10],1);
    func_0x0c5963e8(param_1[7],0x2cc81d80);
    (*(code *)0x2c5bb5)(param_1[8],0xffffff,0);
    return;
  }
  func_0x0c5964b8();
  uVar1 = param_1[8];
SUB_0c5964b8:
  (*(code *)0x1c029345)(uVar1,1);
  return;
}


