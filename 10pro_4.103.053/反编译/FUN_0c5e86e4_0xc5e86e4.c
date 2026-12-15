// FUN_0c5e86e4 @ 0xc5e86e4  (thumb)

void FUN_0c5e86e4(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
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
    uVar2 = (int)uStack_20 / 1000000;
    uVar1 = uStack_28 * 0x7d;
    iVar3 = uStack_24 +
            ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_28 * 0x7c,uStack_28);
    uVar5 = uStack_28 * 1000;
    uVar4 = FUN_0cae3818();
    FUN_0c5a24ac(param_1,0,0x2cc3ed68,uVar4,uVar5 + uVar2,
                 (iVar3 * 8 | uVar1 >> 0x1d) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar5,uVar2),
                 uVar4);
    return;
  default:
    goto LAB_0c5e878c;
  case 5:
    FUN_0c5e8504();
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(2,&uStack_28);
    uVar4 = 0;
    uVar6 = 0x2cc3ed78;
    break;
  case 6:
    uVar4 = 0;
    FUN_0c5e7ef8();
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0ca61a5c(2,&uStack_28);
    uVar6 = 0x2cc3ed88;
    break;
  case 0x1c:
    iVar3 = FUN_0c924c18(*(undefined2 *)(param_2 + 8),1);
    if (iVar3 != 0) {
      return;
    }
    FUN_0c5e85dc(param_1,param_2);
LAB_0c5e8738:
    uStack_1c = 0;
    uStack_28 = uStack_1c;
    uStack_24 = uStack_1c;
    uStack_20 = uStack_1c;
    FUN_0ca61a5c(2,&uStack_28);
    uVar4 = 1;
    uVar6 = 0x2cc3ed98;
  }
  uVar1 = (int)uStack_20 / 1000000;
  iVar3 = uStack_28 * 1000 + uVar1;
  FUN_0c5a24ac(param_1,uVar4,uVar6,iVar3,iVar3,
               ((uStack_24 +
                ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
                 (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar1));
LAB_0c5e878c:
  return;
}


