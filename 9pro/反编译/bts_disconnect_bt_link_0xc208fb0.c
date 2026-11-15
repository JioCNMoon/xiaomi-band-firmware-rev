// bts_disconnect_bt_link @ 0xc208fb0  (thumb)

void bts_disconnect_bt_link(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  char *unaff_r10;
  int iStack00000000;
  
  iStack00000000 = *(undefined4 *)(unaff_r7 + 0x80);
  func_0x0c068350(unaff_r7 + 0x30,0x18,param_1,*(undefined4 *)(unaff_r7 + 0x7c));
  cVar1 = *unaff_r10;
  if (*(int *)(unaff_r7 + 0x50) < 0xc) {
    if (*(int *)(unaff_r7 + 0x50) == 0) {
      if ((cVar1 == '\t') || (cVar1 == '\x11')) {
        uVar2 = func_0x0c0645e0(0x2c6955fe);
        iStack00000000 = 0xc;
LAB_0c208ff2:
        iVar3 = *(int *)(unaff_r7 + 0x4c);
      }
      else {
        uVar2 = func_0x0c0645e0(0x2c692ecb);
        iStack00000000 = *(int *)(unaff_r7 + 0x4c);
        iVar3 = 0xc;
      }
    }
    else {
      if ((cVar1 == '\t') || (cVar1 == '\x11')) {
        uVar2 = func_0x0c0645e0(0x2c6955fe);
        iStack00000000 = *(int *)(unaff_r7 + 0x50);
        goto LAB_0c208ff2;
      }
      uVar2 = func_0x0c0645e0(0x2c692ecb);
      iStack00000000 = *(int *)(unaff_r7 + 0x4c);
      iVar3 = *(int *)(unaff_r7 + 0x50);
    }
  }
  else if ((cVar1 == '\t') || (cVar1 == '\x11')) {
    uVar2 = func_0x0c0645e0(0x2c6955eb);
    iVar3 = *(int *)(unaff_r7 + 0x4c);
    iStack00000000 = *(int *)(unaff_r7 + 0x50);
    if (iStack00000000 != 0xc) {
      iStack00000000 = iStack00000000 + -0xc;
    }
  }
  else {
    uVar2 = func_0x0c0645e0(0x2c692eba);
    iVar3 = *(int *)(unaff_r7 + 0x50);
    iStack00000000 = *(int *)(unaff_r7 + 0x4c);
    if (iVar3 != 0xc) {
      iVar3 = iVar3 + -0xc;
    }
  }
  func_0x0c068350(unaff_r7 + 0x18,0x18,uVar2,iVar3);
  if ((*unaff_r10 == '\0') || (*unaff_r10 == '$')) {
    uVar2 = 0x2c695611;
  }
  else {
    uVar2 = 0x2c695619;
  }
  iStack00000000 = unaff_r7 + 0x18;
  func_0x0c068350(unaff_r7 + 0xd0,0x40,uVar2,unaff_r7 + 0x30);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x28),unaff_r7 + 0xd0);
  if (((((*(int *)(unaff_r7 + 0x84) == *(int *)(unaff_r7 + 0xb0)) &&
        (*(int *)(unaff_r7 + 0x88) == *(int *)(unaff_r7 + 0xb4))) &&
       (*(int *)(unaff_r7 + 0x8c) == *(int *)(unaff_r7 + 0xb8))) ||
      (((int)(uint)(*(uint *)(unaff_r9 + 0xc) < unaff_r5) <= -unaff_r8 ||
       (((*(int *)(unaff_r7 + 0xb0) == *(int *)(unaff_r7 + 0x54) &&
         (*(int *)(unaff_r7 + 0x58) == *(int *)(unaff_r7 + 0xb4))) &&
        (*(int *)(unaff_r7 + 0x5c) == *(int *)(unaff_r7 + 0xb8))))))) ||
     ((int)(uint)(unaff_r5 < *(uint *)(unaff_r9 + 0x10)) <= unaff_r8)) {
    if (unaff_r8 < (int)(uint)(unaff_r5 < *(uint *)(unaff_r9 + 0xc))) {
      uVar2 = 0xffffffff;
    }
    else if (-unaff_r8 < (int)(uint)(*(uint *)(unaff_r9 + 0x10) < unaff_r5)) {
      if (unaff_r6 != 0) {
LAB_0c2090c6:
        func_0x0c06b0e8(3,0x2c695621,0x2c695608,0x2c696cf8);
        return;
      }
      uVar2 = 0xff4e4e4e;
    }
    else {
      if (unaff_r6 != 0) goto LAB_0c2090c6;
      uVar2 = 0xff277af7;
    }
  }
  else {
    uVar2 = 0xffaaaaaa;
  }
  func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x28),uVar2);
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x28),unaff_r7 + 0xd0);
  return;
}


