// FUN_0c238934 @ 0xc238934  (thumb)

void FUN_0c238934(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_168 [2];
  undefined1 uStack_160;
  
  iVar1 = iRam200cb8ec;
  iVar2 = 0;
  iVar3 = 0;
  func_0x0c4349c0(auStack_168,0,0x150);
  func_0x0c4349c0(auStack_168,0,0x150);
  uStack_160 = 0;
  auStack_168[0] = 0x640511;
  do {
    if (iVar1 <= iVar2) {
LAB_0c23898e:
      iVar1 = FUN_0c23866c(iVar3,*(undefined1 *)(param_1 + 0x1f));
      if (iVar1 < 0) {
        uStack_160 = 0xff;
      }
      FUN_0c44f53e(auStack_168);
      return;
    }
    iVar3 = FUN_0c237528(iVar2);
    if ((iVar3 != 0) && (*(int *)(param_1 + 0x10) == *(int *)(iVar3 + 0x38))) {
      FUN_0c06b0e8(6,0x2c6a560a,0x2c6a544b,0x2c6a838b,*(int *)(param_1 + 0x10),
                   *(undefined1 *)(param_1 + 0x1f));
      goto LAB_0c23898e;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}


