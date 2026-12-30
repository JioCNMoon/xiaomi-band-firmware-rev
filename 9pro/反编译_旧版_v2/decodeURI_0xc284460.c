// decodeURI @ 0xc284460  (thumb)

void decodeURI(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar5;
  bool bVar6;
  
  func_0x0c1e3e08();
  func_0x0c1b913a(*unaff_r6,0x130);
  uVar3 = func_0x0c1c13ec();
  func_0x0c1c303a(*unaff_r6,uVar3,0);
  func_0x0c2eee14(*unaff_r6,0x200c90a8,0xff,0);
  func_0x0c1c308a(*unaff_r6,2,0);
  func_0x0c1e44d8(*unaff_r6,0);
  func_0x0c1bc8b8(*unaff_r6,*unaff_r4,0xe,0);
  func_0x0c3dbc30(0,unaff_r7 + 0x3c);
  iRam200ce6b4 = func_0x0c1debbc();
  func_0x0c1b913a(iRam200ce6b4,0x130);
  func_0x0c1e44d8(iRam200ce6b4,0);
  func_0x0c1c308a(iRam200ce6b4,2,0);
  iVar5 = iRam200ce6b4;
  if (unaff_r8 == 1) {
    iVar4 = *(int *)(unaff_r7 + 0x44);
    if (iVar4 < 0xc) {
      if (iVar4 == 0) {
        *(undefined4 *)(unaff_r7 + 0x44) = 0xc;
      }
      uVar3 = 0x2c6c1bd9;
      iVar5 = iRam200ce6b4;
    }
    else {
      bVar6 = iVar4 != 0xc;
      if (bVar6) {
        iVar4 = iVar4 + -0xc;
      }
      uVar3 = 0x2c6c1bb7;
      if (bVar6) {
        *(int *)(unaff_r7 + 0x44) = iVar4;
      }
    }
  }
  else {
    uVar3 = 0x2c6c1bfb;
  }
  uVar3 = func_0x0c0645e0(uVar3);
  func_0x0c1e4450(iVar5,uVar3,*(undefined4 *)(unaff_r7 + 0x44),*(undefined4 *)(unaff_r7 + 0x40));
  uVar3 = func_0x0c1c13ec();
  iVar5 = iRam200ce6b4;
  func_0x0c1c303a(iRam200ce6b4,uVar3,0);
  func_0x0c2eee14(iVar5,0x200ba28c,0x99,0);
  func_0x0c1bc8b8(iRam200ce6b4,*unaff_r6,0xe,0);
  func_0x0c1bc880(iRam200ce6b4);
  sVar1 = *(short *)(iRam200ce6b4 + 0x1a);
  sVar2 = *(short *)(iRam200ce6b4 + 0x16);
  uRam200ce6a8 = func_0x0c3bda64();
  func_0x0c1baf58(uRam200ce6a8,0xa0,0x50);
  func_0x0c1c309a(uRam200ce6a8,0x28,0);
  func_0x0c1c2f3a(uRam200ce6a8,0xff277af7,0);
  func_0x0c1c2f4a(uRam200ce6a8,0xff,0);
  func_0x0c3bda96(uRam200ce6a8,0x2c689de2);
  func_0x0c06b0e8(6,0x2c6c1c28,0x2c6c1c1d,0x2c6c3b10);
  if ((short)((sVar1 + 1) - sVar2) < 0x7e) {
    func_0x0c1bafe2(uRam200ce6a8,5,0,0xfffffffc);
  }
  else {
    func_0x0c1bc8b8(uRam200ce6a8,iRam200ce6b4,0xe,0);
  }
  func_0x0c1c1158(uRam200ce6a8,&UNK_0c304279,7,0);
  uRam200a9df8 = func_0x0c28b810(&UNK_0c304201,5,0x2c6c33b9);
  return;
}


