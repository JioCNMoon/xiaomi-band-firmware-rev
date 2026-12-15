// FUN_0c5e887c @ 0xc5e887c  (thumb)

int FUN_0c5e887c(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_24 = (uint)*(byte *)(param_2 + 10);
  if (uStack_24 == 10) {
    if (*(char *)(param_2 + 0x18) == '\0') {
      if (*(short *)(param_2 + 8) == 0xd0) {
        uStack_24 = FUN_0cae70f8(*(undefined1 *)(param_2 + 0x1a));
        uStack_28 = (uint)*(byte *)(param_2 + 0x1a);
        param_1 = FUN_0ca4ef40(6,0,0x2cc3ea00,0x2cc3e8fc);
      }
    }
    else if (*(char *)(param_2 + 0x18) == '\x01') {
      uStack_24 = (uint)*(byte *)(param_2 + 0x1e);
      bVar2 = (uStack_24 & 0xfd) == 5;
      uStack_28 = (uint)bVar2;
      FUN_0ca4ef40(3,0,0x2cc3ea28);
      if (iRam2013f1e4 == 0) {
        FUN_0caed17c(1,0xffffffff,0x7d4);
        iVar4 = -1;
      }
      else {
        *(bool *)(iRam2013f1e4 + 0x654) = bVar2;
        iVar4 = 0;
      }
      return iVar4;
    }
    return param_1;
  }
  uStack_28 = (uint)*(ushort *)(param_2 + 8);
  uStack_20 = param_3;
  FUN_0ca4ef40(6,0,0x2cc3eda4,0x2cc3e8fc);
  switch(*(undefined1 *)(param_2 + 10)) {
  case 2:
    FUN_0c5e85dc();
    goto LAB_0c5e8738;
  case 3:
    FUN_0c5e7be0();
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(2,&uStack_28);
    uVar3 = (int)uStack_20 / 1000000;
    uVar1 = uStack_28 * 0x7d;
    iVar4 = uStack_24 +
            ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_28 * 0x7c,uStack_28);
    uVar6 = uStack_28 * 1000;
    uVar5 = FUN_0cae3818();
    iVar4 = FUN_0c5a24ac(param_1,0,0x2cc3ed68,uVar5,uVar6 + uVar3,
                         (iVar4 * 8 | uVar1 >> 0x1d) +
                         ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar6,uVar3),uVar5);
    return iVar4;
  default:
    goto LAB_0c5e878c;
  case 5:
    FUN_0c5e8504();
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(2,&uStack_28);
    uVar5 = 0;
    uVar7 = 0x2cc3ed78;
    break;
  case 6:
    uVar5 = 0;
    FUN_0c5e7ef8();
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(2,&uStack_28);
    uVar7 = 0x2cc3ed88;
    break;
  case 0x1c:
    iVar4 = FUN_0c924c18(*(undefined2 *)(param_2 + 8),1);
    if (iVar4 != 0) {
      return iVar4;
    }
    FUN_0c5e85dc(param_1,param_2);
LAB_0c5e8738:
    uStack_1c = 0;
    uStack_28 = uStack_1c;
    uStack_24 = uStack_1c;
    uStack_20 = uStack_1c;
    FUN_0ca61a5c(2,&uStack_28);
    uVar5 = 1;
    uVar7 = 0x2cc3ed98;
  }
  uVar1 = (int)uStack_20 / 1000000;
  iVar4 = uStack_28 * 1000 + uVar1;
  param_1 = FUN_0c5a24ac(param_1,uVar5,uVar7,iVar4,iVar4,
                         ((uStack_24 +
                          ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
                           (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                          (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d)
                         + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1));
LAB_0c5e878c:
  return param_1;
}


