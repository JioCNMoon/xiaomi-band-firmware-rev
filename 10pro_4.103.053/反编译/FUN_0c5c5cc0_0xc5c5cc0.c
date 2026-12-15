// FUN_0c5c5cc0 @ 0xc5c5cc0  (thumb)

void FUN_0c5c5cc0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    switch(param_2) {
    case 2:
      uVar4 = 4;
      break;
    case 3:
      uVar4 = 1;
      break;
    default:
      FUN_0ca4ef40(3,0,0x2cc3a8cc,0x2cc3a758,param_2);
      return;
    case 5:
      uVar4 = 2;
      break;
    case 6:
      uVar4 = 3;
    }
    *(char *)((int)param_1 + 6) = (char)param_2;
    uStack_28 = 0;
    puStack_24 = (undefined4 *)0x0;
    iStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(2,&uStack_28);
    uVar2 = ((int)puStack_24 +
            (((((int)puStack_24 << 5 | uStack_28 >> 0x1b) - (int)puStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d;
    uVar1 = iStack_20 / 1000000;
    uVar4 = FUN_0cafb758(iVar3,uVar2,uStack_28 * 1000 + uVar1,
                         uVar2 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1),uVar4);
    FUN_0ca4ef40(6,0,0x2cc3a7ec,0x2cc3a758,uVar4);
    return;
  }
  uStack_4 = 0x2cc3a758;
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc3a7d0,&puStack_24);
  }
  return;
}


