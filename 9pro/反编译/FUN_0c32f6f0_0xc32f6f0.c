// FUN_0c32f6f0 @ 0xc32f6f0  (thumb)

void FUN_0c32f6f0(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_0c3271e4(*param_2);
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  iVar5 = (int)uVar7;
  if (iVar5 != 0) {
    uVar1 = *(undefined2 *)(iVar5 + 4);
    if ((int)((uint)*(byte *)(iVar5 + 10) << 0x1f) < 0) {
      *(byte *)(iVar5 + 10) = *(byte *)(iVar5 + 10) & 0xfe;
      iVar3 = FUN_0c3272d4(*(undefined2 *)(iVar6 + 2));
      if ((param_1 == 0) && (iVar3 != 0)) {
        FUN_0c32ecc0(iVar5);
      }
      iVar4 = marginTop(iVar5);
      if (iVar4 == 0) {
        FUN_0c32934c(iVar5,iVar3,0,0xc5);
      }
    }
    if (param_1 != 0) {
      iVar5 = FUN_0c3272b0(uVar1);
      uVar2 = FUN_0c329064();
      *(undefined1 *)(iVar5 + 0x2e) = uVar2;
      iVar5 = 0;
      while (iVar5 = FUN_0c32a860(iVar5,uVar1), iVar5 != 0) {
        if (*(char *)(iVar5 + 9) == '\x03') {
          FUN_0c32acb4();
        }
      }
    }
  }
  FUN_0c070790(iVar6);
  return;
}


