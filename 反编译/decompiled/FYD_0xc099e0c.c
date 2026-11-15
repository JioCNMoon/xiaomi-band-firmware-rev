/* FYD @ 0xc099e0c */

void FYD(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  int iVar3;
  code *pcVar4;
  int unaff_r10;
  
  if (unaff_r10 != 0) {
    iVar2 = 0;
    do {
      pcVar4 = *(code **)(unaff_r4 + 0x24);
      iVar3 = iVar2 + 1;
      uVar1 = func_0x0c0a84b8(unaff_r4 + 0x14,iVar2);
      (*pcVar4)(uVar1,*(undefined4 *)(unaff_r4 + 0x28));
      iVar2 = iVar3;
    } while (unaff_r10 != iVar3);
    *(undefined4 *)(unaff_r4 + 0x18) = 0;
  }
  func_0x0c0a832c();
  func_0x0c0a832c(unaff_r4 + 0x14);
  func_0x0c0ada78();
  func_0x0c0adb38();
  return;
}

