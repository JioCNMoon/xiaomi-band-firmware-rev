// FUN_0c6373e4 @ 0xc6373e4  (thumb)

/* WARNING: Possible PIC construction at 0x0c63742e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6374a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c637466: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6374a4) */
/* WARNING: Removing unreachable block (ram,0x0c6374b8) */
/* WARNING: Removing unreachable block (ram,0x0c6374c0) */
/* WARNING: Removing unreachable block (ram,0x0c637432) */
/* WARNING: Removing unreachable block (ram,0x0c637456) */
/* WARNING: Removing unreachable block (ram,0x0c63746a) */
/* WARNING: Removing unreachable block (ram,0x0c63749a) */

void FUN_0c6373e4(int param_1)

{
  undefined4 uVar1;
  
  FUN_0ca4ef40(6,0,0x2cc50dcc,0x2cc4e0d8,0x2cdc8b34,param_1);
  func_0x0c596cf0(uRam200d9b48,1);
  func_0x0c596cf0(uRam200d9b4c,1);
  func_0x0c596cf0(uRam200d9b40,1);
  func_0x0c596cf0(uRam200d9b44,1);
  uVar1 = uRam200d9b48;
  if (param_1 != 1) {
    uVar1 = uRam200d9b40;
  }
  (*(code *)0x1c029345)(uVar1,1);
  return;
}


