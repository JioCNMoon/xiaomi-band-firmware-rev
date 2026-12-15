// FUN_0c8df0b0 @ 0xc8df0b0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19fc90) */

void FUN_0c8df0b0(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  
  iVar2 = FUN_0c19d7c8(param_2,0xffffffff);
  if (iVar2 == 0) {
    iVar2 = FUN_0c19d6c0(param_2,0xffffffff);
    uVar3 = 0xffffffff;
    if (iVar2 != 5) {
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
        FUN_0c19fbac(param_2,0x2cbbccd8,uVar3,iStack_80,0x2cccdb64);
        return;
      }
      FUN_0c19fbac(param_2,0x2cbbcca0,0xffffffff,0x2cccdb64);
      return;
    }
    FUN_0c19e420(param_2,0xffffffff,0x2cbd5034);
    uVar1 = FUN_0c19dc40(param_2,0xffffffff,0);
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2cccefd8);
    uVar3 = FUN_0c19dc40(param_2,0xffffffff,0);
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2cccefe0);
    uVar4 = FUN_0c19dc40(param_2,0xffffffff,0);
    FUN_0c19d3c4(param_2,0xfffffffe);
  }
  else {
    uVar1 = FUN_0c19dc40(param_2,0xffffffff,0);
    uVar4 = 0;
    uVar3 = 0;
  }
  (*(code *)0x1c02afdd)(param_1,uVar1,uVar3,uVar4);
  return;
}


