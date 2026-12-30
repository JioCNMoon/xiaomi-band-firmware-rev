// FUN_0c0a67dc @ 0xc0a67dc  (thumb)

void FUN_0c0a67dc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  iVar1 = (**(code **)(*param_1 + 0xc))();
  if (iVar1 != 0) {
    iVar2 = FUN_0c0a68fc();
    if (iVar2 != 0) {
      FUN_0c0a690c(iVar1,1);
      (**(code **)(*param_1 + 0x14))(param_1,iVar1,param_3,*(code **)(*param_1 + 0x14),param_4);
      return;
    }
    (**(code **)(*param_1 + 0x14))(param_1,iVar1,param_3);
    pcVar4 = (code *)param_1[6];
    uVar3 = FUN_0c0a692c(iVar1);
    (*pcVar4)(uVar3,param_3);
    FUN_0c0a69f0(iVar1);
  }
  return;
}


