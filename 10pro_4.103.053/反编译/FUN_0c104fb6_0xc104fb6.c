// FUN_0c104fb6 @ 0xc104fb6  (thumb)

int FUN_0c104fb6(int param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  
  iStack_28 = param_4;
  iStack_24 = param_4;
  piStack_20 = param_3;
  func_0x0c113b24();
  FUN_0c104f70(0x24,&iStack_28);
  FUN_0c104f70(0x20,&iStack_24);
  iVar1 = iStack_24;
  if ((iStack_24 == 0x265) || (iStack_24 == 0x555)) {
    uVar3 = 0x2ce15f71;
  }
  else if (iStack_24 == 0x255) {
    uVar3 = 0x2ce15f7e;
  }
  else {
    uVar3 = 0x2ce15f90;
    if (iStack_24 == 0x355) {
      uVar3 = 0x2ce15f8a;
    }
  }
  iVar2 = FUN_0c0c118c(uVar3);
  if (param_1 != 0) {
    FUN_0c0c0c6c(param_1,uVar3,iVar2 + 1);
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar1;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iStack_28;
  }
  return iVar2 + 1;
}


