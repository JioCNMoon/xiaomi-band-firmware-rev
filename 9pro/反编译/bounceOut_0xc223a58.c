// bounceOut @ 0xc223a58  (thumb)

void bounceOut(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_68;
  undefined1 auStack_64 [64];
  
  if ((((iRam200cb400 != 0) && ((uVar1 = FUN_0c223a1c(), 1 < uVar1 || ((short)uRam200cb104 != 0))))
      && ((uVar1 = FUN_0c223a1c(), 1 < uVar1 || ((short)uRam200cb104 == 0)))) &&
     (1 < *(ushort *)(iRam200cb400 + 2))) {
    for (uVar1 = 0; (uVar1 & 0xffff) < (uint)*(ushort *)(iRam200cb400 + 2); uVar1 = uVar1 + 1) {
      iVar7 = *(int *)(iRam200cb400 + uVar1 * 4 + 0x664);
      if (iVar7 == 0) {
        return;
      }
      iVar3 = func_0x0c1c073c(iVar7,0);
      iVar4 = func_0x0c1c073c(iVar7,1);
      iVar5 = func_0x0c1c073c(iVar7,2);
      iVar7 = func_0x0c1c073c(iVar7,3);
      if (iVar3 == 0) {
        return;
      }
      if (iVar4 == 0) {
        return;
      }
      if (iVar5 == 0) {
        return;
      }
      if (iVar7 == 0) {
        return;
      }
      if (uVar1 == 0xb) {
        func_0x0c06b0e8(3,0x2c69cfa7,0x2c69cf80,0x2c69e4a7,0xb);
        return;
      }
      uRam200caecc = uRam200cb104;
      if (uVar1 == 0) {
        iVar6 = 0x200caec8;
      }
      else {
        iVar6 = ((uVar1 & 0xff) - 1 & 0xff) * 0x48 + 0x200cb10c;
      }
      if (0x3c < *(uint *)(iVar6 + 4)) {
        *(undefined4 *)(iVar6 + 4) = 0x3c;
      }
      func_0x0c1e3e08(iVar3,iVar6 + 8);
      func_0x0c1e17d8(iVar5,0x2c69cfbf);
      uStack_68 = 0;
      func_0x0c4349c0(auStack_64,0,0x3c);
      func_0x0c1e4450(iVar4,0x2c64bb12,&uStack_68);
      uVar2 = func_0x0c1c13ec();
      func_0x0c1c303a(iVar3,uVar2,0);
      func_0x0c1c303a(iVar4,0xffaaaaaa,0);
      func_0x0c1e17d8(iVar5,0x2c69cfbf);
      func_0x0c1bba44(iVar7,1);
      if (((uint)bRam200cb3e9 == (uVar1 & 0xff)) && (bRam200cb070 - 2 < 2)) {
        func_0x0c1c303a(iVar3,0xff0fffa9,0);
        func_0x0c1c303a(iVar4,0xff0fffa9,0);
        func_0x0c1e17d8(iVar5,0x2c69cfe5);
        func_0x0c1bbaba(iVar7,1);
        if (cRam200cb4e4 == '\x02') {
          func_0x0c472374();
        }
        else {
          func_0x0c46e654(iVar7);
        }
      }
    }
  }
  return;
}


