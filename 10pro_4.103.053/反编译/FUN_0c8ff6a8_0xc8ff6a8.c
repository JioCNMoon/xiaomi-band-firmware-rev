// FUN_0c8ff6a8 @ 0xc8ff6a8  (thumb)

bool FUN_0c8ff6a8(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccd6bb0,0x2ccd6b9c,0x2ce05744);
LAB_0c8ff728:
    bVar2 = false;
  }
  else {
    iVar3 = func_0x0c597140(param_1,0x2cd0f1e4);
    if (iVar3 != 0) {
      iVar3 = (**(code **)(iRam200eb21c + 0x58))(param_1);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cc85384,0x2ccd6b9c,0x2ce05744,param_1);
        goto LAB_0c8ff728;
      }
      iVar4 = func_0x0c597140(0x201194a0,param_1);
      if (iVar4 == 0) {
        FUN_0ca4ef40(6,0,0x2ccd6bc8,0x2ccd6b9c,0x2ce05744,param_1);
        return true;
      }
      FUN_0ca4ef40(6,0,0x2ccd6be0,0x2ccd6b9c,0x2ce05744,*(undefined2 *)(iVar3 + 0x16),param_1);
    }
    cVar1 = func_0x0c5975d8(param_1);
    iVar3 = FUN_0c54c4dc(0x2ccd6bfc,param_1);
    FUN_0ca4ee20(0x201194a0,param_1,cVar1 + '\x01');
    bVar2 = iVar3 == 0;
  }
  return bVar2;
}


