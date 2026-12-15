// FUN_0c5e5c98 @ 0xc5e5c98  (thumb)

void FUN_0c5e5c98(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 auStack_58 [68];
  
  FUN_0c54f2e0(param_1,0x2cc364c4);
  iVar1 = FUN_0c54c764(0x2cc364c4,0);
  iVar4 = iVar1;
  if (iVar1 != 0) {
    iVar4 = 1;
  }
  *(char *)(param_1 + 0x1b0) = (char)iVar4;
  if ((((cRam20104dae == '\0') && (iVar1 != 0)) && (cRam201041cb != '\0')) && (cRam201041c7 != -1))
  {
    FUN_0c5e5c00(param_1);
  }
  uVar2 = FUN_0c54f31c(param_1,0x2ce0a768,0,3);
  *(undefined4 *)(param_1 + 0x18c) = uVar2;
  FUN_0c54f0a8(param_1,0x2ce0688c,0,0,0);
  iVar4 = *(int *)(param_1 + 0x18c);
  if (iVar4 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc3e800,0x2cc3e42c,iVar4,*puVar3);
  }
  if ((*(int *)(param_1 + 0x208) != 0) && (*(int *)(param_1 + 0x20c) == 0)) {
    uVar2 = FUN_0c54f370(*(int *)(param_1 + 0x208),1,4200000,0,0,0,1);
    *(undefined4 *)(param_1 + 0x20c) = uVar2;
  }
  if ((*(int *)(param_1 + 0x214) != 0) && (*(int *)(param_1 + 0x218) == 0)) {
    uVar2 = FUN_0c54f370(*(int *)(param_1 + 0x214),3,10000,0,0,0,3);
    *(undefined4 *)(param_1 + 0x218) = uVar2;
  }
  if ((*(int *)(param_1 + 0x220) != 0) && (*(int *)(param_1 + 0x224) == 0)) {
    uVar2 = FUN_0c54f370(*(int *)(param_1 + 0x220),4,10000,0,0,0,4);
    *(undefined4 *)(param_1 + 0x224) = uVar2;
  }
  func_0x0c596e18(auStack_58,0,0x40);
  FUN_0ca46938(auStack_58,0x3f,0x2cc355d4,*(undefined4 *)(iRam20104da8 + 400));
  FUN_0ca4ef40(3,0,0x2cc3e7cc,0x2cc3e42c,*(undefined4 *)(iRam20104da8 + 400));
  FUN_0c561a7c(0x2cc2f8b8,0xc5e4465,auStack_58,0);
  return;
}


