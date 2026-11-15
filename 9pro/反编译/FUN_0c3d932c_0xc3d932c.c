//  @ 0xc3d932c  (thumb)

void FUN_0c3d932c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined2 auStack_70 [2];
  undefined2 auStack_6c [2];
  undefined2 auStack_68 [2];
  undefined2 uStack_64;
  undefined1 uStack_62;
  undefined *puStack_60;
  undefined2 *puStack_5c;
  undefined2 *puStack_58;
  undefined2 *puStack_54;
  undefined2 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int iStack_38;
  
  auStack_48[0] = *(undefined1 *)(param_1[1] + 0x48);
  iStack_44 = *param_1;
  iStack_40 = param_1[1];
  piStack_3c = (int *)param_1[2];
  iStack_38 = param_1[3];
  if (iStack_44 == 2) {
    iVar3 = *piStack_3c;
    if (iVar3 == 0x2001e09) {
      uVar4 = (uint)bRam200cad3c;
      if (uVar4 != 0) {
        return;
      }
      func_0x0c06b0e8(6,0x2c752e39,0x2c624167,0x2c753ef4);
      uVar2 = func_0x0c06b470(0);
      func_0x0c417d64(0x2c63a9f9,uVar2);
      func_0x0c41d788();
      iVar3 = func_0x0c3c8ffc();
      if (iVar3 == 0) {
        func_0x0c06b0e8(3,0x2c6bf70e,0x2c624167,0x2c753ef4);
      }
      else {
        func_0x0c066740(0x200cde1c,0x14);
        puStack_60 = &UNK_0c436481;
        puStack_5c = (undefined2 *)uVar4;
        puStack_58 = (undefined2 *)uVar4;
        iRam200cdecc = func_0x0c3c8ca8(iVar3);
        func_0x0c1c1158(iRam200cdecc,&UNK_0c301915,0x23,0);
        iVar1 = iRam200cdecc;
        func_0x0c429f24();
        func_0x0c434002(iVar1,0x5f);
        func_0x0c434f50(iVar1,10);
        func_0x0c434ed8(iVar1,1);
        func_0x0c1c96dc(iVar1,0,2,2);
        iVar6 = 0x200cde30;
        iVar5 = 0x200cde1c;
        iVar3 = 0;
        do {
          if (cRam200c932e == '\x01') {
            if ((cRam200c9ab5 == '\0') || (iVar3 < 2)) goto LAB_0c3d94e6;
          }
          else if (iVar3 != 2) {
LAB_0c3d94e6:
            uVar2 = func_0x0c1f02b4(iVar1);
            func_0x0c1f5ad4(uVar2,0,*(undefined4 *)(iVar6 + 4),0,0,0,10);
            func_0x0c1c1158(uVar2,&UNK_0c301729,4,iVar3);
            *(undefined4 *)(iVar5 + 4) = uVar2;
          }
          iVar3 = iVar3 + 1;
          iVar6 = iVar6 + 4;
          iVar5 = iVar5 + 4;
        } while (iVar3 != 4);
        uRam200cde1c = func_0x0c4340b0(iVar1,uRam200cde30,0);
        func_0x0c258600(0x2c6bf749);
        iVar3 = iRam200cdecc;
        *(undefined4 *)(iRam200cdecc + 0x54) = 0xc2f9fd5;
        *(byte *)(iVar3 + 0x4c) = *(byte *)(iVar3 + 0x4c) | 1;
        func_0x0c3c8ab4();
        iVar3 = iRam200cdecc;
        *(undefined **)(iRam200cdecc + 0x58) = &UNK_0c2fa221;
        func_0x0c3c8cd4(iVar3,&puStack_60,0);
      }
      auStack_70[0] = 0;
      func_0x0c4785a4(3,auStack_70,10);
      auStack_6c[0] = 0;
      func_0x0c4785a4(4,auStack_6c,10);
      auStack_68[0] = 0;
      func_0x0c4785a4(3,auStack_68,10);
      uStack_64 = uRam2c753649;
      uStack_62 = 0;
      func_0x0c4785a4(0xc,&uStack_64,10);
      puStack_60 = (undefined *)0x2c642cb4;
      uStack_4c = 0;
      puStack_5c = auStack_70;
      puStack_58 = auStack_6c;
      puStack_54 = auStack_68;
      puStack_50 = &uStack_64;
      uVar7 = func_0x0c06b470(0);
      func_0x0c3e2870(3,0x18,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,&puStack_60,6);
      return;
    }
    if (iVar3 == 0x200640a) {
      return;
    }
    if (iVar3 == 0x100640a) {
      return;
    }
  }
  func_0x0c3c8c60(auStack_48);
  return;
}


