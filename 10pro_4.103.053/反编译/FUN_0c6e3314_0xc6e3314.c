// FUN_0c6e3314 @ 0xc6e3314  (thumb)

uint FUN_0c6e3314(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_30;
  undefined *puStack_2c;
  
  iVar1 = FUN_0ca4e878(param_3);
  if (iVar1 == 0) {
    uVar3 = 5;
  }
  else {
    uStack_78 = func_0x0c596e18(auStack_5c,0,0x2c);
    puStack_2c = &UNK_0c6e34dd;
    uStack_74 = 0x101;
    uStack_58 = param_2;
    uStack_54 = param_1;
    iStack_30 = iVar1;
    uVar5 = FUN_0c8ed800(&uStack_78);
    uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
    uVar3 = (uint)uVar5;
    if (uVar2 == 0 && (5 < uVar3) <= uVar2) {
      FUN_0ca57f88(iVar1);
      FUN_0ca4ef40(3,0,0x2cc73790,0x2cc6f468,0x2cdd3c60,param_1,param_2,param_3);
      FUN_0ca61a5c(2,&uStack_70);
      uVar2 = iStack_68 / 1000000;
      uVar4 = uStack_70 * 1000 + uVar2;
      iVar1 = ((iStack_6c +
               ((((iStack_6c << 5 | uStack_70 >> 0x1b) - iStack_6c) -
                (uint)(uStack_70 * 0x20 < uStack_70)) * 4 | uStack_70 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_70 * 0x7c,uStack_70)) * 8 | uStack_70 * 0x7d >> 0x1d) +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_70 * 1000,uVar2);
      if ((uRam201098d0 == 0 && iRam201098d4 == 0) ||
         ((uint)(uVar4 - uRam201098d0 < 300000) <=
          -((iVar1 - iRam201098d4) - (uint)(uVar4 < uRam201098d0)))) {
        FUN_0c9ef2d8(3,0,0x393939f6,0x2cdd3c4c,0x2cc737c8,param_1,param_2);
        if (uVar4 == 0 && iVar1 == 0) {
          uVar4 = 1;
          iVar1 = 0;
        }
        uRam201098d0 = uVar4;
        iRam201098d4 = iVar1;
        return uVar3;
      }
    }
  }
  return uVar3;
}


