// FUN_0c093f0c @ 0xc093f0c  (thumb)

void FUN_0c093f0c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_3c;
  int iStack_38;
  undefined1 auStack_34 [4];
  int iStack_30;
  undefined4 *puStack_24;
  
  iVar1 = *param_1;
  if (param_2 == 0) {
    *(undefined1 *)(iVar1 + 0xdc) = 1;
    func_0x0c4349c0(auStack_34,0,0x10);
    puStack_24 = (undefined4 *)(iVar1 + 0x9c);
    iStack_30 = func_0x0c434888();
    iStack_30 = iStack_30 + 1;
    auStack_34[0] = 0;
    FUN_0c093e64(*(undefined4 *)(iVar1 + 0xec),auStack_34,&UNK_0c110443,0);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0xec);
    *(undefined1 *)(iVar1 + 0xdc) = 3;
    if (*(int *)(iVar2 + 4) != 0) {
      uStack_3c = 2;
      iStack_38 = param_2;
      func_0x0c4349c0(auStack_34,0,0x10);
      iStack_30 = 8;
      puStack_24 = &uStack_3c;
      auStack_34[0] = 2;
      (**(code **)(iVar2 + 4))(iVar2,param_2,auStack_34,iVar1 + 0x9c);
    }
  }
  FUN_0c070790(param_1);
  return;
}


