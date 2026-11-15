//  @ 0xc2339d4  (thumb)

void FUN_0c2339d4(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r6;
  int unaff_r7;
  int iVar7;
  
  func_0x0c1e17d8();
  func_0x0c1bafe2();
  func_0x0c1bba44();
  func_0x0c1c1158();
  iVar2 = func_0x0c1debbc();
  uVar6 = 0;
  func_0x0c1e44d8(iVar2,3);
  func_0x0c2eee14(iVar2,0x200ca518,0x99,0);
  func_0x0c1c308a(iVar2,1,0);
  func_0x0c1c303a(iVar2,0xff000000,0);
  func_0x0c1baf58(iVar2,0xcc,0x1d);
  func_0x0c1bafe2(iVar2,1,0x14,0x9e);
  *(undefined4 *)(unaff_r7 + 0x8c) = 0;
  func_0x0c4349c0(unaff_r7 + 0x90,0,0x7c);
  iVar5 = *(int *)(unaff_r6 + 0x14);
  if (iVar5 == 0) {
    uVar3 = 0x2c6a35d8;
  }
  else if (iVar5 == 0x7f) {
    uVar3 = 0x2c6a35e3;
  }
  else if (iVar5 == 0x100) {
    uVar3 = 0x2c6a35f3;
  }
  else {
    if (iVar5 != 0x200) {
      func_0x0c4349c0(unaff_r7 + 0x10c,0,0xd2);
      uVar3 = func_0x0c2381b4();
      iVar5 = 0;
      *(undefined4 *)(unaff_r7 + 4) = uVar3;
      do {
        uVar1 = uVar6 & 0xff;
        uVar6 = uVar6 + 1;
        if ((*(int *)(unaff_r6 + 0x14) >> uVar1 & 1U) != 0) {
          if (*(int *)(unaff_r7 + 4) < 2) {
            iVar4 = 0x2c696d84;
          }
          else {
            iVar4 = 0x2c694f94;
          }
          uVar3 = func_0x0c0645e0(*(undefined4 *)(iVar4 + (uVar6 % 7) * 4));
          func_0x0c068350(iVar5 * 0x1e + unaff_r7 + 0x10c,0x1e,0x2c64bb12,uVar3);
          iVar5 = iVar5 + 1;
        }
      } while (uVar6 != 7);
      iVar4 = unaff_r7 + 0x10c;
      for (iVar7 = 0; iVar5 != iVar7; iVar7 = iVar7 + 1) {
        func_0x0c0665b6(unaff_r7 + 0x8c,iVar4);
        iVar4 = iVar4 + 0x1e;
      }
      goto LAB_0c233a6e;
    }
    uVar3 = 0x2c6a3601;
  }
  uVar3 = func_0x0c0645e0(uVar3);
  func_0x0c068350(unaff_r7 + 0x8c,0x40,0x2c64bb12,uVar3);
LAB_0c233a6e:
  if (iVar2 != 0) {
    func_0x0c1e3e08(iVar2,unaff_r7 + 0x8c);
  }
  uVar3 = func_0x0c2374ec(*(undefined1 *)(unaff_r6 + 4));
  *(undefined4 *)(unaff_r7 + 4) = uVar3;
  func_0x0c2374b8(*(undefined1 *)(unaff_r6 + 4));
  func_0x0c1e4450();
  func_0x0c1f0008();
  return;
}


