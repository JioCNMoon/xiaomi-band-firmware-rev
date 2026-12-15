// FUN_0caf2888 @ 0xcaf2888  (thumb)

undefined4 FUN_0caf2888(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  iVar1 = FindHandle(0x251c);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    FUN_0c561498(iVar1,0,0x251c);
    iRam2013f288 = iVar1 + 0x2030;
    iRam2013f284 = iVar1 + 0x2294;
    iRam2013f28c = iVar1;
    FUN_0caf30d0(iVar1);
    FUN_0caf39f0(iRam2013f288);
    FUN_0c561638(2,0x2ce1a4db,0x2ce1a4ce,0x2ce1a4be,in_r3);
    uVar2 = 0;
  }
  return uVar2;
}


