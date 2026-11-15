//  @ 0xc3d9344  (thumb)

void FUN_0c3d9344(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_r4;
  undefined2 *unaff_r7;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  *unaff_r4 = param_1;
  unaff_r4[1] = param_2;
  unaff_r4[2] = param_3;
  unaff_r4[3] = param_4;
  if (param_1 == 2) {
    iVar3 = **(int **)(unaff_r7 + 0x1a);
    if (iVar3 == 0x2001e09) {
      if (cRam200cad3c != '\0') {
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
        *(undefined **)(unaff_r7 + 8) = &UNK_0c436481;
        *(undefined4 *)(unaff_r7 + 10) = 0;
        *(undefined4 *)(unaff_r7 + 0xc) = 0;
        iRam200cdecc = func_0x0c3c8ca8(iVar3);
        func_0x0c1c1158(iRam200cdecc,&UNK_0c301915,0x23,0);
        iVar1 = iRam200cdecc;
        func_0x0c429f24();
        func_0x0c434002(iVar1,0x5f);
        func_0x0c434f50(iVar1,10);
        func_0x0c434ed8(iVar1,1);
        func_0x0c1c96dc(iVar1,0,2,2);
        iVar5 = 0x200cde30;
        iVar4 = 0x200cde1c;
        iVar3 = 0;
        do {
          if (cRam200c932e == '\x01') {
            if ((cRam200c9ab5 == '\0') || (iVar3 < 2)) goto LAB_0c3d94e6;
          }
          else if (iVar3 != 2) {
LAB_0c3d94e6:
            uVar2 = func_0x0c1f02b4(iVar1);
            func_0x0c1f5ad4(uVar2,0,*(undefined4 *)(iVar5 + 4));
            func_0x0c1c1158(uVar2,&UNK_0c301729,4,iVar3);
            *(undefined4 *)(iVar4 + 4) = uVar2;
          }
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 4;
          iVar4 = iVar4 + 4;
        } while (iVar3 != 4);
        uRam200cde1c = func_0x0c4340b0(iVar1,uRam200cde30,0);
        func_0x0c258600(0x2c6bf749);
        iVar3 = iRam200cdecc;
        *(undefined4 *)(iRam200cdecc + 0x54) = 0xc2f9fd5;
        *(byte *)(iVar3 + 0x4c) = *(byte *)(iVar3 + 0x4c) | 1;
        func_0x0c3c8ab4();
        iVar3 = iRam200cdecc;
        *(undefined **)(iRam200cdecc + 0x58) = &UNK_0c2fa221;
        func_0x0c3c8cd4(iVar3,unaff_r7 + 8,0);
      }
      *unaff_r7 = 0;
      func_0x0c4785a4(3);
      unaff_r7[2] = 0;
      func_0x0c4785a4(4,unaff_r7 + 2,10);
      unaff_r7[4] = 0;
      func_0x0c4785a4(3,unaff_r7 + 4,10);
      unaff_r7[6] = uRam2c753649;
      *(undefined1 *)(unaff_r7 + 7) = 0;
      func_0x0c4785a4(0xc,unaff_r7 + 6,10);
      *(undefined4 *)(unaff_r7 + 8) = 0x2c642cb4;
      *(undefined2 **)(unaff_r7 + 10) = unaff_r7;
      *(undefined2 **)(unaff_r7 + 0xc) = unaff_r7 + 2;
      *(undefined2 **)(unaff_r7 + 0xe) = unaff_r7 + 4;
      *(undefined2 **)(unaff_r7 + 0x10) = unaff_r7 + 6;
      *(undefined4 *)(unaff_r7 + 0x12) = 0;
      uVar6 = func_0x0c06b470(0);
      func_0x0c3e2870(3,0x18,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
      return;
    }
    if (iVar3 == 0x200640a) {
      return;
    }
    if (iVar3 == 0x100640a) {
      return;
    }
  }
  func_0x0c3c8c60(unaff_r7 + 0x14);
  return;
}


