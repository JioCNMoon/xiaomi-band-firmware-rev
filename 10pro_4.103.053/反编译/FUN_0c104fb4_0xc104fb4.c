// FUN_0c104fb4 @ 0xc104fb4  (thumb)

int FUN_0c104fb4(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 *puStack_20;
  
  uStack_28 = 0;
  iStack_24 = 0;
  puStack_20 = param_3;
  func_0x0c113b24();
  FUN_0c104f70(0x24,&uStack_28);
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
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uStack_28;
  }
  return iVar2 + 1;
}


