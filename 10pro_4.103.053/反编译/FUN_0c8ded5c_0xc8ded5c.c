// FUN_0c8ded5c @ 0xc8ded5c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19fc90) */

void FUN_0c8ded5c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  
  iVar1 = FUN_0c19d6c0(param_2,0xffffffff);
  uVar4 = 0xffffffff;
  if (iVar1 == 5) {
    FUN_0c19e420(param_2,0xffffffff,0x2cbbe518);
    uVar4 = FUN_0c19dc40(param_2,0xffffffff,0);
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2cbbe520);
    uVar2 = FUN_0c19dc40(param_2,0xffffffff,0);
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2cc4db68);
    uVar3 = FUN_0c19dc40(param_2,0xffffffff,0);
    FUN_0c19d3c4(param_2,0xfffffffe);
    (*(code *)0x1c06ded5)(param_1,uVar4,uVar2,uVar3);
    return;
  }
  iVar1 = FUN_0c1a5a10(param_2,0,auStack_84);
  if (iVar1 != 0) {
    FUN_0c1a5c80(param_2,0x2cc0909c,auStack_84);
    iVar1 = func_0x0c597140(uStack_7c,0x2cbf74bc);
    if (iVar1 == 0) {
      uVar4 = 0xfffffffe;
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
    FUN_0c19fbac(param_2,0x2cbbccd8,uVar4,iStack_80,0x2cccef40);
    return;
  }
  FUN_0c19fbac(param_2,0x2cbbcca0,0xffffffff,0x2cccef40);
  return;
}


