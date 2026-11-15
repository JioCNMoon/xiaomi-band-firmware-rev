//  @ 0xc4d853c  (thumb)

/* WARNING: Possible PIC construction at 0x0c4d8594: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4d84ac: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4d8598) */
/* WARNING: Removing unreachable block (ram,0x0c4d846c) */
/* WARNING: Removing unreachable block (ram,0x0c4d84a6) */
/* WARNING: Removing unreachable block (ram,0x0c4d8480) */
/* WARNING: Removing unreachable block (ram,0x0c4d851a) */
/* WARNING: Removing unreachable block (ram,0x0c4d8486) */
/* WARNING: Removing unreachable block (ram,0x0c4d851e) */
/* WARNING: Removing unreachable block (ram,0x0c4d848c) */
/* WARNING: Removing unreachable block (ram,0x0c4d8522) */
/* WARNING: Removing unreachable block (ram,0x0c4d8492) */
/* WARNING: Removing unreachable block (ram,0x0c4d8526) */
/* WARNING: Removing unreachable block (ram,0x0c4d84a8) */
/* WARNING: Removing unreachable block (ram,0x0c4d8498) */
/* WARNING: Removing unreachable block (ram,0x0c4d84b0) */
/* WARNING: Removing unreachable block (ram,0x0c4d84fe) */
/* WARNING: Removing unreachable block (ram,0x0c4d84ca) */
/* WARNING: Removing unreachable block (ram,0x0c4d8506) */
/* WARNING: Removing unreachable block (ram,0x0c4d852a) */
/* WARNING: Removing unreachable block (ram,0x0c4d8514) */
/* WARNING: Removing unreachable block (ram,0x0c4d84ee) */
/* WARNING: Removing unreachable block (ram,0x0c0e9398) */
/* WARNING: Removing unreachable block (ram,0x0c0e93b6) */
/* WARNING: Removing unreachable block (ram,0x0c0e93ca) */
/* WARNING: Removing unreachable block (ram,0x0c0e93cc) */
/* WARNING: Removing unreachable block (ram,0x0c0e93ce) */
/* WARNING: Removing unreachable block (ram,0x0c0e93d2) */
/* WARNING: Removing unreachable block (ram,0x0c0e93d6) */
/* WARNING: Removing unreachable block (ram,0x0c0e93e4) */
/* WARNING: Removing unreachable block (ram,0x0c0e93a4) */
/* WARNING: Removing unreachable block (ram,0x0c0e93b2) */

void FUN_0c4d853c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r7;
  undefined1 *puVar3;
  undefined4 in_lr;
  
  puVar3 = &stack0xfffffff8;
  uVar1 = FUN_0c4ca1c8(0x2c7b8028);
  if (3 < uVar1) {
    func_0x0c0ec318(0x2c7b82ac);
  }
  func_0x0c0ec354(*(undefined4 *)(param_1 + 0xec));
  if (*(char *)(param_1 + 3) == '\x01') {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)*(byte *)(param_1 + 6);
    if (uVar1 != 1) {
      if (*(char *)(param_1 + 9) == '\x01') {
        uVar1 = 2;
      }
      else if (*(char *)(param_1 + 0xc) == '\x01') {
        uVar1 = 3;
      }
      else {
        if (*(char *)(param_1 + 0xf) != '\x01') {
          iVar2 = FUN_0c4ca1c8(0x2c7b8028);
          if (iVar2 != 0) {
            func_0x0c0ec318(0x2c7b82e0);
          }
          iVar2 = *(int *)(param_1 + 0xec);
          puVar3 = (undefined1 *)register0x00000054;
          goto SUB_0c0ec37c;
        }
        uVar1 = 4;
      }
    }
  }
  *(undefined1 *)(uVar1 * 3 + param_1 + 3) = 0;
  iVar2 = *(int *)(param_1 + 0xec);
  in_lr = 0xc4d8599;
SUB_0c0ec37c:
  *(undefined4 *)(puVar3 + -4) = in_lr;
  *(undefined4 *)(puVar3 + -8) = unaff_r7;
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    func_0x0c03cc28();
  }
  return;
}


