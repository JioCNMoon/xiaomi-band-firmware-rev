// FUN_0c9c3260 @ 0xc9c3260  (thumb)

void FUN_0c9c3260(int param_1)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  uVar1 = *(ushort *)(param_1 + 0x18);
  if (uVar1 == 0x2418) {
    fStack_20 = (float)uRam2013ffb4;
  }
  else if (uVar1 < 0x2419) {
    if (uVar1 == 0x2120) {
      fStack_20 = (float)uRam2013ffb2;
    }
    else {
      if (uVar1 != 0x2318) goto LAB_0c9c32d6;
      fStack_20 = (float)uRam2013ffb0;
    }
  }
  else {
    if (uVar1 != 0x2918) {
LAB_0c9c32d6:
      FUN_0c130d20(3,0x2ccb18d4,0x2cb8991c,0x2cdbd088,uVar1);
      return;
    }
    fStack_20 = (float)uRam2013ffb6;
  }
  uStack_24 = 0;
  uStack_1c = 0x10000;
  uVar2 = FUN_0c9c4eb8(uVar1);
  uStack_1c._0_2_ = CONCAT11(uVar2,(undefined1)uStack_1c);
  FUN_0c9c30a4(param_1,&uStack_24,0);
  iVar3 = FUN_0c9b2f3c();
  if (iVar3 != 1) {
    return;
  }
  FUN_0c9b3010(0x2ccb1cb0);
  return;
}


