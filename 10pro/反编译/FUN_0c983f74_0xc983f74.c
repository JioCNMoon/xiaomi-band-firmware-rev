// FUN_0c983f74 @ 0xc983f74  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c983fc2) */

int FUN_0c983f74(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_2e4;
  undefined *apuStack_2e0 [33];
  undefined1 auStack_25c [108];
  undefined4 uStack_1f0;
  int iStack_1ec;
  undefined1 uStack_1c7;
  int iStack_180;
  uint uStack_17c;
  int iStack_174;
  uint uStack_164;
  
  iVar1 = FUN_0c983ce8(param_1,&uStack_2e4);
  if (iVar1 == 0) {
    func_0x0ca00ac0(2,0x2ccaa4f8,0x1ba,0x2cdb9834,0x2cb38b18,param_1);
  }
  else {
    uStack_1f0 = FUN_0c2b3be0(apuStack_2e0);
    apuStack_2e0[0] = &UNK_0ca43e8d;
    iVar2 = FUN_0c1261bc(auStack_25c);
    if (iVar2 == 0) {
      register_release(&uStack_1f0,0x3e,0x1d0);
      FUN_0c2a76d8(&uStack_1f0,iVar1,uStack_2e4);
      FUN_0c2a64f0(&uStack_1f0,1);
      uStack_1c7 = 0xd;
      hbF(&uStack_1f0);
      puVar3 = (undefined4 *)(**(code **)(iStack_1ec + 8))(&uStack_1f0,1,iStack_174 * iStack_180);
      iVar2 = func_0x0ca00d80(iStack_180,uStack_17c,0x10,0);
      if (iVar2 != 0) {
        iVar4 = func_0x0ca00d78(iVar2,0,0);
        func_0x0ca012f8(iVar2,0);
        if (uStack_164 < uStack_17c) {
          do {
            FUN_0c2a68a4(&uStack_1f0,puVar3,1);
            func_0x0ca00ec0(iVar4,*puVar3,iStack_180 << 2);
            iVar4 = iVar4 + (uint)*(ushort *)(iVar2 + 8);
          } while (uStack_164 < uStack_17c);
        }
      }
      FUN_0c2a66b8(&uStack_1f0);
      FUN_0c2a64e4(&uStack_1f0);
      func_0x0ca008d0(iVar1);
      return iVar2;
    }
    func_0x0ca00ac0(2,0x2ccaa4f8,0x1c6,0x2cdb9834,0x2cb38b2c);
    FUN_0c2a64e4(&uStack_1f0);
    func_0x0ca008d0(iVar1);
  }
  return 0;
}


