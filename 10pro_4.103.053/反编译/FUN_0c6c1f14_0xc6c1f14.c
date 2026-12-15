// FUN_0c6c1f14 @ 0xc6c1f14  (thumb)

void FUN_0c6c1f14(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_44 [4];
  ushort uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  undefined4 uStack_18;
  
  if (pcRam20108e18 == (char *)0x0) {
    uStack_18 = 0x2cdd153c;
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080);
  }
  else {
    uVar1 = func_0x0c596428(param_2);
    if (((-1 < (int)uVar1) && (uVar1 != 1)) && ((uVar1 != 0 || (*pcRam20108e18 == '\0')))) {
      if (((uint)uRam200dd040 != (uVar1 & 0xffff)) ||
         (uVar3 = func_0x0c596b50(uRam20108e50), 299 < uVar3)) {
        uRam200dd040 = (ushort)uVar1;
        uRam20108e50 = func_0x0c596bc8();
        iVar2 = FUN_0c8fff18();
        if (iVar2 == 1) {
          FUN_0c8da45c(0x2cbd1080,0x10);
          func_0x0c596e18(auStack_44,0,0x2c);
          uStack_3e = 0x43;
          uStack_38 = 0;
          uStack_40 = (ushort)uVar1;
          (*pcRam200eae94)(auStack_44);
          return;
        }
      }
      return;
    }
  }
  return;
}


