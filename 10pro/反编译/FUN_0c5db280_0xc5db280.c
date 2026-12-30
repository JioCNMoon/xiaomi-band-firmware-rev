// FUN_0c5db280 @ 0xc5db280  (thumb)

void FUN_0c5db280(void)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char in_ZR;
  undefined8 uVar5;
  undefined8 uVar6;
  
code_r0x0c5db280:
  iVar3 = unaff_r8;
  if (in_ZR != '\0') {
    if (*(int *)(unaff_r6 + 0x324) != 0) {
      func_0x0c4c8960(*(int *)(unaff_r6 + 0x324),1);
    }
    if (*(int *)(unaff_r6 + 0x3c4) != 0) {
      func_0x0c4c91b0(*(int *)(unaff_r6 + 0x3c4),1);
    }
    FUN_0c12a8bc();
    func_0x0c4c7bb0(*(undefined4 *)(unaff_r6 + 0x3c4));
    iVar3 = func_0x0c4c9518();
    if (iVar3 != 0) {
      FUN_0c5d6ae8(*(undefined4 *)(unaff_r6 + 0x3c4));
      func_0x0c4c9490(*(undefined4 *)(unaff_r6 + 0x3c4));
    }
    if (*(int *)(unaff_r6 + 0x464) != 0) {
      func_0x0c4c91b0(*(int *)(unaff_r6 + 0x464),1);
    }
    FUN_0c12a8bc(unaff_r7 + 0x80,0x80,0x2cb417c4,0x201234ff);
    uVar4 = func_0x0c4c7bb0(*(undefined4 *)(unaff_r6 + 0x464));
    iVar3 = func_0x0c4c9518(uVar4,unaff_r7 + 0x80);
    if (iVar3 != 0) {
      FUN_0c5d6ae8(*(undefined4 *)(unaff_r6 + 0x464));
      func_0x0c4c9490(*(undefined4 *)(unaff_r6 + 0x464),unaff_r7 + 0x80);
    }
    FUN_0c130d20(6,0x2cbf6ec4,0x2cbf5f50,0x2cd42180);
    uVar1 = *(ushort *)(unaff_r4 + 0x14c);
    *(uint *)(unaff_r6 + 0x540) = (uint)uVar1 - (uint)*(ushort *)(unaff_r4 + 0x14a);
    uVar5 = FUN_0c67ddd8();
    uVar6 = FUN_0c67ddd8((uint)uVar1);
    uVar5 = _fusion_center_update_image
                      ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
    _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40590000);
    bVar2 = FUN_0c67e45c();
    if (*(char *)(unaff_r4 + 0x108) == '\x01') {
      uVar4 = *(undefined4 *)(unaff_r6 + 0x504);
      if (*(int *)(unaff_r6 + 0x59c) != 0) {
        func_0x0c4c88c8(uVar4,&UNK_0c69b0c1);
        *(undefined4 *)(unaff_r6 + 0x59c) = 0;
      }
      func_0x0c4c8930(0x20123b20);
      *(uint *)(unaff_r6 + 0x568) = (uint)bVar2;
      *(undefined **)(unaff_r6 + 0x548) = &UNK_0c69b0c1;
      *(undefined4 *)(unaff_r6 + 0x544) = uVar4;
      *(int *)(unaff_r6 + 0x574) = *(int *)(unaff_r6 + 0x540) * 1000;
      *(undefined4 *)(unaff_r6 + 0x56c) = 0x80000000;
      *(undefined4 *)(unaff_r6 + 0x570) = 100;
      func_0x0c4c7ce0(0x20123b20);
      *(undefined4 *)(unaff_r6 + 0x59c) = 1;
    }
    else {
      func_0x0c4c7ef0(*(undefined4 *)(unaff_r6 + 0x504),(uint)bVar2);
      if (*(int *)(unaff_r6 + 0x59c) != 0) {
        func_0x0c4c88c8(*(undefined4 *)(unaff_r6 + 0x504),&UNK_0c69b0c1);
        *(undefined4 *)(unaff_r6 + 0x59c) = 0;
      }
    }
    return;
  }
  do {
    unaff_r8 = iVar3 + 0xa0;
    func_0x0c4c7d88(*(undefined4 *)(iVar3 + 0xa4),0xff,0);
    if (unaff_r5 == 2) {
      if (*(char *)(unaff_r4 + 0x108) == '\x01') break;
      func_0x0c4c8960(*(undefined4 *)(unaff_r6 + 0x144),1);
      func_0x0c4c91b0(*(undefined4 *)(unaff_r6 + 0x144),2);
    }
    else {
      if ((unaff_r5 != 3) || (*(char *)(unaff_r4 + 0x108) != '\x01')) break;
      func_0x0c4c8960(*(undefined4 *)(unaff_r6 + 0x1e4));
      func_0x0c4c91b0(*(undefined4 *)(unaff_r6 + 0x1e4),2);
    }
    unaff_r5 = unaff_r5 + 1;
    iVar3 = unaff_r8;
  } while( true );
  func_0x0c4c8960(*(undefined4 *)(iVar3 + 0xa4),2);
  unaff_r5 = unaff_r5 + 1;
  func_0x0c4c91b0(*(undefined4 *)(iVar3 + 0xa4),1);
  in_ZR = unaff_r5 == 5;
  goto code_r0x0c5db280;
}


