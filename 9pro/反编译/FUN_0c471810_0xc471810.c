// FUN_0c471810 @ 0xc471810  (thumb)

void FUN_0c471810(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  func_0x0c4349c0(param_2,0,param_3,param_4,param_4);
  FUN_0c30ab68(param_1);
  if (*(int *)(param_1 + 0x30) == 2) {
    FUN_0c0675c0(param_2,0x2c6f37ac,param_3 + -1);
  }
  else if (*(char *)(param_1 + 0x38) == '\0') {
    if (0 < *(int *)(param_1 + 0x28)) {
      iVar1 = FUN_0c307b3a(*(undefined4 *)(param_1 + 8));
      func_0x0c4349c0(iVar1,0,*(undefined4 *)(*(int *)(param_1 + 8) + 0xc0),*(int *)(param_1 + 8),
                      param_4);
      if ((0 < *(int *)(param_1 + 0x28)) &&
         (iVar2 = FUN_0c307c18(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 0x28),iVar1,0),
         iVar2 == 1)) {
        FUN_0c0675c0(param_2,iVar1 + 10,param_3 + -1);
      }
      FUN_0c307b8a(*(undefined4 *)(param_1 + 8),iVar1);
    }
  }
  else {
    FUN_0c0669b4(param_2,param_1 + 0x38);
  }
  FUN_0c308c48(param_1,param_2,param_3);
  return;
}


