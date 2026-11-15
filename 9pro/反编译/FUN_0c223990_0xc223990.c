//  @ 0xc223990  (thumb)

void FUN_0c223990(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r5;
  undefined4 *unaff_r6;
  int iVar6;
  int iVar7;
  int unaff_r8;
  int *unaff_r11;
  undefined4 in_cr2;
  
  uVar3 = unaff_r6[1];
  uVar5 = unaff_r6[4];
  iVar6 = unaff_r6[5];
  iVar7 = unaff_r6[6];
  coprocessor_load(0xc,in_cr2,*unaff_r6);
  while( true ) {
    iVar1 = func_0x0c1c073c(unaff_r5,uVar3);
    iVar2 = func_0x0c1c073c(unaff_r5,3);
    if (iVar6 == 0) {
      return;
    }
    if (unaff_r8 == 0) {
      return;
    }
    if (iVar1 == 0) {
      return;
    }
    if (iVar2 == 0) break;
    if (uVar5 == 0xb) {
      func_0x0c06b0e8(3,0x2c69cfa7,0x2c69cf80,0x2c69e4a7);
      return;
    }
    uRam200caecc = uRam200cb104;
    *(uint *)(iVar7 + 4) = uVar5 & 0xff;
    if (uVar5 == 0) {
      iVar4 = 0x200caec8;
    }
    else {
      iVar4 = ((uVar5 & 0xff) - 1 & 0xff) * 0x48 + 0x200cb10c;
    }
    if (0x3c < *(uint *)(iVar4 + 4)) {
      *(undefined4 *)(iVar4 + 4) = 0x3c;
    }
    func_0x0c1e3e08(iVar6,iVar4 + 8);
    func_0x0c1e17d8(iVar1,0x2c69cfbf);
    *(undefined4 *)(iVar7 + 8) = 0;
    func_0x0c4349c0(iVar7 + 0xc,0,0x3c);
    func_0x0c1e4450(unaff_r8,0x2c64bb12,iVar7 + 8);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c303a(iVar6,uVar3,0);
    func_0x0c1c303a(unaff_r8,0xffaaaaaa,0);
    func_0x0c1e17d8(iVar1,0x2c69cfbf);
    func_0x0c1bba44(iVar2,1);
    if (((uint)bRam200cb3e9 == *(uint *)(iVar7 + 4)) && (bRam200cb070 - 2 < 2)) {
      func_0x0c1c303a(iVar6,0xff0fffa9,0);
      func_0x0c1c303a(unaff_r8,0xff0fffa9,0);
      func_0x0c1e17d8(iVar1,0x2c69cfe5);
      func_0x0c1bbaba(iVar2,1);
      if (cRam200cb4e4 == '\x02') {
        func_0x0c472374();
      }
      else {
        func_0x0c46e654(iVar2);
      }
    }
    uVar5 = uVar5 + 1;
    if ((uint)*(ushort *)(*unaff_r11 + 2) <= (uVar5 & 0xffff)) {
      return;
    }
    unaff_r5 = *(int *)(*unaff_r11 + uVar5 * 4 + 0x664);
    if (unaff_r5 == 0) {
      return;
    }
    iVar6 = func_0x0c1c073c(unaff_r5,0);
    unaff_r8 = func_0x0c1c073c(unaff_r5,1);
    uVar3 = 2;
  }
  return;
}


