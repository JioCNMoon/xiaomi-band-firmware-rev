//  @ 0xc25f168  (thumb)

void FUN_0c25f168(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int unaff_r6;
  int iVar6;
  int unaff_r7;
  
  if (param_1 == 0x11) {
    pcVar4 = (char *)(unaff_r7 + 0xc);
    iVar5 = unaff_r6;
    iVar6 = unaff_r6;
    do {
      cVar1 = *pcVar4;
      unaff_r6 = unaff_r6 + 1;
      if (cVar1 != ':') {
        iVar6 = unaff_r7 + 0xc;
      }
      if (cVar1 != ':') {
        *(char *)(iVar6 + iVar5) = cVar1;
        iVar5 = iVar5 + 1;
      }
      pcVar4 = pcVar4 + 1;
    } while (unaff_r6 != 0x11);
    *(undefined1 *)(unaff_r7 + 0xc + iVar5) = 0;
  }
  func_0x0c0665b6();
  func_0x0c434888();
  func_0x0c06b0e8(6,0x2c6b300b,0x2c6655dc,0x2c6b4356);
  uVar2 = func_0x0c1bf09c();
  func_0x0c1baf58(uVar2,0xd2);
  func_0x0c1bafe2(uVar2,2,0,0x1f0);
  func_0x0c1f0074(uVar2,0);
  func_0x0c1c309a(uVar2,0x1c,0);
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c2f3a(uVar2,uVar3,0);
  uVar3 = func_0x0c1c13ec();
  *(undefined4 *)(unaff_r7 + 4) = uVar3;
  uVar3 = func_0x0c1c13a8();
  uVar2 = func_0x0c1c9738(uVar2,0xbc,uVar3,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c1efff6();
  func_0x0c1ca570(uVar2);
  func_0x0c1c2f9a(uVar2,uVar3,0);
  func_0x0c1c2faa(uVar2,0);
  return;
}


