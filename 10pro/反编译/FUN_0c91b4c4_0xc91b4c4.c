// FUN_0c91b4c4 @ 0xc91b4c4  (thumb)

void FUN_0c91b4c4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  
  FUN_0c8cb8d4(param_1,param_3);
  iVar2 = FUN_0c689664(0x18);
  if (iVar2 != 0) {
    FUN_0c8614bc();
  }
  param_1[0xa0] = iVar2;
  iVar2 = FUN_0c689664(0x18);
  if (iVar2 != 0) {
    FUN_0c8614bc();
  }
  param_1[0xa1] = iVar2;
  func_0x0ca003b0(param_1[5],100);
  func_0x0ca003d8(param_1[5],0);
  func_0x0ca00860(param_1[5],0);
  func_0x0ca00f58(param_1[5],0);
  func_0x0ca00bd0(param_1[5],2,0);
  func_0x0ca006c8(param_1[5],0);
  if ((*(byte *)(param_1 + 0x9d) & 1) == 0) {
    *(ushort *)(param_1 + 0x9d) = *(byte *)(param_1 + 0x9d) & 1;
    bVar1 = *(byte *)(param_1 + 0x9a);
  }
  else {
    *(undefined1 *)param_1[0x9f] = 0;
    param_1[0x9e] = 0;
    bVar1 = *(byte *)(param_1 + 0x9a);
  }
  if ((bVar1 & 1) == 0) {
    *(ushort *)(param_1 + 0x9a) = bVar1 & 1;
  }
  else {
    *(undefined1 *)param_1[0x9c] = 0;
    param_1[0x9b] = 0;
  }
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  *(undefined1 *)((int)param_1 + 0x259) = 0;
  (**(code **)(*param_1 + 0x50))(param_1,0x93,0x2cca76ac);
  func_0x0ca000c0(param_1[5],4);
  FUN_0c8c91e4(param_1);
  return;
}


