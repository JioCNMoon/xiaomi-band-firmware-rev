// FUN_0c906b68 @ 0xc906b68  (thumb)

int FUN_0c906b68(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_30 [32];
  
  if (param_1 == 0) {
    return 0;
  }
  FUN_0c54c4dc(0x2ccd8778,0x2cc87b70);
  FUN_0c54c4dc(0x2ccd87a4,0x2cc53478);
  FUN_0c54c4dc(0x2ccd87d0,0x2cc534b8);
  FUN_0c54c4dc(0x2ccd87fc,0x2cc87b70);
  FUN_0c54c4dc(0x2ccd882c,0x2cc87b70);
  FUN_0c54c4dc(0x2ccd885c,0x2cc87b70);
  FUN_0c54c4dc(0x2ccd8888,0x2cc87b70);
  FUN_0c54c4dc(0x2ccd88b4,0x2cc87b70);
  FUN_0c54c4dc(0x2ccd88e0,0x2cc87b70);
  FUN_0c54c4dc(0x2ccd890c,0x2cc87b70);
  FUN_0c54c4dc(0x2ccd8938,0x2cc87b70);
  FUN_0c54c4dc(0x2ccd8964,0x2cc87b70);
  FUN_0c54c4dc(0x2cc534a0,0x2cc53478);
  FUN_0c54c4dc(0x2cc534d4,0x2cc534b8);
  FUN_0c54c4dc(0x2cc851ec,0x2ccd8480);
  FUN_0c54c4dc(0x2cc851b8,0);
  FUN_0c54c4dc(0x2cc5340c,0);
  FUN_0c54c4dc(0x2cc53430,0);
  FUN_0c54c84c(0x2cc53458,0);
  FUN_0c54c84c(0x2ccd8990,4);
  FUN_0c54c84c(0x2ccd89b0,1);
  FUN_0ca46938(auStack_30,0x20,0x2ccb3144,1);
  iVar1 = FUN_0ca3ffd0(0x2ccd89d0);
  if (iVar1 != 0) {
    iVar1 = FUN_0ca40044(0x2ccd89d0,auStack_30,1);
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  iVar1 = func_0x0c5975d8(auStack_30);
  iVar1 = FUN_0c54bd98(0x2ccd89d0,auStack_30,iVar1 + 1,0);
  return iVar1;
}


