// FUN_0c5f9fb4 @ 0xc5f9fb4  (thumb)

/* WARNING: Possible PIC construction at 0x0c5fa00a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5fa00e) */

void FUN_0c5f9fb4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 extraout_var;
  undefined4 uStack_1c;
  
  if (param_2 == 0) {
    func_0x0c596c78(3,0x2cc4518c,99,0x2cdc46d8,0x2cc451fc);
    return;
  }
  iVar1 = func_0x0c596e28(param_2,0x2cd87834);
  if (iVar1 != 0) {
    func_0x0c596100(param_2,0,0x58);
    func_0x0c596100(param_2,0,0x59);
    uStack_1c = CONCAT13(extraout_var,0xffffff);
    func_0x0c5966a0(param_2,uStack_1c,0);
    (*(code *)0x2c5be1)(param_2,0xff,0);
    return;
  }
  func_0x0c596c78(2,0x2cc4518c,0x68,0x2cdc46d8,0x2cc45210);
  return;
}


