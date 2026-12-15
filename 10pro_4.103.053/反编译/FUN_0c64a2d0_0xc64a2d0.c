// FUN_0c64a2d0 @ 0xc64a2d0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c911064) */

void FUN_0c64a2d0(int param_1)

{
  int iVar1;
  undefined4 uStack_48;
  undefined1 auStack_44 [48];
  
  if (*(short *)(param_1 + 8) == 7) {
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_48 = 0x2cc53c74;
    if (cRam2011a9b8 == '\0') {
      FUN_0c8d9fe4(&UNK_0c90f7c9);
      FUN_0c2809d0(uRam200fdf10,0x2011a958);
      cRam2011a9b8 = '\x01';
    }
    iVar1 = FUN_0c90f574(0);
    func_0x0c5966b0(iVar1,0);
    *(undefined **)(iVar1 + 0x68) = &UNK_0c911001;
    *(undefined4 **)(iVar1 + 0x6c) = &uStack_48;
    *(undefined2 *)(iVar1 + 0x70) = 0;
    *(undefined4 *)(iVar1 + 100) = 5000;
    FUN_0c9107e8(iVar1,&uStack_48);
    FUN_0c90f850(iVar1);
    return;
  }
  return;
}


