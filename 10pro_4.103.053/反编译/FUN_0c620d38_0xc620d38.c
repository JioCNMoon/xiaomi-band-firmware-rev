// FUN_0c620d38 @ 0xc620d38  (thumb)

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

void FUN_0c620d38(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_48;
  
  iVar1 = func_0x0c597408();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined1 *)(iVar1 + 0x98) = 0;
    *(undefined1 *)(iVar1 + 0x10) = 3;
    *(undefined1 *)(iVar1 + 0xad) = 0;
    *(undefined2 *)(iVar1 + 0xae) = 0;
    func_0x0c5972e8(*(undefined4 *)(iVar1 + 4));
    uVar2 = *(undefined4 *)(iVar1 + 4);
    func_0x0c5964b8(uVar2,0x10);
    uVar2 = FUN_0c8753e0(uVar2);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    func_0x0c596248(uVar2,0x3c);
    uStack_48 = uStack_48 & 0xff000000;
    FUN_0c87552c(*(undefined4 *)(iVar1 + 0xc),uStack_48);
    func_0x0c597290(*(undefined4 *)(iVar1 + 0xc),1,0x148,0x1e);
    FUN_0c875458(*(undefined4 *)(iVar1 + 0xc),0x2cc4cd5c);
    (*(code *)0x2c6c0d)(*(undefined4 *)(iVar1 + 0xc),&UNK_0c620e0d,7,iVar1);
    return;
  }
  return;
}


