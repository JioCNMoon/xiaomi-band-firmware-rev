// FUN_0cb39010 @ 0xcb39010  (thumb)

/* WARNING: Possible PIC construction at 0x0cb38ff4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0cb38ff8) */
/* WARNING: Removing unreachable block (ram,0x0cb39008) */
/* WARNING: Removing unreachable block (ram,0x0cb3900c) */

undefined4 * FUN_0cb39010(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auStack_110 [248];
  undefined4 *puStack_18;
  
  if (iRam2014bea8 == 0) {
    return param_1;
  }
  if (param_1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puStack_18 = param_1;
  FUN_0c85756c(0x2ce1c4fe,*param_1,param_1[1]);
  puVar2 = (undefined4 *)FUN_0cb3971c(param_1);
  iVar3 = iRam2014bea4;
  if ((*(int *)(iRam2014bea4 + 4) == 1) && (((uint)puVar2 & 0xfd) == 1)) {
    *(undefined1 *)(iRam2014bea4 + 5) = 0;
    *(undefined1 *)(iVar3 + 4) = 2;
    *(undefined1 *)(iVar3 + 6) = 0;
    *(undefined1 *)(iVar3 + 7) = 0;
  }
  iVar4 = iRam2014bea4;
  if (puVar2 == (undefined4 *)0x1) {
    puVar1 = auStack_110;
    uVar5 = 0x108;
    goto SUB_0cbbb510;
  }
  if (puVar2 != (undefined4 *)0x3) {
FUN_0cb39054:
    return puVar2;
  }
  switch(*param_1) {
  case 0xe:
    *(undefined1 *)(iRam2014bea4 + 0x74) = 0x48;
    *(undefined1 *)(iVar4 + 0x75) = 0;
    *(undefined1 *)(iVar4 + 0x76) = 0;
    *(undefined1 *)(iVar4 + 0x77) = 0;
    if ((uint)param_1[1] < *(uint *)(iRam2014bea4 + 0x74)) {
      *(undefined4 *)(iRam2014bea4 + 0x74) = param_1[1];
    }
    func_0x0cbbb388(iRam2014bea4 + 0x2c,param_1 + 2);
    break;
  case 0xf:
    *(undefined1 *)(iRam2014bea4 + 0x28) = 0x20;
    *(undefined1 *)(iVar4 + 0x29) = 0;
    *(undefined1 *)(iVar4 + 0x2a) = 0;
    *(undefined1 *)(iVar4 + 0x2b) = 0;
    if ((uint)param_1[1] < *(uint *)(iRam2014bea4 + 0x28)) {
      *(undefined4 *)(iRam2014bea4 + 0x28) = param_1[1];
    }
    func_0x0cbbb388(iRam2014bea4 + 8,param_1 + 2);
    break;
  case 0x10:
    *(undefined1 *)(iRam2014bea4 + 0x98) = 0x20;
    *(undefined1 *)(iVar4 + 0x99) = 0;
    *(undefined1 *)(iVar4 + 0x9a) = 0;
    *(undefined1 *)(iVar4 + 0x9b) = 0;
    if ((uint)param_1[1] < *(uint *)(iRam2014bea4 + 0x98)) {
      *(undefined4 *)(iRam2014bea4 + 0x98) = param_1[1];
    }
    func_0x0cbbb388(iRam2014bea4 + 0x78,param_1 + 2);
    break;
  case 0x11:
    *(undefined1 *)(iRam2014bea4 + 0xbc) = 0x20;
    *(undefined1 *)(iVar4 + 0xbd) = 0;
    *(undefined1 *)(iVar4 + 0xbe) = 0;
    *(undefined1 *)(iVar4 + 0xbf) = 0;
    if ((uint)param_1[1] < *(uint *)(iRam2014bea4 + 0xbc)) {
      *(undefined4 *)(iRam2014bea4 + 0xbc) = param_1[1];
    }
    func_0x0cbbb388(iRam2014bea4 + 0x9c,param_1 + 2);
    break;
  case 0x12:
    *(undefined1 *)(iRam2014bea4 + 4) = 3;
    *(undefined1 *)(iVar4 + 5) = 0;
    *(undefined1 *)(iVar4 + 6) = 0;
    *(undefined1 *)(iVar4 + 7) = 0;
    puStack_18 = (undefined4 *)0x40;
    iVar3 = FUN_0cb4d358(iRam2014bea4 + 0x1ee,param_1 + 2,param_1[1],iRam2014bea4 + 0x196);
    if (iVar3 == 0) {
      FUN_0c85756c(0x2ce1c5f1,param_1[1]);
code_r0x0cb38f9c:
      iVar4 = iRam2014bea4;
      iVar3 = 0x2014bc94;
      if (iRam2014bea8 != 0) {
        *(undefined1 *)(iRam2014bea4 + 4) = 4;
        *(undefined1 *)(iVar4 + 5) = 0;
        *(undefined1 *)(iVar4 + 6) = 0;
        *(undefined1 *)(iVar4 + 7) = 0;
        iVar3 = iVar4;
      }
    }
    else {
      iVar4 = FUN_0cb4e204(iRam2014bea4);
      iVar3 = iRam2014bea4;
      if (iVar4 == 0) {
        uVar5 = 0x2ce1c62d;
code_r0x0cb391f6:
        FUN_0c85756c(uVar5);
        goto code_r0x0cb38f9c;
      }
      uVar6 = FUN_0c857340();
      *(undefined8 *)(iVar3 + 0x104) = uVar6;
      iVar3 = iRam2014bea4;
      *(undefined1 *)(iRam2014bea4 + 0x10c) = 0;
      *(undefined1 *)(iVar3 + 0x10d) = 0;
      *(undefined1 *)(iVar3 + 0x10e) = 0;
      *(undefined1 *)(iVar3 + 0x10f) = 0;
      iVar3 = FUN_0cb4dc50(iRam2014bea4);
      if (iVar3 == 0) {
        uVar5 = 0x2ce1c65e;
        goto code_r0x0cb391f6;
      }
      iVar3 = iRam2014bea8;
      if ((iRam2014bea8 != 0) && (iVar4 = FUN_0cb4e480(iRam2014bea4,5), iVar4 == 0)) {
        FUN_0cb38f9c();
      }
    }
    FUN_0cb3967c(0);
    FUN_0cb396a4(0);
    uVar5 = 0x218;
    puVar1 = (undefined1 *)0x2014bc94;
SUB_0cbbb510:
    puVar2 = (undefined4 *)(*(code *)0x2767f5)(puVar1,0,uVar5,iVar3);
    return puVar2;
  default:
    goto FUN_0cb39054;
  case 0x14:
    uVar5 = 0x2ce1c6ba;
    goto code_r0x0cb391f6;
  case 0x15:
    *(undefined1 *)(iRam2014bea4 + 0x100) = 0x40;
    *(undefined1 *)(iVar4 + 0x101) = 0;
    *(undefined1 *)(iVar4 + 0x102) = 0;
    *(undefined1 *)(iVar4 + 0x103) = 0;
    if ((uint)param_1[1] < *(uint *)(iRam2014bea4 + 0x100)) {
      *(undefined4 *)(iRam2014bea4 + 0x100) = param_1[1];
    }
    func_0x0cbbb388(iRam2014bea4 + 0xc0,param_1 + 2);
  }
  return (undefined4 *)0x1;
}


