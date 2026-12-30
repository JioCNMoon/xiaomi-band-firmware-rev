// FUN_0c5d09ec @ 0xc5d09ec  (thumb)

undefined4 FUN_0c5d09ec(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_110 [256];
  
  if (puRam201220f0 != (ushort *)0x0) {
    FUN_0c9fe3bc(0x2cbb2984);
    func_0x0c4c8980(auStack_110,0,0x100);
    FUN_0c12a8bc(auStack_110,0x100,0x2cb4c494,0x2cbb2984,0x2cbf4eac);
    iVar1 = FUN_0c110a98(auStack_110,0x407,0x1b6);
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cbb29ac,0x2cbb23e4,0x2cd41564,auStack_110,*puVar3);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_0c112640(iVar1,puRam201220f0,(uint)*puRam201220f0 * 0x34 + 2);
      FUN_0c0f9e48(iVar1);
    }
    return uVar2;
  }
  return 0;
}


