// FUN_0c8ea72c @ 0xc8ea72c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19fc90) */

void FUN_0c8ea72c(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar2 = FUN_0c19d6c0(param_2,0xffffffff);
  if (iVar2 == 5) {
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    FUN_0c19e420(param_2,0xffffffff,0x2ccd0dd0);
    uStack_34 = FUN_0c19dc40(param_2,0xffffffff,0);
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2ccd0ddc);
    uStack_30 = FUN_0c19dc40(param_2,0xffffffff,0);
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2cc233f0);
    uStack_2c = FUN_0c19dc40(param_2,0xffffffff,0);
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2cbdacdc);
    uStack_28 = FUN_0c19dc40(param_2,0xffffffff,0);
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2cccdd20);
    iStack_24 = FUN_0c19dc40(param_2,0xffffffff,0);
    iStack_24 = iStack_24 * 10;
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2cccdd2c);
    iStack_20 = FUN_0c19dc40(param_2,0xffffffff,0);
    iStack_20 = iStack_20 * 10;
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2ccd0de8);
    uVar1 = FUN_0c19dc40(param_2,0xffffffff,0);
    uStack_1c = CONCAT31(uStack_1c._1_3_,uVar1);
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c88093c(param_1,&uStack_34);
    return;
  }
  uVar3 = 0xffffffff;
  iVar2 = FUN_0c1a5a10(param_2,0,auStack_84);
  if (iVar2 != 0) {
    FUN_0c1a5c80(param_2,0x2cc0909c,auStack_84);
    iVar2 = func_0x0c597140(uStack_7c,0x2cbf74bc);
    if (iVar2 == 0) {
      uVar3 = 0xfffffffe;
    }
    if (iStack_80 == 0) {
      iVar2 = FUN_0c19fa08(param_2,auStack_84);
      if (iVar2 == 0) {
        iStack_80 = 0x2cd72bec;
      }
      else {
        iStack_80 = FUN_0c19dd60(param_2,0xffffffff,0);
      }
    }
    FUN_0c19fbac(param_2,0x2cbbccd8,uVar3,iStack_80,0x2cccef40);
    return;
  }
  FUN_0c19fbac(param_2,0x2cbbcca0,0xffffffff,0x2cccef40);
  return;
}


