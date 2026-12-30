// FUN_0c03f9b4 @ 0xc03f9b4  (thumb)

undefined4 FUN_0c03f9b4(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar1 = FUN_0c02724c();
  while( true ) {
    uVar2 = FUN_0c044024(4);
    if ((~uVar2 & 0xb05) == 0) break;
    iVar3 = FUN_0c02724c();
    if (0x31ffff < (uint)((iVar3 - iVar1) * 1000)) break;
    FUN_0c027264(1);
  }
  iVar3 = FUN_0c02724c();
  if ((uint)((iVar3 - iVar1) * 1000) < 0x320000) {
    uVar2 = FUN_0c044024(0);
    uVar5 = uVar2 & 0xffff0000 | uVar2 & 0xfc03 | 4;
    FUN_0c044034(0,uVar2 & 0xffff0000 | uVar2 & 0xfc03 | 0x204);
    FUN_0c044034(0,uVar5);
    FUN_0c044034(0,uVar5 | 2);
    func_0x0c04ccdc();
    uVar4 = 0;
  }
  else {
    uVar4 = 4;
  }
  return uVar4;
}


