// FUN_0c8e9c5c @ 0xc8e9c5c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19fc90) */

void FUN_0c8e9c5c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c19d6c0(param_2,0xffffffff);
  if (iVar1 == 5) {
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_2c = 0;
    uStack_24 = 0;
    uStack_1c = 0;
    FUN_0c19e420(param_2,0xffffffff,0x2cbbe528);
    iVar1 = FUN_0c19d6c0(param_2,0xffffffff);
    if (iVar1 == 5) {
      FUN_0c19e504(param_2,0xffffffff,1,0);
      uStack_30 = FUN_0c19dc40(param_2,0xffffffff,0);
      FUN_0c19d3c4(param_2,0xfffffffe);
      FUN_0c19e504(param_2,0xffffffff,2,0);
      uStack_2c = FUN_0c19dc40(param_2,0xffffffff,0);
      FUN_0c19d3c4(param_2,0xfffffffe);
    }
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2cc2659c);
    iVar1 = FUN_0c19d6c0(param_2,0xffffffff);
    if (iVar1 == 5) {
      FUN_0c19e504(param_2,0xffffffff,1,0);
      uStack_28 = FUN_0c19dc40(param_2,0xffffffff,0);
      FUN_0c19d3c4(param_2,0xfffffffe);
      FUN_0c19e504(param_2,0xffffffff,2,0);
      uStack_24 = FUN_0c19dc40(param_2,0xffffffff,0);
      FUN_0c19d3c4(param_2,0xfffffffe);
    }
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2ccd0c4c);
    iVar1 = FUN_0c19d6c0(param_2,0xffffffff);
    if (iVar1 == 5) {
      FUN_0c19e504(param_2,0xffffffff,1,0);
      uStack_20 = FUN_0c19dc40(param_2,0xffffffff,0);
      FUN_0c19d3c4(param_2,0xfffffffe);
      FUN_0c19e504(param_2,0xffffffff,2,0);
      uStack_1c = FUN_0c19dc40(param_2,0xffffffff,0);
      FUN_0c19d3c4(param_2,0xfffffffe);
    }
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c8739c8(param_1,&uStack_30,&uStack_28,&uStack_20);
    return;
  }
  uVar2 = 0xffffffff;
  iVar1 = FUN_0c1a5a10(param_2,0,auStack_84);
  if (iVar1 != 0) {
    FUN_0c1a5c80(param_2,0x2cc0909c,auStack_84);
    iVar1 = func_0x0c597140(uStack_7c,0x2cbf74bc);
    if (iVar1 == 0) {
      uVar2 = 0xfffffffe;
    }
    if (iStack_80 == 0) {
      iVar1 = FUN_0c19fa08(param_2,auStack_84);
      if (iVar1 == 0) {
        iStack_80 = 0x2cd72bec;
      }
      else {
        iStack_80 = FUN_0c19dd60(param_2,0xffffffff,0);
      }
    }
    FUN_0c19fbac(param_2,0x2cbbccd8,uVar2,iStack_80,0x2cccef40);
    return;
  }
  FUN_0c19fbac(param_2,0x2cbbcca0,0xffffffff,0x2cccef40);
  return;
}


