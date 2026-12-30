// FUN_0c46dc9c @ 0xc46dc9c  (thumb)

void FUN_0c46dc9c(void)

{
  undefined4 uVar1;
  int *in_r3;
  int iVar2;
  int *unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  
  do {
    while( true ) {
      unaff_r5 = (int *)unaff_r5[1];
      if (in_r3 == unaff_r5) {
        if (unaff_r4 == (int *)0x0) {
          uVar1 = 0x2c799af6;
          goto LAB_0c46dc7c;
        }
        unaff_r5 = (int *)0x0;
        goto LAB_0c46dcb0;
      }
      if (unaff_r4 != (int *)0x0) break;
      *(int **)(unaff_r7 + 4) = in_r3;
      iVar2 = func_0x0c434c78(unaff_r5 + 2,unaff_r7 + 8);
      if (iVar2 == 0) {
        unaff_r4 = unaff_r5;
      }
      in_r3 = *(int **)(unaff_r7 + 4);
    }
  } while (((char)unaff_r5[0x22] == '\x02') || (*(char *)((int)unaff_r5 + 0x91) != '\0'));
LAB_0c46dcb0:
  if ((char)unaff_r4[0x24] != '\0') {
    if (unaff_r5 == (int *)0x0) {
      for (unaff_r5 = *(int **)(unaff_r11 + 0x74); in_r3 != unaff_r5; unaff_r5 = (int *)unaff_r5[1])
      {
        if ((((char)unaff_r5[0x22] != '\x02') && (unaff_r4 != unaff_r5)) &&
           (*(char *)((int)unaff_r5 + 0x91) == '\0')) goto LAB_0c46dd90;
      }
      uVar1 = 0x2c799b8a;
      goto LAB_0c46dc7c;
    }
LAB_0c46dd90:
    *(undefined1 *)(unaff_r5 + 0x24) = 1;
    *(int **)(*unaff_r10 + 0x44) = unaff_r5;
    FUN_0c06b0e8(6,0x2c799bc1,0x2c69dc67,0x2c79b44a);
  }
  iVar2 = *unaff_r10;
  if (unaff_r4 == *(int **)(iVar2 + 0x68)) {
    FUN_0c3d2fac(*(undefined1 *)(iVar2 + 0x6c),*(undefined1 *)(iVar2 + 0x6d));
    *(undefined4 *)(*unaff_r10 + 0x68) = 0;
  }
  if ((unaff_r5 != (int *)0x0) && ((char)unaff_r5[0x24] != '\0')) {
    FUN_0c3d3a74(unaff_r5,0,1);
  }
  if ((unaff_r6 & 0xfd) == 0) {
    if (unaff_r9 == 0) {
      FUN_0c06b0e8(6,0x2c799b5b,0x2c69dc67,0x2c79b44a);
      iVar2 = *unaff_r4;
      *(int *)unaff_r4[1] = iVar2;
      *(int *)(iVar2 + 4) = unaff_r4[1];
      *unaff_r4 = 0;
      unaff_r4[1] = 0;
      goto LAB_0c46dd0a;
    }
    *(undefined2 *)(unaff_r4 + 0x24) = 0x100;
    FUN_0c06b0e8(6,0x2c799b27,0x2c69dc67,0x2c79b44a);
  }
  else {
    iVar2 = *unaff_r4;
    *(int *)unaff_r4[1] = iVar2;
    *(int *)(iVar2 + 4) = unaff_r4[1];
    *unaff_r4 = 0;
    unaff_r4[1] = 0;
LAB_0c46dd0a:
    FUN_0c3d2c8c(unaff_r4);
  }
  if (unaff_r6 != 1) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x88) = 0;
  func_0x0c4349c0(unaff_r7 + 0x8c,0,0xfc);
  FUN_0c068350(unaff_r7 + 0x88,0x100,0x2c77db45,uRam200ce860);
  iVar2 = translate_x(unaff_r7 + 0x88);
  if (iVar2 != 0) {
    FUN_0c06b0e8(6,0x2c752a10,0x2c69dc67,0x2c79b44a);
    func_0x0c4349c0(unaff_r7 + 0x88,0,0x100);
    FUN_0c068350(unaff_r7 + 0x88,0x100,0x2c6c4c33,uRam200cec9c);
    iVar2 = FUN_0c06e7a6(unaff_r7 + 0x88,0);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = FUN_0c3d6c60(unaff_r7 + 0x88,0);
    if (iVar2 < 0) {
      FUN_0c06b0e8(3,0x2c6c8257,0x2c69dc67,0x2c79b44a);
    }
    FUN_0c46dc04(unaff_r7 + 8,1);
    return;
  }
  uVar1 = 0x2c7529ea;
LAB_0c46dc7c:
  FUN_0c06b0e8(3,uVar1,0x2c69dc67,0x2c79b44a);
  return;
}


