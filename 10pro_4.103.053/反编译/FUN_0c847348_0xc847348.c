// FUN_0c847348 @ 0xc847348  (thumb)

void FUN_0c847348(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_60 [68];
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  func_0x0c596e18(auStack_60,0,0x40);
  FUN_0ca46ac0(auStack_60,0x40,param_3,&uStack_4);
  if (iRam20116254 != 0) {
    iVar4 = *(int *)(iRam20116254 + (param_1 + 8) * 4);
    if (iVar4 != 0) {
      iVar1 = iRam20116254 + param_1 * 0x40;
      iVar3 = iVar1 + 0x638;
      iVar2 = func_0x0c597140(iVar3,auStack_60);
      if (iVar2 != 0) {
        func_0x0c595c20(iVar4,auStack_60);
      }
      FUN_0ca4ee20(iVar3,auStack_60,0x3f);
      *(undefined1 *)(iVar1 + 0x677) = 0;
    }
  }
  return;
}


