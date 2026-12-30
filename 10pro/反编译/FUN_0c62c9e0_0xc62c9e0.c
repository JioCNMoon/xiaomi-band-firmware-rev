// FUN_0c62c9e0 @ 0xc62c9e0  (thumb)

undefined4 FUN_0c62c9e0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0c6093a8(param_1,1);
  if (iVar1 != 5) {
    FUN_0c62bff4(param_1,1,7);
  }
  uVar3 = FUN_0c60ca08(param_1,1);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  uVar2 = (uint)uVar3;
  if ((int)(uint)(uVar2 < 2) <= iVar1) {
    if (iVar1 < (int)(uint)(uVar2 < 0x7fffffff)) {
      iVar1 = FUN_0c6093a8(param_1,2);
    }
    else {
      FUN_0c60b8d8(param_1,1,0x2cc067f0);
      iVar1 = FUN_0c6093a8(param_1,2);
    }
    if (0 < iVar1) {
      FUN_0c60c280(param_1,2,6);
    }
    FUN_0c6090bc(param_1,2);
    FUN_0c62c578(param_1,1,uVar2,0);
  }
  return 0;
}


