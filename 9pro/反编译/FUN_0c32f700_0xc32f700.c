// FUN_0c32f700 @ 0xc32f700  (thumb)

void FUN_0c32f700(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  int unaff_r7;
  int unaff_r8;
  
  if (param_1 != 0) {
    uVar1 = *(undefined2 *)(param_1 + 4);
    if ((int)((uint)*(byte *)(param_1 + 10) << 0x1f) < 0) {
      *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) & 0xfe;
      iVar3 = FUN_0c3272d4(*(undefined2 *)(param_2 + 2));
      if ((unaff_r8 == 0) && (iVar3 != 0)) {
        *(int *)(unaff_r7 + 4) = iVar3;
        FUN_0c32ecc0(param_1);
        iVar3 = *(int *)(unaff_r7 + 4);
      }
      *(int *)(unaff_r7 + 4) = iVar3;
      iVar3 = marginTop(param_1);
      if (iVar3 == 0) {
        FUN_0c32934c(param_1,*(undefined4 *)(unaff_r7 + 4),0,0xc5);
      }
    }
    if (unaff_r8 != 0) {
      iVar3 = FUN_0c3272b0(uVar1);
      uVar2 = FUN_0c329064();
      *(undefined1 *)(iVar3 + 0x2e) = uVar2;
      iVar3 = 0;
      while (iVar3 = FUN_0c32a860(iVar3,uVar1), iVar3 != 0) {
        if (*(char *)(iVar3 + 9) == '\x03') {
          FUN_0c32acb4();
        }
      }
    }
  }
  FUN_0c070790(param_2);
  return;
}


