// __createVdom @ 0xc233920  (thumb)

void __createVdom(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int unaff_r6;
  int unaff_r7;
  int iVar9;
  
  func_0x0c1e17d8();
  func_0x0c1bafe2();
  func_0x0c1bba44();
  func_0x0c1c1158();
  uVar2 = func_0x0c2374ec(*(undefined1 *)(unaff_r6 + 4));
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  func_0x0c2374b8(*(undefined1 *)(unaff_r6 + 4));
  func_0x0c1e4450();
  if (iRam200cb8ec < 2) goto LAB_0c23381e;
  puVar3 = (undefined4 *)func_0x0c23c2a0();
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  if ((int)puVar3[0xf] < 0) {
    return;
  }
  uVar2 = func_0x0c1debbc();
  uVar4 = func_0x0c2f3b20(0x200c9c9c);
  func_0x0c1c305a(uVar2,uVar4,0);
  func_0x0c1c308a(uVar2,1,0);
  func_0x0c1c303a(uVar2,0xff000000,0);
  func_0x0c1baf58(uVar2,0x89,0x25);
  func_0x0c1bafe2(uVar2,1,0x14,0x78);
  uVar4 = func_0x0c1deba0();
  func_0x0c1e17d8();
  func_0x0c1bafe2(uVar4,1,0xe3,0x86);
  func_0x0c1bba44(uVar4,2);
  func_0x0c1c1158(uVar4,&UNK_0c2aea5d,7,3);
  iVar5 = func_0x0c1debbc();
  uVar8 = 0;
  func_0x0c1e44d8(iVar5,3);
  func_0x0c2eee14(iVar5,0x200ca518,0x99,0);
  func_0x0c1c308a(iVar5,1,0);
  func_0x0c1c303a(iVar5,0xff000000,0);
  func_0x0c1baf58(iVar5,0xcc,0x1d);
  func_0x0c1bafe2(iVar5,1,0x14,0x9e);
  *(undefined4 *)(unaff_r7 + 0x8c) = 0;
  func_0x0c4349c0(unaff_r7 + 0x90,0,0x7c);
  iVar7 = puVar3[5];
  if (iVar7 == 0) {
    uVar4 = 0x2c6a35d8;
LAB_0c233a5c:
    uVar4 = func_0x0c0645e0(uVar4);
    func_0x0c068350(unaff_r7 + 0x8c,0x40,0x2c64bb12,uVar4);
  }
  else {
    if (iVar7 == 0x7f) {
      uVar4 = 0x2c6a35e3;
      goto LAB_0c233a5c;
    }
    if (iVar7 == 0x100) {
      uVar4 = 0x2c6a35f3;
      goto LAB_0c233a5c;
    }
    if (iVar7 == 0x200) {
      uVar4 = 0x2c6a3601;
      goto LAB_0c233a5c;
    }
    func_0x0c4349c0(unaff_r7 + 0x10c,0,0xd2);
    uVar4 = func_0x0c2381b4();
    iVar7 = 0;
    *(undefined4 *)(unaff_r7 + 4) = uVar4;
    do {
      uVar1 = uVar8 & 0xff;
      uVar8 = uVar8 + 1;
      if (((int)puVar3[5] >> uVar1 & 1U) != 0) {
        if (*(int *)(unaff_r7 + 4) < 2) {
          iVar6 = 0x2c696d84;
        }
        else {
          iVar6 = 0x2c694f94;
        }
        uVar4 = func_0x0c0645e0(*(undefined4 *)(iVar6 + (uVar8 % 7) * 4));
        func_0x0c068350(iVar7 * 0x1e + unaff_r7 + 0x10c,0x1e,0x2c64bb12,uVar4);
        iVar7 = iVar7 + 1;
      }
    } while (uVar8 != 7);
    iVar6 = unaff_r7 + 0x10c;
    for (iVar9 = 0; iVar7 != iVar9; iVar9 = iVar9 + 1) {
      func_0x0c0665b6(unaff_r7 + 0x8c,iVar6);
      iVar6 = iVar6 + 0x1e;
    }
  }
  if (iVar5 != 0) {
    func_0x0c1e3e08(iVar5,unaff_r7 + 0x8c);
  }
  uVar4 = func_0x0c2374ec(*(undefined1 *)(puVar3 + 1));
  *(undefined4 *)(unaff_r7 + 4) = uVar4;
  uVar4 = func_0x0c2374b8(*(undefined1 *)(puVar3 + 1));
  func_0x0c1e4450(uVar2,*(undefined4 *)(unaff_r7 + 4),uVar4,*puVar3);
LAB_0c23381e:
  func_0x0c1f0008();
  return;
}


