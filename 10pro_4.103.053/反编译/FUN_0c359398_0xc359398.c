// FUN_0c359398 @ 0xc359398  (thumb)

undefined4 FUN_0c359398(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0ca27f7c(0x2cbfd0b0,0x1ff,param_3,param_4,param_4);
  if (iVar1 == -1) {
    piVar2 = (int *)FUN_0ca40254();
    if (*piVar2 == 0x11) goto LAB_0c3593aa;
    puVar3 = (undefined4 *)FUN_0ca40254();
    uVar4 = 0x2cbfd0bc;
LAB_0c35940c:
    FUN_0ca4ef40(3,0,uVar4,*puVar3);
    FUN_0ca4ef40(6,0,0x2cbfd0e8,0xffffffff);
  }
  else {
LAB_0c3593aa:
    iVar1 = FUN_0ca27f7c(0x2cbfd10c,0x1ff);
    if (iVar1 == -1) {
      piVar2 = (int *)FUN_0ca40254();
      if (*piVar2 != 0x11) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        uVar4 = 0x2cbfd11c;
        goto LAB_0c35940c;
      }
    }
    FUN_0ca4ef40(6,0,0x2cbfd0e8,0);
    FUN_0c367144();
    FUN_0c3523b0();
    FUN_0c36601c();
    FUN_0c366d68();
    FUN_0c362838();
    FUN_0c3640cc();
    FUN_0c3564a0();
    FUN_0c350fcc();
    iVar1 = FUN_0c35d598();
    if (iVar1 == 0) {
      iVar1 = FUN_0c367338(7);
      if (iVar1 != 0) {
        FUN_0ca4ef40(7,0,0x2cbfd14c,0x2cda0104);
      }
      return 0;
    }
  }
  return 0xffffffff;
}


