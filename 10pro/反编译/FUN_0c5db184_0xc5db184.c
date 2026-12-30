// FUN_0c5db184 @ 0xc5db184  (thumb)

void FUN_0c5db184(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_120 [128];
  undefined1 auStack_a0 [132];
  
  if (((cRam201234b4 == '\0') || (cRam201234b9 == '\0')) || (cRam201234b8 == '\0')) {
    iVar4 = 0;
    iVar3 = 0x201235dc;
    do {
      while( true ) {
        func_0x0c4c7d88(*(undefined4 *)(iVar3 + 4),0x99,0);
        func_0x0c4c91b0(*(undefined4 *)(iVar3 + 4),2);
        if (iVar4 != 2) break;
        func_0x0c4c8960(uRam20123720,1);
        iVar4 = 3;
        iVar3 = iVar3 + 0xa0;
      }
      iVar4 = iVar4 + 1;
      func_0x0c4c91b0(*(undefined4 *)(iVar3 + 4));
      iVar3 = iVar3 + 0xa0;
    } while (iVar4 != 5);
    if (iRam20123900 != 0) {
      func_0x0c4c91b0(iRam20123900,1);
    }
    uVar2 = FUN_0c125c38(0x2cbf6eb4);
    func_0x0c4c7f10(auStack_a0,uVar2);
    uVar2 = func_0x0c4c7bb0(iRam20123900);
    iVar3 = func_0x0c4c9518(uVar2,auStack_a0);
    if (iVar3 != 0) {
      FUN_0c5d6ae8(iRam20123900);
      func_0x0c4c9490(iRam20123900,auStack_a0);
    }
    if (iRam201239a0 != 0) {
      func_0x0c4c8960(iRam201239a0,1);
    }
    if (iRam20123a40 != 0) {
      func_0x0c4c8960(iRam20123a40,1);
    }
    if (iRam20123b78 != 0) {
      func_0x0c4c88c8(uRam20123ae0,&UNK_0c69b0c1);
      iRam20123b78 = 0;
    }
    func_0x0c4c7ef0(uRam20123ae0,0);
  }
  else {
    iVar3 = 0;
    iVar4 = 0x201235dc;
LAB_0c5db250:
    do {
      func_0x0c4c7d88(*(undefined4 *)(iVar4 + 4),0xff,0);
      if (iVar3 == 2) {
        if (cRam201234b8 != '\x01') {
          func_0x0c4c8960(uRam20123720,1);
          func_0x0c4c91b0(uRam20123720,2);
          goto LAB_0c5db3cc;
        }
      }
      else if ((iVar3 == 3) && (cRam201234b8 == '\x01')) {
        func_0x0c4c8960(uRam201237c0);
        func_0x0c4c91b0(uRam201237c0,2);
LAB_0c5db3cc:
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0xa0;
        goto LAB_0c5db250;
      }
      func_0x0c4c8960(*(undefined4 *)(iVar4 + 4),2);
      iVar3 = iVar3 + 1;
      func_0x0c4c91b0(*(undefined4 *)(iVar4 + 4),1);
      iVar4 = iVar4 + 0xa0;
    } while (iVar3 != 5);
    if (iRam20123900 != 0) {
      func_0x0c4c8960(iRam20123900,1);
    }
    if (iRam201239a0 != 0) {
      func_0x0c4c91b0(iRam201239a0,1);
    }
    FUN_0c12a8bc(auStack_120,0x80,0x2cb417c4,0x201234ba);
    uVar2 = func_0x0c4c7bb0(iRam201239a0);
    iVar3 = func_0x0c4c9518(uVar2,auStack_120);
    if (iVar3 != 0) {
      FUN_0c5d6ae8(iRam201239a0);
      func_0x0c4c9490(iRam201239a0,auStack_120);
    }
    if (iRam20123a40 != 0) {
      func_0x0c4c91b0(iRam20123a40,1);
    }
    FUN_0c12a8bc(auStack_a0,0x80,0x2cb417c4,0x201234ff);
    uVar2 = func_0x0c4c7bb0(iRam20123a40);
    iVar3 = func_0x0c4c9518(uVar2,auStack_a0);
    if (iVar3 != 0) {
      FUN_0c5d6ae8(iRam20123a40);
      func_0x0c4c9490(iRam20123a40,auStack_a0);
    }
    FUN_0c130d20(6,0x2cbf6ec4,0x2cbf5f50,0x2cd42180,uRam201234fc,uRam201234fa);
    uVar5 = (uint)uRam201234fc;
    iRam20123b1c = uVar5 - uRam201234fa;
    uVar6 = FUN_0c67ddd8();
    uVar7 = FUN_0c67ddd8(uVar5);
    uVar6 = _fusion_center_update_image
                      ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                       (int)((ulonglong)uVar7 >> 0x20));
    _fusion_async_cb((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40590000);
    bVar1 = FUN_0c67e45c();
    uVar2 = uRam20123ae0;
    if (cRam201234b8 == '\x01') {
      if (iRam20123b78 != 0) {
        func_0x0c4c88c8(uRam20123ae0,&UNK_0c69b0c1);
        iRam20123b78 = 0;
      }
      func_0x0c4c8930(0x20123b20);
      puRam20123b24 = &UNK_0c69b0c1;
      uRam20123b20 = uVar2;
      iRam20123b50 = iRam20123b1c * 1000;
      uRam20123b48 = 0x80000000;
      uRam20123b4c = 100;
      uRam20123b44 = (uint)bVar1;
      func_0x0c4c7ce0(0x20123b20);
      iRam20123b78 = 1;
    }
    else {
      func_0x0c4c7ef0(uRam20123ae0,(uint)bVar1);
      if (iRam20123b78 != 0) {
        func_0x0c4c88c8(uRam20123ae0,&UNK_0c69b0c1);
        iRam20123b78 = 0;
      }
    }
  }
  return;
}


