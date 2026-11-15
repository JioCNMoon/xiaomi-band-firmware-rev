//  @ 0xc316004  (thumb)

void FUN_0c316004(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    for (iVar3 = *param_3; iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
      iVar1 = FUN_0c315f9c(iVar3,*(undefined1 *)(iVar3 + 6),0x41);
      if (*(int *)(iVar1 + 0x14) == 0) {
        uVar2 = func_0x0c071170(0x3e);
        *(undefined4 *)(iVar1 + 0x14) = uVar2;
        func_0x0c4349f0(uVar2,iVar3 + 8,0x3e);
        *(ushort *)(iVar1 + 0x24) = *(ushort *)(iVar1 + 0x24) | 0x2000;
      }
      else {
        unsubscribeBaromteter();
      }
    }
    FUN_0c3154b8();
  }
  FUN_0c30e936(param_3);
  func_0x0c070790(param_3);
  return;
}


