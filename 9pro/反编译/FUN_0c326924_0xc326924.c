//  @ 0xc326924  (thumb)

void FUN_0c326924(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c3268e4(param_3 + 0x10,*(undefined2 *)(param_3 + 0x16));
  if ((iVar1 != 0) && (*(short *)(iVar1 + 4) == 4)) {
    iVar3 = *(int *)(iVar1 + 0x10);
    iVar2 = func_0x0c071170(0x18);
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar3 + 0x18);
    if (param_2 == 1) {
      *(undefined4 *)(iVar2 + 0xc) = 1;
      func_0x0c329df0(iVar1);
    }
    else {
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined2 *)(iVar3 + 0x10) = *(undefined2 *)(param_3 + 0x16);
      *(undefined2 *)(iVar1 + 4) = 1;
      FUN_0c31f094(param_3 + 0x10,iVar3);
    }
    func_0x0c3363e4(iVar2);
  }
  func_0x0c070790(param_3);
  return;
}


