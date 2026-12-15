// FUN_0c8e12a4 @ 0xc8e12a4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19fc90) */

undefined4 FUN_0c8e12a4(undefined4 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_28;
  
  uVar3 = FUN_0c8e076c();
  iVar4 = FUN_0c19d6c0(param_1,2);
  uVar7 = 2;
  if (iVar4 == 5) {
    FUN_0c19e420(param_1,2,0x2cbd5034);
    uVar2 = FUN_0c19dc40(param_1,0xffffffff,0);
    FUN_0c19d3c4(param_1,0xfffffffe);
    FUN_0c19e420(param_1,2,0x2cbf82ec);
    piVar5 = (int *)FUN_0c19df0c(param_1,0xffffffff);
    if (piVar5 == (int *)0x0) {
      FUN_0c19fc20(param_1,0xffffffff,0x2cccf130);
    }
    else {
      iVar4 = *piVar5;
      if (iVar4 != 0) {
        FUN_0c19d3c4(param_1,0xfffffffe);
        FUN_0c19e420(param_1,2,0x2cccefd8);
        uVar7 = FUN_0c19dc40(param_1,0xffffffff,0);
        FUN_0c19d3c4(param_1,0xfffffffe);
        FUN_0c19e420(param_1,2,0x2cccefe0);
        uVar6 = FUN_0c19dc40(param_1,0xffffffff,0);
        FUN_0c19d3c4(param_1,0xfffffffe);
        uStack_28 = uVar6;
        func_0x0c596ac8(uVar3,iVar4,uVar2,uVar7);
        return 0;
      }
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc8e138c);
    (*pcVar1)();
  }
  iVar4 = FUN_0c1a5a10(param_1,0,auStack_84);
  if (iVar4 != 0) {
    FUN_0c1a5c80(param_1,0x2cc0909c,auStack_84);
    iVar4 = func_0x0c597140(uStack_7c,0x2cbf74bc);
    if (iVar4 == 0) {
      uVar7 = 1;
    }
    if (iStack_80 == 0) {
      iVar4 = FUN_0c19fa08(param_1,auStack_84);
      if (iVar4 == 0) {
        iStack_80 = 0x2cd72bec;
      }
      else {
        iStack_80 = FUN_0c19dd60(param_1,0xffffffff,0);
      }
    }
    uVar7 = FUN_0c19fbac(param_1,0x2cbbccd8,uVar7,iStack_80,0x2cccdb64);
    return uVar7;
  }
  uVar7 = FUN_0c19fbac(param_1,0x2cbbcca0,2,0x2cccdb64);
  return uVar7;
}


