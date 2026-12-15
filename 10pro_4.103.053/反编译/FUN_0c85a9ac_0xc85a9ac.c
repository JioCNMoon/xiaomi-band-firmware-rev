// FUN_0c85a9ac @ 0xc85a9ac  (thumb)

undefined4 FUN_0c85a9ac(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_130 [3];
  undefined1 *puStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [256];
  
  if (iRam20116644 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6564,0x2ccbe24c);
  }
  else {
    uStack_120 = 0x100;
    puStack_124 = auStack_118;
    uStack_11c = param_2;
    (**(code **)(*(int *)(iRam20116644 + 0xc) + 4))
              (auStack_130,*(int *)(iRam20116644 + 0xc),4,&puStack_124);
    uVar2 = auStack_130[0];
    FUN_0ca4ef40(6,0,0x2ccbe438,0x2ccbe0f8,0x2cdf6564,auStack_130[0]);
    switch(auStack_130[0]) {
    case 0:
      FUN_0ca4ef40(6,0,0x2ccbe450,0x2ccbe0f8,0x2cdf6564,uVar2);
      break;
    case 3:
    case 4:
    case 0xc:
    case 0xd:
      FUN_0c85a5d4();
      return auStack_130[0];
    case 5:
      FUN_0c85a790();
      return auStack_130[0];
    }
    iVar1 = FUN_0c859a0c(auStack_118,uStack_120);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      return auStack_130[0];
    }
    FUN_0ca4ef40(3,0,0x2ccbe478,0x2ccbe0f8,0x2cdf6564,uVar2);
  }
  return 0xffffffff;
}


