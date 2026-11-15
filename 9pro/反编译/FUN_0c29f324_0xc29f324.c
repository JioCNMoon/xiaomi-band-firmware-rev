//  @ 0xc29f324  (thumb)

void FUN_0c29f324(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 in_r3;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar6;
  
  puVar5 = &UNK_0c29f55c;
LAB_0c29f330:
  if ((unaff_r10 != 0) && (unaff_r11 != 0)) {
    puVar5 = (undefined *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x51);
    if (puVar5 == (undefined *)0x1) {
      puVar5 = (undefined *)(uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x52);
      if (puVar5 == (undefined *)0x0) {
        uVar2 = 0x2c6cd557;
      }
      else {
        uVar2 = 0x2c6cd58b;
      }
      goto LAB_0c29f27e;
    }
    if (puVar5 == (undefined *)0x2) {
      uVar2 = 0x2c6cd5be;
      goto LAB_0c29f27e;
    }
    if (puVar5 == (undefined *)0x3) {
      uVar2 = 0x2c6cd5f3;
      goto LAB_0c29f27e;
    }
    if (unaff_r11 == 2) {
      uVar2 = 0x2c6cd626;
      goto LAB_0c29f27e;
    }
    if (unaff_r11 == 3) {
      uVar2 = 0x2c6cd663;
      goto LAB_0c29f27e;
    }
  }
  uVar2 = 0x2c6cd518;
LAB_0c29f27e:
  do {
    func_0x0c1e17d8(in_r3,uVar2,puVar5);
    do {
      while( true ) {
        unaff_r9 = unaff_r9 + 1;
        *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 2;
        if ((int)(uint)*(byte *)(unaff_r7 + 0x10) <= unaff_r9) {
          func_0x0c4349c0(unaff_r7 + 0x34,0,0x2c);
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          *(undefined4 *)(unaff_r7 + 0x28) = 0;
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          uVar6 = func_0x0c06b470(0);
          *(undefined8 *)(unaff_r7 + 0x18) = uVar6;
          func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
          uVar2 = func_0x0c0645e0(0x2c6cd695);
          func_0x0c068350(unaff_r7 + 0x24,0x10,uVar2,*(int *)(unaff_r7 + 0x44) + 1,
                          *(undefined4 *)(unaff_r7 + 0x40));
          func_0x0c1e3e08();
          uVar4 = *(uint *)(unaff_r7 + 0x18);
          *(uint *)(unaff_r7 + 0x18) = uVar4 - 0x54600;
          *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) - (uint)(uVar4 < 0x54600);
          func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
          uVar2 = func_0x0c0645e0(0x2c6cd695);
          func_0x0c068350(unaff_r7 + 0x24,0x10,uVar2,*(int *)(unaff_r7 + 0x44) + 1,
                          *(undefined4 *)(unaff_r7 + 0x40));
          func_0x0c1e3e08();
          uVar4 = *(uint *)(unaff_r7 + 0x18);
          *(uint *)(unaff_r7 + 0x18) = uVar4 + 0xa8c00;
          *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + (uint)(0xfff573ff < uVar4);
          func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
          uVar2 = func_0x0c0645e0(0x2c6cd695);
          func_0x0c068350(unaff_r7 + 0x24,0x10,uVar2,*(int *)(unaff_r7 + 0x44) + 1,
                          *(undefined4 *)(unaff_r7 + 0x40));
          func_0x0c1e3e08(0xc29f390,unaff_r7 + 0x24);
          iVar1 = func_0x0c1baf34();
          if (iVar1 == 1) {
            func_0x0c1bafe2();
            uVar3 = 0x14;
            uVar2 = 1;
          }
          else {
            func_0x0c1bafe2();
            uVar3 = 0xffffffec;
            uVar2 = 3;
          }
          func_0x0c1bafe2(0xc29f390,uVar2,uVar3,0xab);
          return;
        }
        uVar2 = func_0x0c1c073c();
        uVar4 = *(int *)(unaff_r7 + 0xc) + unaff_r9;
        if (uVar4 < 0x5b) break;
        func_0x0c1bba44(uVar2,1);
      }
      *(uint *)(unaff_r7 + 4) = uVar4;
      *(undefined4 *)(unaff_r7 + 8) = uVar2;
      func_0x0c1bbaba(uVar2,1);
      puVar5 = *(undefined **)(unaff_r7 + 4);
      in_r3 = *(undefined4 *)(unaff_r7 + 8);
      if (puVar5 != (undefined *)0x2d) goto LAB_0c29f330;
      if ((unaff_r10 == 0) || (unaff_r11 == 0)) {
        uVar2 = 0x2c6cd3c6;
        goto LAB_0c29f27e;
      }
      puVar5 = (undefined *)(uint)*(byte *)(unaff_r10 + 0xab);
      if (puVar5 == (undefined *)0x1) {
        puVar5 = (undefined *)(uint)*(byte *)(unaff_r10 + 0xac);
        if (puVar5 == (undefined *)0x0) {
          uVar2 = 0x2c6cd408;
        }
        else {
          uVar2 = 0x2c6cd43f;
        }
        goto LAB_0c29f27e;
      }
      if (puVar5 == (undefined *)0x2) {
        uVar2 = 0x2c6cd475;
        goto LAB_0c29f27e;
      }
      if (puVar5 == (undefined *)0x3) {
        uVar2 = 0x2c6cd4ad;
        goto LAB_0c29f27e;
      }
    } while (unaff_r11 != 3);
    uVar2 = 0x2c6cd4e3;
  } while( true );
}


