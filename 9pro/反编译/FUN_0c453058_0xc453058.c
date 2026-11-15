//  @ 0xc453058  (thumb)

void FUN_0c453058(void)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uStack_248;
  undefined1 auStack_247 [10];
  char cStack_23d;
  undefined1 uStack_23c;
  undefined1 auStack_23b [3];
  undefined1 uStack_238;
  undefined1 auStack_237 [11];
  undefined1 uStack_22c;
  undefined1 auStack_22b [3];
  undefined4 uStack_228;
  undefined1 auStack_224 [4];
  undefined1 auStack_220 [4];
  undefined1 auStack_21c [6];
  undefined1 uStack_216;
  undefined4 uStack_128;
  undefined1 auStack_124 [4];
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [5];
  undefined1 uStack_117;
  undefined1 uStack_116;
  undefined1 auStack_107 [16];
  undefined1 auStack_f7 [16];
  undefined1 uStack_e7;
  undefined1 auStack_e6 [6];
  undefined1 uStack_e0;
  
  func_0x0c06b0e8(4,0x2c650cfb,0x2c77e594);
  if (sRam200bd434 != 0) {
    func_0x0c122104();
    sRam200bd434 = 0;
    func_0x0c06b0e8(4,0x2c6518a6,0x2c77e594,0);
  }
  iVar1 = func_0x0c07110c(1,0x497);
  iVar5 = iVar1;
  do {
    *(undefined1 *)(iVar5 + 0x4f) = 4;
    iVar5 = iVar5 + 0x49;
  } while (iVar5 != iVar1 + 0x490);
  func_0x0c06b0e8(4,0x2c77cb27,0x2c77e594,0x497);
  uStack_228 = 0;
  func_0x0c4349c0(auStack_224,0,0xfc);
  FUN_0c452f10(0);
  uRam200a1996 = 0x80;
  iVar5 = func_0x0c1105a4(5,10000,&uStack_228);
  func_0x0c06b0e8(4,0x2c77cb53,0x2c77e594,iVar5);
  if (iVar5 == 0) {
    func_0x0c11f1b8(&uStack_248,&uStack_228);
    puVar2 = (undefined1 *)func_0x0c07110c(1,2);
    puVar2[1] = 1;
    *puVar2 = 0;
    func_0x0c11f9fc(0x200bd17c,0xe,puVar2);
    func_0x0c06b0e8(4,0x2c77cb7f,0x2c77e594);
    func_0x0c11f394(&uStack_228,0x100);
    func_0x0c4349f0(iVar1,auStack_21c,4);
    func_0x0c4349f0(iVar1 + 4,auStack_220,2);
    *(undefined1 *)(iVar1 + 6) = uStack_216;
    if (cStack_23d == -0x80) {
      uVar7 = 0;
      iVar5 = iVar1;
      while( true ) {
        iVar6 = iVar5 + 0x49;
        func_0x0c06b0e8(4,0x2c77cbe2,0x2c77e594,uVar7);
        uVar8 = (uint)bRam200d0188;
        if (uVar8 != 0) break;
        func_0x0c06b0e8(4,0x2c650dc1,0x2c77e583);
        uStack_128 = uVar8;
        func_0x0c4349c0(auStack_124,0,0xfc);
        func_0x0c4349c0(&uStack_238,0,0xf);
        *(undefined1 *)(iVar5 + 0x4f) = 4;
        iVar3 = func_0x0c1105a4(5,1000,&uStack_128);
        if (iVar3 == 0) {
          func_0x0c06b0e8(4,0x2c77cc06,0x2c77e583);
          func_0x0c4349f0(auStack_237,auStack_11c,4);
          uStack_238 = 4;
          func_0x0c4349f0(auStack_22b,auStack_120,2);
          uStack_22c = uStack_116;
          iVar3 = FUN_0c44e464(&uStack_238,(uVar7 & 0x3f) << 2,0x200adfd0);
          if (iVar3 == 0) {
            func_0x0c06b0e8(4,0x2c77cc55,0x2c77e583);
            *(undefined1 *)(iVar5 + 0x48) = 1;
            *(undefined1 *)(iVar5 + 7) = 0;
            func_0x0c4349f0(iVar6,0x200adfd0,6);
            *(undefined1 *)(iVar5 + 0x4f) = 0;
            iVar3 = FUN_0c452db0(iVar6,uVar7,iVar5 + 8);
            if (iVar3 < 0) {
              func_0x0c06b0e8(3,0x2c650961,0x2c77e583,0x2c650dd8);
              uVar4 = 2;
              goto LAB_0c453240;
            }
          }
          else {
            func_0x0c06b0e8(4,0x2c77cc28,0x2c77e583,uVar7);
            *(undefined1 *)(iVar5 + 7) = 1;
            *(undefined1 *)(iVar5 + 0x4f) = 3;
            func_0x0c06b0e8(4,0x2c651240,0x2c77e583);
          }
        }
        else {
          uVar4 = 1;
LAB_0c453240:
          *(undefined1 *)(iVar5 + 0x4f) = uVar4;
        }
        func_0x0c4349f0(&uStack_128,iVar5 + 7,0x49);
        func_0x0c06b0e8(4,0x2c77cc78,0x2c77e572,uStack_128 & 0xff);
        func_0x0c11f394((int)&uStack_128 + 1,0x10);
        func_0x0c11f394(&uStack_117,0x10);
        func_0x0c11f394(auStack_107,0x10);
        func_0x0c11f394(auStack_f7,0x10);
        func_0x0c06b0e8(4,0x2c77cc99,0x2c77e572,uStack_e7);
        func_0x0c11f394(auStack_e6,6);
        func_0x0c06b0e8(4,0x2c77ccb7,0x2c77e572,uStack_e0);
        if (((*(char *)(iVar5 + 0x4f) != '\0') && (*(char *)(iVar5 + 0x4f) != '\x03')) ||
           (uVar7 = uVar7 + 1, iVar5 = iVar6, uVar7 == 0x10)) break;
      }
    }
    else {
      func_0x0c06b0e8(4,0x2c77cbb8,0x2c77e594);
      func_0x0c4349f0(iVar1 + 8,auStack_247,4);
      *(undefined1 *)(iVar1 + 0xd) = uStack_23c;
      func_0x0c4349f0(iVar1 + 0xe,auStack_23b,2);
      iVar5 = iVar1;
      do {
        *(undefined1 *)(iVar5 + 0x4f) = 3;
        iVar5 = iVar5 + 0x49;
      } while (iVar5 != iVar1 + 0x490);
    }
  }
  func_0x0c06b0e8(4,0x2c650ec7,0x2c77e594);
  uRam200bbbe7 = 0;
  iVar5 = FUN_0c452f10(1);
  if (iVar5 != 0) {
    func_0x0c06b0e8(4,0x2c650eef,0x2c77e594,iVar5);
  }
  iVar5 = func_0x0c11f9fc(0x200bd17c,1,iVar1);
  if (iVar5 < 0) {
    func_0x0c06b0e8(3,0x2c650961,0x2c77e594,0x2c77ccd4);
    func_0x0c070790(iVar1);
  }
  func_0x0c06b0e8(4,0x2c651240,0x2c77e594);
  return;
}


