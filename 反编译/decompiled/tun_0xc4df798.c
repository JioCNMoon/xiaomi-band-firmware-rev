/* tun @ 0xc4df798 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tun(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  piVar1 = _DAT_0c4df7d8;
  if (*_DAT_0c4df7d8 == 0) {
    func_0x0c130d74(3,uRam0c4df7e8,uRam0c4df7e0,uRam0c4df7dc,0x295);
  }
  else if (*(int *)(*_DAT_0c4df7d8 + 0x44) != 0) {
    func_0x0c4c8e3c();
    uVar4 = uRam0c4df7e4;
    uVar3 = uRam0c4df7e0;
    uVar2 = uRam0c4df7dc;
    *(undefined4 *)(*piVar1 + 0x44) = 0;
    func_0x0c130d74(6,uVar4,uVar3,uVar2);
  }
  return;
}

