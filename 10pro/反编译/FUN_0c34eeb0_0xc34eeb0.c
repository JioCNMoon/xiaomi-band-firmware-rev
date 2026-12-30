// FUN_0c34eeb0 @ 0xc34eeb0  (thumb)

undefined4 FUN_0c34eeb0(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  
  uRam2010715f = 0;
  uRam200cc452 = 0xff;
  uRam20107174 = 0;
  cVar4 = '\x03';
  uRam20107170 = 0;
  uRam2010715c = 0;
  uRam20107162 = 0;
  uRam2010715e = 0;
  uRam20107161 = 0;
  uRam20107160 = 0;
  uRam200cc451 = 1;
  uRam20107164 = 0;
  uRam2010716c = 0;
  uRam201070f4 = 0;
  uRam20107168 = 0;
  uRam20107128 = 0;
  uRam200cc44c = 3;
  uRam20107124 = 0;
  do {
    iVar2 = basketball(0x36);
    if (iVar2 == 0xaa55) {
      uVar3 = basketball(0x1ec);
      uVar5 = ~uVar3 & 0xffff;
      FUN_0c34eb64(0x1ec,uVar5);
      uVar3 = basketball(0x1ec);
      if (uVar5 == uVar3) {
        FUN_0c34eb64(0x1ec,~uVar5 & 0xffff);
        FUN_0c34eb64(0x508,0x7fff);
        if ((param_1 != (undefined4 *)0x0) &&
           (iVar2 = FUN_0c34e548(*param_1,*(undefined2 *)(param_1 + 1),0), iVar2 != 0)) {
          return 0xfffffffc;
        }
        FUN_0c34eb64(0x700,0x20);
        FUN_0c34eb64(0x700,0x30);
        do {
          iVar2 = basketball(0x718);
        } while (-1 < iVar2 << 0x1f);
        uRam20107126 = basketball(0x712);
        if (pcRam20107158 != (code *)0x0) {
          (*pcRam20107158)();
        }
        uVar1 = basketball(0x72);
        FUN_0c34eb64(0x72,uVar1 | 0x11);
        uRam2010715e = 1;
        return 0;
      }
    }
    cVar4 = cVar4 + -1;
    if (cVar4 == '\0') {
      return 0xfffffffc;
    }
  } while( true );
}


