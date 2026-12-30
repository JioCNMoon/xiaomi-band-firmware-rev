// FUN_0c6f6b34 @ 0xc6f6b34  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0c6f6b34(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_234;
  undefined4 uStack_230;
  byte abStack_22c [29];
  byte abStack_20f [33];
  byte bStack_1ee;
  uint3 uStack_12c;
  undefined1 uStack_129;
  undefined1 auStack_128 [256];
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  uStack_234 = param_1;
  iStack_14 = FUN_0c415ebc();
  FUN_0c4161f0(0x2cd8e43c,0x2cd8e42b,0x2cd8efd0,0x15e,iStack_14);
  if (iStack_14 == 0) {
    uStack_c = 0xffffffff;
    _uStack_12c = 0;
    func_0x0c4c8980(auStack_128,0,0xfe);
    FUN_0c6f5fe8(&uStack_12c,8);
    FUN_0c6f6010(&uStack_12c,8);
    uStack_12c = (uint3)(ushort)uStack_12c;
    auStack_128[0] = 4;
    uStack_230 = 0;
    func_0x0c4c8980(abStack_22c,0,0xfe);
    iStack_18 = FUN_0c415fc8(&uStack_12c,9,&uStack_230,0x102);
    FUN_0c4161f0(0x2cd8e540,0x2cd8e42b,0x2cd8efd0,0x16d,iStack_18);
    if (1 < iStack_18) {
      uVar2 = (uint)*(byte *)((int)&uStack_234 + iStack_18 + 2);
      uVar3 = (uint)*(byte *)((int)&uStack_234 + iStack_18 + 3);
      FUN_0c4161f0(0x2cd8e57c,0x2cd8e42b,0x2cd8efd0,0x172,uVar2,uVar3);
      if ((*(char *)((int)&uStack_234 + iStack_18 + 2) == -0x70) &&
         (*(char *)((int)&uStack_234 + iStack_18 + 3) == '\0')) {
        if (((char)uStack_230 == 'A') && ((uint)bStack_1ee == iStack_18 - 0x45U)) {
          FUN_0c4161f0(0x2cd8eae8,0x2cd8e42b,0x2cd8efd0,0x17e,uVar2,uVar3);
          iStack_10 = 0;
          iStack_1c = 0;
          iStack_20 = (uStack_230 & 0xff) - 1;
          FUN_0c4161f0(0x2cd8eb3c,0x2cd8e42b,0x2cd8efd0,0x187,iStack_20);
          FUN_0c6e9db8(iStack_1c + uStack_234,iStack_20);
          iStack_1c = iStack_1c + 4;
          iVar1 = iStack_10 + -2;
          iStack_10 = iStack_10 + 2;
          func_0x0c4c8db0(uStack_234 + iStack_1c,abStack_22c + iVar1,0x40);
          iStack_10 = iStack_10 + 0x40;
          iStack_1c = iStack_1c + 0x40;
          FUN_0c6e9db8(iStack_1c + uStack_234,0x40);
          iVar1 = iStack_10;
          iStack_1c = iStack_1c + 4;
          iStack_10 = iStack_10 + 4;
          uStack_24 = (uint)abStack_22c[iVar1];
          FUN_0c4161f0(0x2cd8eb84,0x2cd8e42b,0x2cd8efd0,0x198,uStack_24);
          iVar1 = iStack_10 + 1;
          if (uStack_24 == 0x21) {
            iVar1 = iStack_10 + 2;
          }
          iStack_10 = iVar1;
          func_0x0c4c8db0(uStack_234 + iStack_1c,abStack_22c + iStack_10 + -4,0x20);
          iVar1 = iStack_10;
          iStack_1c = iStack_1c + 0x20;
          iStack_10 = iStack_10 + 0x21;
          uStack_28 = (uint)abStack_20f[iVar1];
          FUN_0c4161f0(0x2cd8ebd0,0x2cd8e42b,0x2cd8efd0,0x1a3,uStack_28);
          iVar1 = iStack_10 + 1;
          if (uStack_28 == 0x21) {
            iVar1 = iStack_10 + 2;
          }
          iStack_10 = iVar1;
          func_0x0c4c8db0(uStack_234 + iStack_1c,abStack_22c + iStack_10 + -4,0x20);
          iStack_1c = iStack_1c + 0x20;
          iStack_10 = iStack_10 + 0x20;
          *param_2 = iStack_1c;
          FUN_0c4161f0(0x2cd8ec1c,0x2cd8e42b,0x2cd8efd0,0x1ad,*param_2);
          uStack_c = 0;
        }
        else {
          FUN_0c4161f0(0x2cd8eaa0,0x2cd8e42b,0x2cd8efd0,0x17a,uVar2,uVar3);
        }
      }
      else {
        FUN_0c4161f0(0x2cd8e5c4,0x2cd8e42b,0x2cd8efd0,0x174,
                     *(undefined1 *)((int)&uStack_234 + iStack_18 + 2),
                     *(undefined1 *)((int)&uStack_234 + iStack_18 + 3));
      }
    }
    FUN_0c415f6c();
  }
  else {
    FUN_0c4161f0(0x2cd8e480,0x2cd8e42b,0x2cd8efd0,0x160,iStack_14);
    uStack_c = 0x39;
  }
  return uStack_c;
}


