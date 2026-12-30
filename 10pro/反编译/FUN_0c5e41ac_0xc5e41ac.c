// FUN_0c5e41ac @ 0xc5e41ac  (thumb)

void FUN_0c5e41ac(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int unaff_r7;
  int unaff_r10;
  
  FUN_0c5d6c14();
  uRam201243d4 = FUN_0c40a6c4();
  func_0x0c4c83f0(uRam201243d4,&UNK_0c6a3b19,7,0);
  if (*(char *)(unaff_r10 + 200) != '\0') {
    *(undefined1 *)(unaff_r10 + 200) = 0;
    FUN_0c130d20(6,0x2cbf8c74,0x2cbf71b0,0x2cd42f94);
    uRam201243e4 = *(uint *)(unaff_r10 + 0xcc);
    uRam201243e0 = *(undefined1 *)(unaff_r10 + 0xd0);
  }
  uRam201243dc = TotalCnt();
  ErrCnt(uRam201243dc,0);
  Max(uRam201243dc,0x22);
  Pos(uRam201243dc,0);
  bg_grad_stop(uRam201243dc,0x2cbf6994,1);
  func_0x0c4c8628(uRam201243dc,0x40,0x22);
  *(undefined4 *)(unaff_r7 + 0x24) = 0xffe52c20;
  *(undefined4 *)(unaff_r7 + 0x28) = 0xffe52c20;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0xff999999;
  *(undefined4 *)(unaff_r7 + 0x20) = 0xff00a945;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0xffd2d2d2;
  border_color(uRam201243dc,*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x20),
               *(undefined4 *)(unaff_r7 + 0x24));
  func_0x0c4c9188(uRam201243dc,1,100,0x3c);
  uRam201243d8 = func_0x0c4c8f30();
  func_0x0c4c8830(uRam201243d8,2,0);
  FUN_0c3ff898(uRam201243d8,0x2010d03c,0xff,0);
  func_0x0c4c8da0(uRam201243d8,0xff,0);
  *(undefined2 *)(unaff_r7 + 4) = 0x9999;
  *(undefined1 *)(unaff_r7 + 6) = 0x99;
  func_0x0c4c8a70(uRam201243d8,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8ef0(uRam201243d8,uRam201243dc,0x14,0x12);
  FUN_0c401ce4(uRam201243dc,uRam201243e4 & 0xff);
  Timestamp(uRam201243dc,uRam201243e0);
  func_0x0c4c8d60(uRam201243d8,0x2cb6344c,uRam201243e4);
  uRam200de26c = FUN_0c125c38(0x2cbf8b20);
  uRam200de27c = FUN_0c125c38(0x2cbf8660);
  uRam200de28c = FUN_0c125c38(0x2cbf8c94);
  uRam200de29c = FUN_0c125c38(0x2cbf8cb0);
  uRam200de2ac = FUN_0c125c38(0x2cbf8ccc);
  puVar3 = (undefined4 *)0x200de260;
  iVar1 = 0;
  iVar5 = 0;
LAB_0c5e3fdc:
  do {
    iVar4 = iVar1;
    if (puVar3[1] == 1) {
      if (*(int *)(unaff_r10 + 0xe4) != 1) goto LAB_0c5e4028;
      FUN_0c130d20(6,0x2cbf8ce8,0x2cbf71b0,0x2cd42f94);
    }
    else {
      if ((puVar3[1] == 4) && (iVar1 = FUN_0c5d6c14(), iVar1 == 0)) {
        FUN_0c130d20(6,0x2cbf8d08,0x2cbf71b0,0x2cd42f4c);
        if (*(char *)(unaff_r10 + 0x109) == '\0') {
          if (*(char *)(unaff_r10 + 0x105) == '\0') goto LAB_0c5e4174;
        }
        else if ((*(uint *)(unaff_r10 + 0x104) & 0xffffff) == 0) {
LAB_0c5e4174:
          FUN_0c130d20(6,0x2cbf8d68,0x2cbf71b0,0x2cd42f94);
          goto LAB_0c5e408a;
        }
      }
LAB_0c5e4028:
      uVar2 = FUN_0c408514();
      *puVar3 = uVar2;
      func_0x0c4c83f0(uVar2,&UNK_0c6a3b25,7,iVar4);
      func_0x0c4c8628(*puVar3,0x148,0x70);
      *(undefined1 *)(unaff_r7 + 10) = 0x22;
      *(undefined2 *)(unaff_r7 + 8) = 0x2222;
      func_0x0c4c8cb8(*puVar3,*(undefined4 *)(unaff_r7 + 8),0);
      FUN_0c408560(*puVar3,puVar3[2],puVar3[3]);
      if (iVar4 == 0) {
        func_0x0c4c8ef0(uRam200de260);
        puVar3 = puVar3 + 4;
        iVar1 = 1;
        iVar5 = iVar4;
        goto LAB_0c5e3fdc;
      }
      func_0x0c4c8ef0(*puVar3,*(undefined4 *)(iVar5 * 0x10 + 0x200de260),0xe,0);
      iVar5 = iVar4;
    }
LAB_0c5e408a:
    puVar3 = puVar3 + 4;
    iVar1 = iVar4 + 1;
    if (iVar4 + 1 == 5) {
      func_0x0c4c9420();
      FUN_0c130d20(6,0x2cbf8d8c,0x2cbf71b0,0x2cd42f94);
      iVar1 = iRam20124300;
      if (iRam20124300 != 0) {
        *(undefined4 *)(unaff_r7 + 0x4c) = 2;
        *(undefined4 *)(unaff_r7 + 0x50) = 4;
        pcVar6 = *(code **)(iVar1 + 0x1c);
        *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x30;
        *(undefined4 *)(unaff_r7 + 0x30) = 4;
        *(undefined4 *)(unaff_r7 + 0x34) = 2;
        *(undefined4 *)(unaff_r7 + 0x38) = 2;
        *(undefined4 *)(unaff_r7 + 0x3c) = 4;
        *(undefined4 *)(unaff_r7 + 0x40) = 4;
        *(undefined4 *)(unaff_r7 + 0x44) = 1;
        uVar2 = uRam20124304;
        *(undefined4 *)(unaff_r7 + 0xc) = 3;
        *(undefined4 *)(unaff_r7 + 0x48) = 0xe;
        (*pcVar6)(uVar2,unaff_r7 + 0xc,&UNK_0c6a3ce5,0);
        iVar1 = iRam20124300;
        *(int *)(unaff_r7 + 0x18) = unaff_r7 + 0x54;
        pcVar6 = *(code **)(iVar1 + 0x24);
        *(undefined4 *)(unaff_r7 + 0x54) = 4;
        *(undefined4 *)(unaff_r7 + 0x58) = 2;
        *(undefined4 *)(unaff_r7 + 0x5c) = 2;
        *(undefined4 *)(unaff_r7 + 0x60) = 4;
        *(undefined4 *)(unaff_r7 + 100) = 4;
        *(undefined4 *)(unaff_r7 + 0x68) = 1;
        *(undefined4 *)(unaff_r7 + 0x6c) = 0xe;
        *(undefined4 *)(unaff_r7 + 0x70) = 2;
        uVar2 = uRam20124304;
        *(undefined4 *)(unaff_r7 + 0x14) = 3;
        *(undefined4 *)(unaff_r7 + 0x74) = 4;
        (*pcVar6)(uVar2,unaff_r7 + 0x14,&UNK_0c6a3b81,0);
      }
      return;
    }
  } while( true );
}


