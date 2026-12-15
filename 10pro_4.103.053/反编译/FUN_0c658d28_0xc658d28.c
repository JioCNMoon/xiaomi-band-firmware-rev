// FUN_0c658d28 @ 0xc658d28  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c911064) */

void FUN_0c658d28(void)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  undefined4 uStack_48;
  undefined1 auStack_44 [44];
  uint uStack_18;
  
  if (-1 < (int)((uint)*(ushort *)(iRam20106c54 + 0x15c) << 0x11)) {
    uVar1 = FUN_0ca41974(0x2cc56f44);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_48 = uVar1;
    if (cRam2011a9b8 == '\0') {
      FUN_0c8d9fe4(&UNK_0c90f7c9);
      FUN_0c2809d0(uRam200fdf10,0x2011a958);
      cRam2011a9b8 = '\x01';
    }
    iVar2 = FUN_0c90f574(0);
    func_0x0c5966b0(iVar2,0);
    *(undefined **)(iVar2 + 0x68) = &UNK_0c911001;
    *(undefined4 **)(iVar2 + 0x6c) = &uStack_48;
    *(undefined2 *)(iVar2 + 0x70) = 0;
    *(undefined4 *)(iVar2 + 100) = 2000;
    FUN_0c9107e8(iVar2,&uStack_48);
    FUN_0c90f850(iVar2);
    return;
  }
  bVar3 = *(byte *)(iRam20106c54 + 0x260);
  if (bVar3 < 100) {
    if (0x59 < bVar3) {
      bVar3 = 0x5a;
    }
    uStack_18 = (uint)(byte)(bVar3 + 10);
    (**(code **)(*(int *)(iRam20106c54 + 8) + 0x10))
              (*(int *)(iRam20106c54 + 8),1,iRam20106c54 + 0x5c,0);
  }
  return;
}


