//  @ 0xc2075fc  (thumb)

void FUN_0c2075fc(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  short sStack_80;
  short sStack_7e;
  short sStack_7c;
  short sStack_7a;
  short sStack_78;
  short sStack_76;
  undefined4 uStack_74;
  undefined1 auStack_70 [28];
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  undefined4 uStack_44;
  short sStack_38;
  short sStack_36;
  
  iVar3 = func_0x0c1c098c(0x2c696da0);
  if ((iVar3 == 1) && ((*(byte *)(param_2 + 2) & 0x7f) == 0x16)) {
    iVar3 = *param_2;
    uVar4 = func_0x0c1c12d0(param_2);
    func_0x0c1c3e1c(auStack_54);
    func_0x0c1baae4(iVar3,0,auStack_54);
    uStack_50 = func_0x0c2f3b20(0x200c9c9c);
    uStack_44 = func_0x0c1c13ec();
    sVar1 = func_0x0c1ba2b8(iVar3,0);
    sVar2 = func_0x0c1ba18c(iVar3,0);
    uVar8 = 0;
    uStack_74 = 0;
    func_0x0c4349c0(auStack_70,0,0x1a);
    puVar9 = (undefined4 *)0x2c696d84;
    do {
      func_0x0c4349c0(&uStack_74,0,0x1e);
      iVar5 = func_0x0c434888(&uStack_74);
      iVar6 = func_0x0c434888(&uStack_74);
      uVar7 = func_0x0c0645e0(*puVar9);
      func_0x0c068350(auStack_70 + iVar5 + -4,0x1e - iVar6,0x2c64bb12,uVar7);
      if ((int)((0x41U >> (uVar8 & 0xff)) << 0x1f) < 0) {
        uStack_44 = 0xff999999;
      }
      else {
        uStack_44 = func_0x0c1c13ec();
      }
      FUN_0c1d9f40(&sStack_80,&uStack_74,uStack_50,(int)sStack_36,(int)sStack_38,0x1fff,0);
      if ((cRam200c9008 == '\t') || (sStack_76 = sStack_7e, cRam200c9008 == '\x11')) {
        sStack_76 = sStack_7e + 0x14;
      }
      sStack_7c = (0x16 - sStack_80 / 2) + *(short *)(iVar3 + 0x14) + sVar1 + (short)uVar8 * 0x2f;
      sStack_78 = sStack_7c + sStack_80;
      sStack_7a = (*(short *)(iVar3 + 0x16) + 0x16 + sVar2) - sStack_76 / 2;
      sStack_76 = sStack_7a + sStack_76;
      uVar8 = uVar8 + 1;
      func_0x0c1c5d14(uVar4,auStack_54,&sStack_7c,&uStack_74,0);
      puVar9 = puVar9 + 1;
    } while (uVar8 != 7);
  }
  return;
}


