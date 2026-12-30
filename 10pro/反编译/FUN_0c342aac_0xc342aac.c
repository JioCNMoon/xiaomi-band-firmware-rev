// FUN_0c342aac @ 0xc342aac  (thumb)

undefined4 FUN_0c342aac(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  char acStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0x14;
  uStack_24 = 8;
  uStack_20 = 0;
  uStack_1c = 0;
  iRam200cbedc = FUN_0c107084(0x2cb693c0,0xf,0x180,&uStack_28);
  if (iRam200cbedc == -1) {
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar4 = *puVar2;
    FUN_0c130d20(3,0x2cb6a344,0x2cd07e10,0x577,uVar4);
    piVar3 = (int *)FUN_0c1245bc();
    if (*piVar3 != 0x11) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb6a3e4,0x2cd07e10,0x580,*puVar2);
      return 0xffffffff;
    }
    FUN_0c130d20(3,0x2cb6a374,0x2cd07e10,0x579,uVar4);
    iRam200cbedc = FUN_0c107084(0x2cb693c0,3,0,0);
    if (iRam200cbedc == -1) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb6a3a4,0x2cd07e10,0x57c,*puVar2);
      return 0xffffffff;
    }
  }
  iVar5 = iRam200cbedc;
  FUN_0c130d20(6,0x2cb6a41c,0x2cd07e10,0x584,iRam200cbedc);
  while( true ) {
    FUN_0c130d20(6,0x2cb6a4ac,0x2cd07e10,0x587,iVar5);
    iVar1 = FUN_0c1445d0(iRam200cbedc,acStack_30,8,0);
    if (iVar1 < 0) break;
    if (acStack_30[0] == '\x01') {
      FUN_0c342438(uStack_2c);
    }
  }
  FUN_0c130d20(3,0x2cb6a44c,0x2cd07e10,0x58b,acStack_30[0]);
  qSFZF(iRam200cbedc);
  iRam200cbedc = 0xffffffff;
  FUN_0c130d20(6,0x2cb6a480,0x2cd07e10,0x59a);
  return 0;
}


