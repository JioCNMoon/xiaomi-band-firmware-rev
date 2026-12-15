// FUN_0c620984 @ 0xc620984  (thumb)

/* WARNING: Possible PIC construction at 0x0c6209d8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c620b02: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c620b6a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c620c1a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c620b6e) */
/* WARNING: Removing unreachable block (ram,0x0c620b06) */
/* WARNING: Removing unreachable block (ram,0x0c620b20) */
/* WARNING: Removing unreachable block (ram,0x0c620b18) */
/* WARNING: Removing unreachable block (ram,0x0c6209dc) */
/* WARNING: Removing unreachable block (ram,0x0c620a4a) */
/* WARNING: Removing unreachable block (ram,0x0c620b28) */
/* WARNING: Removing unreachable block (ram,0x0c620ab4) */
/* WARNING: Removing unreachable block (ram,0x0c620c1e) */

void FUN_0c620984(int param_1)

{
  undefined4 uVar1;
  uint uStack_48;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  func_0x0c5964b8(uVar1,0x10);
  uVar1 = FUN_0c8753e0(uVar1);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  func_0x0c596248(uVar1,0x3c);
  uStack_48 = uStack_48 & 0xff000000;
  FUN_0c87552c(*(undefined4 *)(param_1 + 0xc),uStack_48);
  func_0x0c597290(*(undefined4 *)(param_1 + 0xc),1,0x148,0x1e);
  FUN_0c875458(*(undefined4 *)(param_1 + 0xc),0x2cc4cd5c);
  (*(code *)0x2c6c0d)(*(undefined4 *)(param_1 + 0xc),&UNK_0c620e0d,7,param_1);
  return;
}


