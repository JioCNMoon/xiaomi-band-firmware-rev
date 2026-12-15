// FUN_0c8ea6a4 @ 0xc8ea6a4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19fc90) */

void FUN_0c8ea6a4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar1 = FUN_0c19d6c0(param_2,0xffffffff);
  uVar3 = 0xffffffff;
  if (iVar1 == 5) {
    FUN_0c19e420(param_2,0xffffffff,0x2ccf618c);
    uVar3 = FUN_0c19dc40(param_2,0xffffffff,0);
    FUN_0c19d3c4(param_2,0xfffffffe);
    FUN_0c19e420(param_2,0xffffffff,0x2cc23e40);
    uVar2 = FUN_0c19dc40(param_2,0xffffffff,0);
    FUN_0c19d3c4(param_2,0xfffffffe);
    *(undefined4 *)(param_1 + 0x68) = uVar3;
    *(undefined4 *)(param_1 + 0x6c) = uVar2;
    (*(code *)0x1c02b969)();
    return;
  }
  iVar1 = FUN_0c1a5a10(param_2,0,auStack_84,uStack_18);
  if (iVar1 != 0) {
    FUN_0c1a5c80(param_2,0x2cc0909c,auStack_84);
    iVar1 = func_0x0c597140(uStack_7c,0x2cbf74bc);
    if (iVar1 == 0) {
      uVar3 = 0xfffffffe;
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
    FUN_0c19fbac(param_2,0x2cbbccd8,uVar3,iStack_80,0x2cccef40);
    return;
  }
  FUN_0c19fbac(param_2,0x2cbbcca0,0xffffffff,0x2cccef40);
  return;
}


