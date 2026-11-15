// FUN_0c9e5b50 @ 0xc9e5b50  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c9e5c44) */

int FUN_0c9e5b50(byte *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar2;
  uint unaff_r5;
  int iVar3;
  undefined4 uVar4;
  uint auStack_40 [2];
  uint *puStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  byte *pbStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  byte *pbStack_1c;
  undefined1 auStack_18 [4];
  
  if (param_1 == (byte *)0x0) {
    func_0x0c124180(0x2ccb902c,0x3e,0);
  }
  else {
    param_4 = (uint)*param_1;
    if (param_4 == 3) {
      param_4 = (uint)param_1[4];
      if (param_4 == 0) {
        iVar3 = *(int *)(param_1 + 0xc);
        if (iVar3 == 0) {
          iVar1 = -0x16;
        }
        else {
          uStack_20 = 0xcaa5ac9;
          pbStack_1c = param_1;
          iVar1 = func_0x0c224b44(uRam20140ae8,*(undefined4 *)(param_1 + 8),iVar3);
          if (iVar1 == 0) {
            return 0;
          }
        }
        func_0x0c9e5614(*(undefined4 *)(param_1 + 0x28),iVar3,iVar1);
        return iVar1;
      }
      goto LAB_0c9e5bb0;
    }
  }
  func_0x0c124180(0x2ccb902c,0x3f,0);
LAB_0c9e5bb0:
  uVar4 = 0xc9e5bbb;
  func_0x0c124180(0x2ccb902c,0x40,0);
  uStack_30 = param_4;
  pbStack_2c = param_1;
  puStack_28 = auStack_18;
  uStack_24 = uVar4;
  if (cRam00000018 == '\x01') {
    FUN_0c9e5ae4(0x14,*(undefined2 *)(extraout_r1 + param_4),unaff_r5 >> 0x12);
    return 0;
  }
  if (cRam00000018 == '\x02') {
    uVar2 = (uint)bRam00000014;
    if (uVar2 != 3) {
      uVar4 = 0xc9e5c17;
      func_0x0c124180(0x2ccb902c,0x62,0);
      auStack_40[1] = 0x14;
      auStack_40[0] = uVar2;
      puStack_38 = &uStack_30;
      uStack_34 = uVar4;
      if (bRam00000014 != 3) {
        iVar3 = 0;
        uVar4 = 0xc9e5c59;
        func_0x0c124180(0x2ccb902c,0x93);
        iVar3 = func_0x0c9e5614(*(undefined4 *)(iVar3 + 0x28),0,extraout_r1_01,iVar3,auStack_40,
                                uVar4);
        return iVar3;
      }
      func_0x0c9e5678(uRam0000003c,*(undefined2 *)(extraout_r1_00 + uVar2),unaff_r5 >> 0x12);
      if (iRam00000034 != 0) {
        func_0x0c138ff8();
      }
      return 0;
    }
    iVar3 = func_0x0c224c28(uRam20140ae8,uRam0000001c,0xcaa5ac9,0x14);
    if (iVar3 < 0) {
      func_0x0c9e5614(uRam0000003c,0);
    }
  }
  else if (cRam00000018 == '\0') {
    FUN_0c9e5b50();
  }
  return 0;
}


