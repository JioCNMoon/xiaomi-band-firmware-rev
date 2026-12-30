// FUN_0c9e5bc8 @ 0xc9e5bc8  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c9e5c44) */

undefined4 FUN_0c9e5bc8(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar3;
  uint unaff_r5;
  undefined4 uVar4;
  uint uStack_20;
  byte *pbStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  bVar1 = param_1[4];
  uStack_10 = param_4;
  if (bVar1 == 1) {
    FUN_0c9e5ae4();
    return 0;
  }
  if (bVar1 == 2) {
    uVar3 = (uint)*param_1;
    if (uVar3 != 3) {
      uVar4 = 0xc9e5c17;
      func_0x0c124180(0x2ccb902c,0x62,0);
      uStack_20 = uVar3;
      pbStack_1c = param_1;
      puStack_18 = &uStack_10;
      uStack_14 = uVar4;
      if (cRam00000014 != '\x03') {
        iVar2 = 0;
        uVar4 = 0xc9e5c59;
        func_0x0c124180(0x2ccb902c,0x93);
        uVar4 = func_0x0c9e5614(*(undefined4 *)(iVar2 + 0x28),0,extraout_r1_00,iVar2,&uStack_20,
                                uVar4);
        return uVar4;
      }
      func_0x0c9e5678(uRam0000003c,*(undefined2 *)(extraout_r1 + uVar3),unaff_r5 >> 0x12);
      if (iRam00000034 != 0) {
        func_0x0c138ff8();
      }
      return 0;
    }
    iVar2 = func_0x0c224c28(uRam20140ae8,*(undefined4 *)(param_1 + 8),0xcaa5ac9,param_1);
    if (iVar2 < 0) {
      func_0x0c9e5614(*(undefined4 *)(param_1 + 0x28),0);
    }
  }
  else if (bVar1 == 0) {
    FUN_0c9e5b50();
  }
  return 0;
}


