// FUN_0c658c0c @ 0xc658c0c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c911064) */

void FUN_0c658c0c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_48;
  undefined1 auStack_44 [44];
  undefined4 uStack_18;
  int iStack_14;
  
  if (*(char *)(iRam20106c54 + 0xc) == '\0') {
    return;
  }
  iVar1 = func_0x0c596428(param_2);
  uStack_18 = 0x2cdcb278;
  iStack_14 = iVar1;
  FUN_0ca4ef40(6,0,0x2cc56f14,0x2cc5646c);
  if (iVar1 == 2) {
    uVar2 = FUN_0ca41974(0x2cc56f28);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_48 = uVar2;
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
    *(undefined4 *)(iVar1 + 100) = 2000;
    FUN_0c9107e8(iVar1,&uStack_48);
    FUN_0c90f850(iVar1);
    return;
  }
  return;
}


