// FUN_0c6739e8 @ 0xc6739e8  (FUN_0c3a2658)

undefined4 FUN_0c6739e8(void)

{
  undefined1 uVar1;
  int iVar2;
  ushort uVar3;
  
  if ((((char)uRam20128848 == '\x01') && ((int)((uint)bRam20128886 << 0x1f) < 0)) &&
     (iVar2 = func_0x0c660800(0x11), iVar2 != 0)) {
    uVar3 = uRam20128888;
    if (1 < uRam20128888) {
      uVar3 = 2;
    }
    uRam20128870 = 2;
    *(undefined2 *)(iVar2 + 4) = 4;
    uVar1 = uRam20128887;
    *(undefined1 *)(iVar2 + 0xd) = 0xb0;
    *(char *)(iVar2 + 0x10) = (char)uVar3;
    *(undefined1 *)(iVar2 + 0xc) = uVar1;
    *(undefined1 *)(iVar2 + 0xe) = 0;
    *(undefined1 *)(iVar2 + 0xf) = 0;
    *(undefined2 *)(iVar2 + 2) = 5;
    iVar2 = func_0x0c66ced4(uRam20128a14);
    if (iVar2 == 0) {
      func_0x0c66e924(0x2012884c,0x6b,100);
      uRam20128848 = 0x403;
      return 0;
    }
  }
  return 3;
}


