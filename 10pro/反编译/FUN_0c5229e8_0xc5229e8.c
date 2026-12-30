// FUN_0c5229e8 @ 0xc5229e8  (thumb)

void FUN_0c5229e8(void)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined4 *unaff_r4;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r7;
  int iVar6;
  ushort uVar7;
  undefined4 *unaff_r11;
  
  FUN_0c125c38();
  FUN_0c5221fc();
  uVar5 = 0;
  iVar6 = 1;
  uVar2 = 0;
  func_0x0c4c8bf8(*unaff_r4,3);
  func_0x0c4c8ef0(*unaff_r4,*unaff_r11,2,0);
  func_0x0c4c8628(*unaff_r11,0x150,0x1e0);
  uVar3 = *unaff_r11;
  *(undefined2 *)(unaff_r7 + 0x1c) = 0;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0;
  func_0x0c4c8900(uVar3,0,0);
  func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0x1c),0);
  func_0x0c4c89c0(uVar3,0,0);
  func_0x0c4c7c60(uVar3,0,0);
  func_0x0c4c80a0(uVar3,0,0);
  func_0x0c4c93c0(uVar3,0,0);
  func_0x0c4c8248(uVar3,0,0);
  func_0x0c4c8ff0(uVar3,0,0);
  func_0x0c4c91b0(uVar3,0x10);
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2cd2ddc4;
  *(undefined4 *)(unaff_r7 + 8) = *unaff_r11;
  do {
    if (uVar5 == 0) {
      uVar3 = func_0x0c4c8ba0(*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c7eb8();
      uVar7 = uVar2 + 1 & 0xff;
LAB_0c522acc:
      func_0x0c4c83f0(uVar3,&UNK_0c5e2f25,1,0);
      func_0x0c4c83f0(uVar3,&UNK_0c5e2f25,8,iVar6);
      func_0x0c4c8ef0(uVar3,*(undefined4 *)(unaff_r7 + 8),1,uVar2 * 0x6e + 6);
      uVar2 = uVar7;
    }
    else {
      uVar4 = uVar5 & 0xff;
      if ((uVar4 - (((uint)((ulonglong)uVar4 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar4 / 3) & 0xff) == 0
         ) {
        uVar7 = 1;
        uVar2 = 0;
      }
      else {
        uVar7 = uVar2 + 1 & 0xff;
      }
      uVar3 = func_0x0c4c8ba0(*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c7eb8();
      if (uVar5 != 9) goto LAB_0c522acc;
      func_0x0c4c83f0(uVar3,&UNK_0c5e2f25,1,0);
      func_0x0c4c83f0(uVar3,&UNK_0c5e2f25,8,0);
      func_0x0c4c8ef0(uVar3,*(undefined4 *)(unaff_r7 + 8),1,0x74);
      uVar2 = uVar7;
    }
    func_0x0c4c8628(uVar3,0x68,0x60);
    if (cRam20118cf4 == '\0') {
      *(undefined4 *)(unaff_r7 + 4) = 0;
      cRam20118cf4 = '\x01';
      func_0x0c4c9398(0x20118ce8);
      func_0x0c4c8bd8(0x20118ce8,0x20);
      func_0x0c4c90b8(0x20118ce8,0x33);
      *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
      func_0x0c4c7e40(0x20118ce8,*(undefined4 *)(unaff_r7 + 0x1c));
      func_0x0c4c9398(0x20118cdc);
      func_0x0c4c8bd8(0x20118cdc,0x20);
      func_0x0c4c90b8(0x20118cdc,0xff);
      *(undefined2 *)(unaff_r7 + 0x18) = 0x7070;
      *(undefined1 *)(unaff_r7 + 0x1a) = 0x70;
      func_0x0c4c7e40(0x20118cdc,*(undefined4 *)(unaff_r7 + 0x18));
      func_0x0c4c89f0(uVar3,0x20118ce8,*(undefined4 *)(unaff_r7 + 4));
      func_0x0c4c89f0(uVar3,0x20118cdc,0x20);
      uVar3 = func_0x0c4c8f30(uVar3);
      uVar1 = Keyboard(0x2010cf34);
      func_0x0c4c8e78(uVar3,uVar1,*(undefined4 *)(unaff_r7 + 4));
      uVar1 = **(undefined4 **)(unaff_r7 + 0xc);
      *(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 **)(unaff_r7 + 0xc) + 1;
      func_0x0c4c9490(uVar3,uVar1);
      uVar1 = *(undefined4 *)(unaff_r7 + 4);
    }
    else {
      func_0x0c4c89f0(uVar3,0x20118ce8,0);
      func_0x0c4c89f0(uVar3,0x20118cdc,0x20);
      uVar3 = func_0x0c4c8f30(uVar3);
      uVar1 = Keyboard(0x2010cf34);
      func_0x0c4c8e78(uVar3,uVar1,0);
      uVar1 = **(undefined4 **)(unaff_r7 + 0xc);
      *(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 **)(unaff_r7 + 0xc) + 1;
      func_0x0c4c9490(uVar3,uVar1);
      uVar1 = 0;
    }
    uVar5 = uVar5 + 1;
    func_0x0c4c9188(uVar3,9,uVar1);
    iVar6 = iVar6 + 1;
    if (uVar5 == 10) {
      func_0x0c4c8090(*unaff_r11);
      return;
    }
  } while( true );
}


