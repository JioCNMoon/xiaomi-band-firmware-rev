// FUN_0c2685b0 @ 0xc2685b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c2685b0(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = *(undefined4 *)(param_1 + 4);
  bVar1 = FUN_0c2606ac(5);
  uVar2 = (uint)bVar1;
  if (uVar2 < 4) {
    if (uVar2 == 0) {
      return 0;
    }
  }
  else {
    if (3 < (uVar2 + 0x7f & 0xff)) {
      return uVar2;
    }
    switch(uVar2 - 0x82) {
    case 0:
    case 2:
      return uVar2 - 0x82;
    case 1:
      iVar5 = 0;
      do {
        iVar3 = func_0x0c434c78();
        if (iVar3 == 0) {
          FUN_0c06b0e8(6,0x2c6e973a,_FUN_0c2e8610,0x2c6eba0b);
          return *(uint *)(iVar5 * 4 + 0x2c6ed268);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 8);
      FUN_0c06b0e8(6,_FUN_0c2e861c,_FUN_0c2e8610,0x2c6eba0b);
      return 0;
    }
  }
  uVar2 = FUN_0c26856c(uVar4);
  return uVar2;
}


