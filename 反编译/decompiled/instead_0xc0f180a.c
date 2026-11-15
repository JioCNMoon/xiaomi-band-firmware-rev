/* instead @ 0xc0f180a */

undefined4 instead(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  
  func_0x0c126950(unaff_r10 + 100);
  pcVar4 = *(code **)(*(int *)(unaff_r8 + 0x10) + 4);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)();
  }
  bVar1 = *(byte *)(*(int *)(unaff_r7 + 0xc) + 0x60);
  iVar3 = func_0x0c126990(uRam0c0f171c);
  uVar2 = uRam0c0f171c;
  if (-1 < iVar3) {
    *(undefined4 *)(unaff_r5 + (uint)bVar1 * 8) = 0;
    func_0x0c1269d0(uVar2);
  }
  func_0x0c13904c();
  return 0xfffffff4;
}

