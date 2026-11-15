//  @ 0xc4d846c  (thumb)

/* WARNING: Possible PIC construction at 0x0c4d84ac: Changing call to branch */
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

void FUN_0c4d846c(int param_1)

{
  int iVar1;
  undefined4 unaff_r7;
  undefined1 *puVar2;
  undefined4 in_lr;
  undefined1 auStack_20 [16];
  
  puVar2 = auStack_20;
  func_0x0c0ec354(*(undefined4 *)(param_1 + 0xec));
  if ((((*(char *)(param_1 + 3) == '\x01') || (*(char *)(param_1 + 6) == '\x01')) ||
      (*(char *)(param_1 + 9) == '\x01')) ||
     ((*(char *)(param_1 + 0xc) == '\x01' || (*(char *)(param_1 + 0xf) == '\x01')))) {
    iVar1 = *(int *)(param_1 + 0xec);
    in_lr = 0xc4d84b1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xec);
    puVar2 = (undefined1 *)register0x00000054;
  }
  *(undefined4 *)(puVar2 + -4) = in_lr;
  *(undefined4 *)(puVar2 + -8) = unaff_r7;
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    func_0x0c03cc28();
  }
  return;
}


