// FUN_0c7b4c98 @ 0xc7b4c98  (thumb)

int FUN_0c7b4c98(undefined4 param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [32];
  int iStack_40;
  
  uVar2 = FUN_0c76ba24(2);
  iVar3 = FUN_0c7a11ac(*(undefined4 *)(param_2 + 0x34),0x2a);
  if ((((*(byte *)(param_2 + 4) < 2) && (9 < (uVar2 & 0xff) - 1)) && ((uVar2 & 0xff) != 0x14)) &&
     (iVar3 != 0)) {
    func_0x0c596e18(auStack_60,0,0x48);
    uStack_68 = 0xc7b41a9;
    uStack_64 = 0xc7b4199;
    iStack_40 = param_2;
    FUN_0c894748(param_1,&uStack_68);
    sVar1 = FUN_0c76ba24(5);
    if (sVar1 != 1) {
      uStack_68 = 0xc7b3ff5;
      FUN_0c894748(param_1,&uStack_68);
      return 0;
    }
  }
  else {
    iVar3 = 1;
  }
  return iVar3;
}


