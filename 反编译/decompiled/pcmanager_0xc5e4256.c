/* pcmanager @ 0xc5e4256 */

uint pcmanager(void)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int in_r3;
  
  uVar4 = uRam0c5e47d4;
  uVar3 = uRam0c5e47d0;
  uVar2 = uRam0c5e47cc;
  pcVar1 = pcRam0c5e47c0;
  uVar5 = (uint)*(ushort *)(in_r3 + -0x4b);
  if (*pcRam0c5e47c0 != '\0') {
    uVar5 = (uint)(byte)pcRam0c5e47c0[1];
    if (uVar5 != 0) {
      uVar5 = 1;
    }
    *(char *)(iRam0c5e47c8 + 0x9d) = (char)uVar5;
    func_0x0c130d74(6,uVar4,uVar3,uVar2,uVar5);
    iVar6 = func_0x0c5e1504();
    if (iVar6 == 4) {
      uVar5 = func_0x0c5e462c();
    }
    else {
      uVar5 = func_0x0c130d74(4,uRam0c5e47dc,uRam0c5e47d0,uRam0c5e47d8,uVar5);
    }
    *pcVar1 = '\0';
  }
  *puRam0c5e47c4 = 0;
  return uVar5;
}

