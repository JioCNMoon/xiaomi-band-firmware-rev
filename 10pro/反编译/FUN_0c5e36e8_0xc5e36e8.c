// FUN_0c5e36e8 @ 0xc5e36e8  (thumb)

void FUN_0c5e36e8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  iVar4 = 0;
  *(undefined4 *)(unaff_r8 + 0x2c) = param_1;
  puVar5 = (undefined4 *)0x200de224;
  while( true ) {
    while( true ) {
      uVar1 = FUN_0c408514();
      *puVar5 = uVar1;
      func_0x0c4c8628(uVar1,puVar5[3],puVar5[4]);
      FUN_0c408560(*puVar5,0,puVar5[1],puVar5[2]);
      if (iVar4 != 0) break;
      func_0x0c4c8ef0(uRam200de224);
      iVar4 = 1;
      puVar5 = puVar5 + 5;
    }
    func_0x0c4c8ef0(*puVar5,puVar5[-5],0xe,0);
    uVar1 = uRam200de224;
    if (iVar4 == 2) break;
    iVar4 = 2;
    puVar5 = puVar5 + 5;
  }
  uVar2 = FUN_0c408ae0(uRam200de224);
  func_0x0c4c8830(uVar2,1,0);
  uVar1 = func_0x0c4c8d58(uVar1,0);
  *unaff_r6 = uVar1;
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(*unaff_r6,&UNK_0c6a35a9,7,0);
  func_0x0c4c9188(*unaff_r6,8,0xfffffff6,0);
  uVar1 = uRam200de238;
  uVar2 = FUN_0c408ad0(uRam200de238);
  func_0x0c4c8628(uVar2,uRam200de244,uRam200de248);
  func_0x0c4c9188(uVar2,9,0);
  uVar2 = FUN_0c408ae0(uVar1);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c9188(uVar2,5,0,0xffffffe4);
  uVar2 = FUN_0c408b30(uVar1);
  func_0x0c4c8830(uVar2,1,0);
  func_0x0c4c9188(uVar2,1,0xc,0x10);
  FUN_0c3ff898(uVar2,0x2010ce5c,0xff,0);
  func_0x0c4c8da0(uVar2,0xff,0);
  *(undefined2 *)(unaff_r7 + 4) = 0x9999;
  *(undefined1 *)(unaff_r7 + 6) = 0x99;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
  uVar2 = func_0x0c4c8d58(uVar1,0);
  unaff_r6[2] = uVar2;
  func_0x0c4c7fa0(uVar2,0x2cbf8bb8);
  epoll_setup(unaff_r6[2],&UNK_0c6a2e11);
  func_0x0c4c9188(unaff_r6[2],4,10,0xfffffff2);
  uVar1 = func_0x0c4c8d58(uVar1,0);
  unaff_r6[3] = uVar1;
  func_0x0c4c7fa0(uVar1,0x2cbf8bdc);
  epoll_setup(unaff_r6[3],&UNK_0c6a2dbd);
  func_0x0c4c9188(unaff_r6[3],6,0xfffffff6,0xfffffff2);
  uVar1 = uRam200de24c;
  uVar2 = FUN_0c408ae0(uRam200de24c);
  func_0x0c4c8830(uVar2,1,0);
  uVar1 = func_0x0c4c8d58(uVar1,0);
  unaff_r6[1] = uVar1;
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(unaff_r6[1],&UNK_0c6a3509,7,0);
  func_0x0c4c9188(unaff_r6[1],8,0xfffffff6,0);
  FUN_0c5e2d28();
  epoll_pwait();
  iVar4 = iRam20124300;
  if (iRam20124300 != 0) {
    *(undefined4 *)(unaff_r7 + 0x34) = 1;
    *(undefined4 *)(unaff_r7 + 0x38) = 10;
    *(undefined4 *)(unaff_r7 + 0x40) = 2;
    *(undefined4 *)(unaff_r7 + 0x3c) = 7;
    *(undefined4 *)(unaff_r7 + 0x44) = 0xb;
    pcVar3 = *(code **)(iVar4 + 0x1c);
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
    (*pcVar3)(uVar1,unaff_r7 + 8,&UNK_0c6a3215,0);
    *(undefined4 *)(unaff_r7 + 0x10) = 4;
    *(undefined4 *)(unaff_r7 + 0x6c) = 7;
    *(undefined4 *)(unaff_r7 + 0x70) = 2;
    *(undefined4 *)(unaff_r7 + 0x50) = 3;
    iVar4 = iRam20124300;
    *(undefined4 *)(unaff_r7 + 0x74) = 0xb;
    *(undefined4 *)(unaff_r7 + 0x4c) = 2;
    pcVar3 = *(code **)(iVar4 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x58) = 1;
    *(undefined4 *)(unaff_r7 + 0x5c) = 1;
    *(undefined4 *)(unaff_r7 + 0x60) = 7;
    *(undefined4 *)(unaff_r7 + 100) = 1;
    *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x48;
    uVar1 = uRam20124304;
    *(undefined4 *)(unaff_r7 + 0x48) = 7;
    *(undefined4 *)(unaff_r7 + 0x54) = 7;
    *(undefined4 *)(unaff_r7 + 0x68) = 10;
    (*pcVar3)(uVar1,unaff_r7 + 0x10,&UNK_0c6a2fd9,0);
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


