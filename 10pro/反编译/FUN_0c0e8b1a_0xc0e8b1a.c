// FUN_0c0e8b1a @ 0xc0e8b1a  (FUN_0c3a2658)

undefined4 FUN_0c0e8b1a(void)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = func_0x0c124180(0x2cb24e8c,0x2b1);
  puVar2 = (undefined1 *)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  if (iVar1 == 0) {
    func_0x0c124180(0x2cb24e8c,0x28d,0);
  }
  else {
    uVar3 = (uint)*(ushort *)(iVar1 + 10);
    if (uVar3 < *(ushort *)(iVar1 + 0xc)) {
      uVar4 = *(undefined4 *)((uVar3 % 3) * 8 + 0x2ccbe6a0);
      *puVar2 = 8;
      func_0x0c12a8bc(puVar2 + 1,0x61,0x2cb24eb8,uVar4,uVar3 / 3);
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
      return 0;
    }
  }
  return 0xfffffffe;
}


