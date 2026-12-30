// FUN_0c5228f8 @ 0xc5228f8  (thumb)

void FUN_0c5228f8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined4 *unaff_r4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r7;
  ushort uVar9;
  undefined4 *unaff_r11;
  
  func_0x0c4c83f0(*unaff_r4,&UNK_0c5e33a1);
  func_0x0c4c8960(*unaff_r4,1);
  uRam20118da0 = func_0x0c4c8d58(*unaff_r11,0);
  func_0x0c4c8628(uRam20118da0,0x20);
  uRam20118d9c = func_0x0c4c8d58(*unaff_r11,0);
  func_0x0c4c8628(uRam20118d9c,0x20);
  uRam20118d98 = func_0x0c4c8d58(*unaff_r11,0);
  func_0x0c4c8628(uRam20118d98,0x20);
  uRam20118d94 = func_0x0c4c8d58(*unaff_r11,0);
  func_0x0c4c8628(uRam20118d94,0x20);
  uRam20118d90 = func_0x0c4c8d58(*unaff_r11,0);
  func_0x0c4c8628(uRam20118d90,0x20);
  uRam20118d8c = func_0x0c4c8d58(*unaff_r11,0);
  func_0x0c4c8628(uRam20118d8c,0x20);
  puVar5 = (undefined4 *)0x20118d5c;
  do {
    uVar1 = func_0x0c4c8d58(*unaff_r11,0);
    puVar6 = puVar5 + 1;
    *puVar5 = uVar1;
    func_0x0c4c8628(uVar1,0x20);
    puVar5 = puVar6;
  } while (puVar6 != (undefined4 *)0x20118d74);
  FUN_0c52241c();
  uRam20118d78 = func_0x0c4c8f30(*unaff_r11);
  func_0x0c4c8830(uRam20118d78,2,0);
  FUN_0c3ff898(uRam20118d78,0x2010cef8,0xff,0);
  func_0x0c4c8628(uRam20118d78,0x118,0x200007d1);
  iVar2 = FUN_0c46b34c();
  if (iVar2 == 0) {
    FUN_0c125c38(0x2cbc78cc);
    FUN_0c5221fc();
  }
  else {
    FUN_0c125c38(0x2cb8a10c);
    FUN_0c5221fc();
  }
  uVar8 = 0;
  iVar2 = 1;
  uVar4 = 0;
  func_0x0c4c8bf8(uRam20118d78,3);
  func_0x0c4c8ef0(uRam20118d78,*unaff_r11,2,0);
  func_0x0c4c8628(*unaff_r11,0x150,0x1e0);
  uVar1 = *unaff_r11;
  *(undefined2 *)(unaff_r7 + 0x1c) = 0;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0;
  func_0x0c4c8900(uVar1,0,0);
  func_0x0c4c8cb8(uVar1,*(undefined4 *)(unaff_r7 + 0x1c),0);
  func_0x0c4c89c0(uVar1,0,0);
  func_0x0c4c7c60(uVar1,0,0);
  func_0x0c4c80a0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0,0);
  func_0x0c4c8248(uVar1,0,0);
  func_0x0c4c8ff0(uVar1,0,0);
  func_0x0c4c91b0(uVar1,0x10);
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2cd2ddc4;
  *(undefined4 *)(unaff_r7 + 8) = *unaff_r11;
  do {
    if (uVar8 == 0) {
      uVar1 = func_0x0c4c8ba0(*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c7eb8();
      uVar9 = uVar4 + 1 & 0xff;
LAB_0c522acc:
      func_0x0c4c83f0(uVar1,&UNK_0c5e2f25,1,0);
      func_0x0c4c83f0(uVar1,&UNK_0c5e2f25,8,iVar2);
      func_0x0c4c8ef0(uVar1,*(undefined4 *)(unaff_r7 + 8),1,uVar4 * 0x6e + 6);
      uVar4 = uVar9;
    }
    else {
      uVar7 = uVar8 & 0xff;
      if ((uVar7 - (((uint)((ulonglong)uVar7 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar7 / 3) & 0xff) == 0
         ) {
        uVar9 = 1;
        uVar4 = 0;
      }
      else {
        uVar9 = uVar4 + 1 & 0xff;
      }
      uVar1 = func_0x0c4c8ba0(*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c7eb8();
      if (uVar8 != 9) goto LAB_0c522acc;
      func_0x0c4c83f0(uVar1,&UNK_0c5e2f25,1,0);
      func_0x0c4c83f0(uVar1,&UNK_0c5e2f25,8,0);
      func_0x0c4c8ef0(uVar1,*(undefined4 *)(unaff_r7 + 8),1,0x74);
      uVar4 = uVar9;
    }
    func_0x0c4c8628(uVar1,0x68,0x60);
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
      func_0x0c4c89f0(uVar1,0x20118ce8,*(undefined4 *)(unaff_r7 + 4));
      func_0x0c4c89f0(uVar1,0x20118cdc,0x20);
      uVar1 = func_0x0c4c8f30(uVar1);
      uVar3 = Keyboard(0x2010cf34);
      func_0x0c4c8e78(uVar1,uVar3,*(undefined4 *)(unaff_r7 + 4));
      uVar3 = **(undefined4 **)(unaff_r7 + 0xc);
      *(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 **)(unaff_r7 + 0xc) + 1;
      func_0x0c4c9490(uVar1,uVar3);
      uVar3 = *(undefined4 *)(unaff_r7 + 4);
    }
    else {
      func_0x0c4c89f0(uVar1,0x20118ce8,0);
      func_0x0c4c89f0(uVar1,0x20118cdc,0x20);
      uVar1 = func_0x0c4c8f30(uVar1);
      uVar3 = Keyboard(0x2010cf34);
      func_0x0c4c8e78(uVar1,uVar3,0);
      uVar3 = **(undefined4 **)(unaff_r7 + 0xc);
      *(undefined4 **)(unaff_r7 + 0xc) = *(undefined4 **)(unaff_r7 + 0xc) + 1;
      func_0x0c4c9490(uVar1,uVar3);
      uVar3 = 0;
    }
    uVar8 = uVar8 + 1;
    func_0x0c4c9188(uVar1,9,uVar3);
    iVar2 = iVar2 + 1;
    if (uVar8 == 10) {
      func_0x0c4c8090(*unaff_r11);
      return;
    }
  } while( true );
}


