// FUN_0c5df808 @ 0xc5df808  (thumb)

void FUN_0c5df808(int param_1)

{
  int iVar1;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_4;
  
  if (iRam20104d94 == 0) {
    uStack_4 = 0x2cc3d9e4;
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc3da38,&puStack_24);
    }
    return;
  }
  if (param_1 != 1) {
    if (param_1 != 2) {
      FUN_0ca4ef40(4,0,0x2cc3da48,0x2cc3d9e4);
      return;
    }
    uStack_20 = uRam2cdbc564;
    (**(code **)(**(int **)(iRam20104d94 + 4) + 0x18))
              (*(int **)(iRam20104d94 + 4),iRam20104d94,&uStack_20,5,0);
    return;
  }
  FUN_0c54f0a8(iRam20104d94,uRam2cdbc564,5,1000000);
  return;
}


