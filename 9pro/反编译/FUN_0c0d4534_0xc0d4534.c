//  @ 0xc0d4534  (thumb)

undefined4 FUN_0c0d4534(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  iVar1 = func_0x0c07112c(0x398);
  if (iVar1 != 0) {
    iVar2 = func_0x0c07112c(0xb8);
    if (iVar2 != 0) {
      uStack_30 = uRam2c63be63;
      uStack_2c = uRam2c63be67;
      uVar6 = 0;
      iVar7 = iVar1;
      do {
        iVar8 = iVar2 + uVar6 * 4;
        func_0x0c068350(iVar8,4,0x2c7af0ac,uVar6);
        *(int *)(iVar7 + 8) = iVar8;
        func_0x0c4349f0(iVar7,&uStack_30,6);
        if (uVar6 == 2) {
          uVar4 = 0x10;
          bVar9 = true;
          cVar5 = '\x02';
        }
        else if ((uVar6 & 0xff) < 0xd) {
          bVar9 = true;
          uVar3 = 1 << (uVar6 & 0xff);
          if ((uVar3 & 0x1500) == 0) {
            bVar9 = (uVar3 & 0x50) != 0;
            uVar4 = 0x10;
            cVar5 = '\0';
          }
          else {
            cVar5 = ((uVar6 & 0xff) == 10) * '\x02';
            uVar4 = 0x11;
          }
        }
        else {
          cVar5 = '\0';
          bVar9 = false;
          uVar4 = 0x10;
        }
        uVar3 = uVar6 + 1;
        *(undefined1 *)(iVar7 + 0x12) = 0xc4;
        *(char *)(iVar7 + 0x13) = (char)uVar6;
        *(undefined4 *)(iVar7 + 0xc) = uVar4;
        *(bool *)(iVar7 + 0x10) = bVar9;
        *(char *)(iVar7 + 0x11) = cVar5;
        iVar7 = iVar7 + 0x14;
        uVar6 = uVar3;
      } while (uVar3 != 0x2e);
      uRam200ba098 = 0x2e;
      iRam200ba09c = iVar1;
      func_0x0c2dd3d4();
      func_0x0c070790(iVar2);
    }
    func_0x0c070790(iVar1);
  }
  FUN_0c0d2228(0x2c63be51);
  return 1;
}


