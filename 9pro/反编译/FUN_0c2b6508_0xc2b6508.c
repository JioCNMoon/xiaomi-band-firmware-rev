//  @ 0xc2b6508  (thumb)

void FUN_0c2b6508(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar5;
  int iVar6;
  uint unaff_r9;
  int unaff_r10;
  uint *puVar7;
  int unaff_r11;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  do {
    if ((param_2 & param_3) != 0) {
      func_0x0c3c3d90();
      func_0x0c06b0e8(6,0x2c6d1732,0x2c6d5a9c,0x2c6d7408);
      *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + 1;
      param_4 = 1;
    }
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r9 == 0x20) {
      iVar3 = *(int *)(unaff_r7 + 0x18) + 1;
      *(int *)(unaff_r7 + 0x18) = iVar3;
      if (iVar3 == 4) {
        if ((param_4 == 0) && (iRam200cf5ec != 0)) {
          *(int *)(unaff_r7 + 0x18) = (int)(short)unaff_r10;
          func_0x0c3c3d90();
          func_0x0c3c3d90();
        }
        unaff_r10 = unaff_r10 + 1;
        if (unaff_r10 == 0x30) break;
        param_4 = 0;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
      }
      unaff_r9 = 0;
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x18) << 5;
      *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(unaff_r7 + 0xc);
      *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x18) + unaff_r10 * 4 + 10;
    }
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x24);
    param_2 = *(uint *)(*(int *)(unaff_r7 + 0x24) + *(int *)(unaff_r7 + 4) * 4);
    param_3 = 1 << (unaff_r9 & 0xff);
  } while( true );
  func_0x0c3be5f2();
  uRam200cf6c8 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + 0x10);
  if (((int)((ulonglong)unaff_d9 >> 0x20) != 0) && (unaff_r11 != 0)) {
    func_0x0c0645e0(0x2c6cfb82);
    func_0x0c1e3e08();
    func_0x0c0645e0(0x2c6d5b0a);
    func_0x0c3bdb78();
  }
  iVar3 = (int)((ulonglong)unaff_d8 >> 0x20);
  if (iVar3 != 0) {
    func_0x0c1e4450();
  }
  if (((int)unaff_d9 != 0) && (func_0x0c1e3e08(), iVar3 != 0)) {
    func_0x0c1bc8b8();
  }
  if ((int)unaff_d8 == 0) {
    if (*(int *)(unaff_r7 + 0x10) < 1) goto LAB_0c2b66c0;
  }
  else {
    if (cRam200c9008 == '\x01') {
      func_0x0c1bba44();
    }
    else {
      func_0x0c1bbaba();
    }
    if (*(int *)(unaff_r7 + 0x10) < 1) {
LAB_0c2b66c0:
      if (iRam200cf72c != 0) {
        func_0x0c3be64a();
        iRam200cf72c = 0;
      }
      if (iRam200cf5ec != 0) {
        func_0x0c3be64a();
        iRam200cf5ec = 0;
      }
      iRam200cf5ec = func_0x0c3c0f74();
      *(undefined2 *)(iRam200cf5ec + 0xc) = 0xdc;
      func_0x0c3be500();
      iVar3 = 0;
      do {
        if (iRam200cf5ec != 0) {
          *(int *)(unaff_r7 + 0x1c) = (int)(short)iVar3;
          func_0x0c3c3d90();
          func_0x0c3c3d90();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x30);
      if ((unaff_r6 != 0) && (unaff_r5 != 0)) {
        func_0x0c1c308a();
        func_0x0c1c308a();
        func_0x0c1e3e08();
        func_0x0c1e3e08();
      }
      if ((int)unaff_d8 != 0) {
        func_0x0c1e3e08();
        func_0x0c1bc8b8();
      }
      goto LAB_0c2b6662;
    }
    puVar7 = *(uint **)(unaff_r7 + 0x24);
    func_0x0c06b470(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    func_0x0c4349c0(unaff_r7 + 0x34,0,0x1c);
    uVar5 = *(uint *)(unaff_r7 + 0x28);
    iVar6 = *(int *)(unaff_r7 + 0x2c);
    func_0x0c06b0e8(6,0x2c6d5b19,0x2c6d5a9c,0x2c6d7033);
    uVar4 = puVar7[3];
    uVar1 = uVar5 - uVar4;
    iVar3 = iVar6 - (uint)(uVar5 < uVar4);
    if (iVar3 < (int)(uint)(uVar1 < 0x3c)) {
      uVar2 = func_0x0c0645e0(0x2c6d86c4);
      func_0x0c068350(unaff_r7 + 0x30,0x1f,uVar2);
    }
    else if (iVar3 < (int)(uint)(uVar1 < 0xe10)) {
      uVar2 = func_0x0c486984(uVar1,iVar3,0x3c,0);
      *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
      uVar2 = func_0x0c0645fa(0x2c6d5b59,0x2c6d5b43,uVar2);
      func_0x0c068350(unaff_r7 + 0x30,0x1f,uVar2,*(undefined4 *)(unaff_r7 + 0x18));
    }
    else {
      uVar1 = *puVar7;
      if ((int)(uint)(uVar5 - uVar1 < 0xe10) <= (int)(iVar6 - (uint)(uVar5 < uVar1))) {
        *(uint *)(unaff_r7 + 0x28) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x2c) = 0;
        iVar3 = func_0x0c0712b4(unaff_r7 + 0x28);
        uVar2 = func_0x0c0645e0(0x2c6d5b6e);
        func_0x0c068350(unaff_r7 + 0x30,0x20,uVar2,*(undefined4 *)(iVar3 + 8));
      }
    }
    func_0x0c1e3e08();
    func_0x0c1bc8b8();
  }
  iVar3 = *(int *)(unaff_r7 + 0x24);
  if ((unaff_r6 == 0) || (unaff_r5 == 0)) {
    if (iVar3 == 0) goto LAB_0c2b6662;
  }
  else {
    if ((*(int *)(unaff_r7 + 0x1c) == 1) || (*(char *)(iVar3 + 0x11) == *(char *)(iVar3 + 0x12))) {
      func_0x0c1e4450();
    }
    else {
      func_0x0c1e4450();
    }
    func_0x0c1e4450();
  }
  func_0x0c07bbb2(iVar3);
LAB_0c2b6662:
  func_0x0c1f0008();
  return;
}


