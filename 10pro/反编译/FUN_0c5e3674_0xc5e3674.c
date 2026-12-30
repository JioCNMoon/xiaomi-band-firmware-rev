// FUN_0c5e3674 @ 0xc5e3674  (thumb)

void FUN_0c5e3674(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined1 unaff_r4;
  int unaff_r5;
  undefined4 *puVar5;
  int unaff_r7;
  
  uVar1 = FUN_0c40a6c4();
  func_0x0c4c83f0(uVar1,&UNK_0c6a2d01,7);
  if (*(char *)(unaff_r5 + 0xd1) != '\0') {
    *(undefined1 *)(unaff_r5 + 0xd1) = unaff_r4;
    FUN_0c130d20(6,0x2cbf8b40,0x2cbf71b0,0x2cd42f30);
    uRam201243b0 = *(undefined4 *)(unaff_r5 + 0xd8);
    uRam201243b4 = *(undefined4 *)(unaff_r5 + 0xdc);
    uRam201243a8 = *(undefined2 *)(unaff_r5 + 0xe0);
    uRam201243aa = *(undefined1 *)(unaff_r5 + 0xe2);
  }
  uRam200de228 = FUN_0c125c38(0x2cbf8b64);
  uVar3 = uRam201243b4;
  uVar1 = uRam201243b0;
  iVar2 = FUN_0c67e3a4(uRam201243b0,uRam201243b4,0,0x40320000);
  if (iVar2 == 0) {
    iVar2 = FUN_0c67e3b8(uVar1,uVar3,0,0x40400000);
    if (iVar2 == 0) {
      FUN_0c12a8bc(0x20124380,0x10,0x2cbf89e0);
      uRam200de23c = 0x20124380;
    }
    else {
      uRam200de23c = FUN_0c125c38(0x2cbf89c8);
    }
  }
  else {
    uRam200de23c = FUN_0c125c38(0x2cbf89b0);
  }
  uRam200de240 = FUN_0c125c38(0x2cbf8b80);
  uRam200de250 = FUN_0c125c38(0x2cbf8b98);
  iVar2 = 0;
  puVar5 = (undefined4 *)0x200de224;
  while( true ) {
    while( true ) {
      uVar1 = FUN_0c408514();
      *puVar5 = uVar1;
      func_0x0c4c8628(uVar1,puVar5[3],puVar5[4]);
      FUN_0c408560(*puVar5,0,puVar5[1],puVar5[2]);
      if (iVar2 != 0) break;
      func_0x0c4c8ef0(uRam200de224);
      iVar2 = 1;
      puVar5 = puVar5 + 5;
    }
    func_0x0c4c8ef0(*puVar5,puVar5[-5],0xe,0);
    uVar1 = uRam200de224;
    if (iVar2 == 2) break;
    iVar2 = 2;
    puVar5 = puVar5 + 5;
  }
  uVar3 = FUN_0c408ae0(uRam200de224);
  func_0x0c4c8830(uVar3,1,0);
  uRam20124398 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c8960(uRam20124398,2);
  func_0x0c4c83f0(uRam20124398,&UNK_0c6a35a9,7,0);
  func_0x0c4c9188(uRam20124398,8,0xfffffff6,0);
  uVar1 = uRam200de238;
  uVar3 = FUN_0c408ad0(uRam200de238);
  func_0x0c4c8628(uVar3,uRam200de244,uRam200de248);
  func_0x0c4c9188(uVar3,9,0);
  uVar3 = FUN_0c408ae0(uVar1);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c9188(uVar3,5,0,0xffffffe4);
  uVar3 = FUN_0c408b30(uVar1);
  func_0x0c4c8830(uVar3,1,0);
  func_0x0c4c9188(uVar3,1,0xc,0x10);
  FUN_0c3ff898(uVar3,0x2010ce5c,0xff,0);
  func_0x0c4c8da0(uVar3,0xff,0);
  *(undefined2 *)(unaff_r7 + 4) = 0x9999;
  *(undefined1 *)(unaff_r7 + 6) = 0x99;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 4),0);
  uRam201243a0 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uRam201243a0,0x2cbf8bb8);
  epoll_setup(uRam201243a0,&UNK_0c6a2e11);
  func_0x0c4c9188(uRam201243a0,4,10,0xfffffff2);
  uRam201243a4 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uRam201243a4,0x2cbf8bdc);
  epoll_setup(uRam201243a4,&UNK_0c6a2dbd);
  func_0x0c4c9188(uRam201243a4,6,0xfffffff6,0xfffffff2);
  uVar1 = uRam200de24c;
  uVar3 = FUN_0c408ae0(uRam200de24c);
  func_0x0c4c8830(uVar3,1,0);
  uRam2012439c = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c8960(uRam2012439c,2);
  func_0x0c4c83f0(uRam2012439c,&UNK_0c6a3509,7,0);
  func_0x0c4c9188(uRam2012439c,8,0xfffffff6,0);
  FUN_0c5e2d28();
  epoll_pwait();
  iVar2 = iRam20124300;
  if (iRam20124300 != 0) {
    *(undefined4 *)(unaff_r7 + 0x34) = 1;
    *(undefined4 *)(unaff_r7 + 0x38) = 10;
    *(undefined4 *)(unaff_r7 + 0x40) = 2;
    *(undefined4 *)(unaff_r7 + 0x3c) = 7;
    *(undefined4 *)(unaff_r7 + 0x44) = 0xb;
    pcVar4 = *(code **)(iVar2 + 0x1c);
    *(undefined4 *)(unaff_r7 + 8) = 4;
    *(undefined4 *)(unaff_r7 + 0x28) = 1;
    *(undefined4 *)(unaff_r7 + 0x2c) = 1;
    *(undefined4 *)(unaff_r7 + 0x1c) = 2;
    *(int *)(unaff_r7 + 0xc) = unaff_r7 + 0x18;
    *(undefined4 *)(unaff_r7 + 0x20) = 3;
    uVar1 = uRam20124304;
    *(undefined4 *)(unaff_r7 + 0x18) = 7;
    *(undefined4 *)(unaff_r7 + 0x24) = 7;
    *(undefined4 *)(unaff_r7 + 0x30) = 7;
    (*pcVar4)(uVar1,unaff_r7 + 8,&UNK_0c6a3215,0);
    *(undefined4 *)(unaff_r7 + 0x10) = 4;
    *(undefined4 *)(unaff_r7 + 0x6c) = 7;
    *(undefined4 *)(unaff_r7 + 0x70) = 2;
    *(undefined4 *)(unaff_r7 + 0x50) = 3;
    iVar2 = iRam20124300;
    *(undefined4 *)(unaff_r7 + 0x74) = 0xb;
    *(undefined4 *)(unaff_r7 + 0x4c) = 2;
    pcVar4 = *(code **)(iVar2 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x58) = 1;
    *(undefined4 *)(unaff_r7 + 0x5c) = 1;
    *(undefined4 *)(unaff_r7 + 0x60) = 7;
    *(undefined4 *)(unaff_r7 + 100) = 1;
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
    uVar1 = uRam20124304;
    *(undefined4 *)(unaff_r7 + 0x48) = 7;
    *(undefined4 *)(unaff_r7 + 0x54) = 7;
    *(undefined4 *)(unaff_r7 + 0x68) = 10;
    (*pcVar4)(uVar1,unaff_r7 + 0x10,&UNK_0c6a2fd9,0);
  }
  if (iRam20124394 == 0) {
    uRam20124390 = 0;
    iRam20124394 = report_screen_on_count_power_event(0x88);
    if (iRam20124394 == 0) {
      FUN_0c130d20(3,0x2cbf87d0,0x2cbf71b0,0x2cd42f30);
      return;
    }
    uVar1 = FUN_0c3ff34c();
    FUN_0c223994(uVar1,iRam20124394);
  }
  uRam201243cc = 0;
  uRam201243c8 = 0;
  uRam201243c4 = 0;
  uRam201243c0 = 0;
  uRam201243bc = 0;
  uRam201243b8 = 0;
  return;
}


