// FUN_0c8defb0 @ 0xc8defb0  (thumb)

/* WARNING: Possible PIC construction at 0x0c8defea: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8defee) */

void FUN_0c8defb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_8c [24];
  int iStack_74;
  undefined1 auStack_60 [72];
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  iVar2 = FUN_0c19d6c0(param_2,0xffffffff);
  if (iVar2 == 4) {
    uVar3 = FUN_0c19dd60(param_2,0xffffffff,0);
    uVar1 = 0;
SUB_0c596cb8:
    (*(code *)0x1c077c9d)(param_1,uVar3,uVar1);
    return;
  }
  if (iVar2 == 5) {
    FUN_0c19e420(param_2,0xffffffff);
    iVar2 = FUN_0c19d8b0(param_2,0xffffffff);
    if (iVar2 != 0) {
      uVar3 = FUN_0c19dd60(param_2,0xffffffff,0);
      FUN_0c19d3c4(param_2,0xfffffffe);
      FUN_0c19e420(param_2,0xffffffff,0x2ccc198c);
      uVar1 = FUN_0c19dc40(param_2,0xffffffff,0);
      FUN_0c19d3c4(param_2,0xfffffffe);
      goto SUB_0c596cb8;
    }
    uVar3 = 0x2cccefa0;
  }
  else {
    uVar3 = 0x2cccefb0;
  }
  iVar2 = FUN_0c1a5a10(param_2,1,auStack_8c);
  if (iVar2 != 0) {
    FUN_0c1a5c80(param_2,0x2cbbcc94,auStack_8c);
    if (0 < iStack_74) {
      FUN_0c19e1b0(param_2,0x2cbbcc98,auStack_60);
      goto LAB_0c19fbe2;
    }
  }
  FUN_0c19e1b0(param_2,0x2ccef414);
LAB_0c19fbe2:
  FUN_0c19e190(param_2,uVar3,&stack0xfffffff8);
  FUN_0c19f2f4(param_2,2);
  FUN_0c19f248(param_2);
  return;
}


