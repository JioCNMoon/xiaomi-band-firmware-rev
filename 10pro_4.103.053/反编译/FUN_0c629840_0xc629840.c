// FUN_0c629840 @ 0xc629840  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d7a4c) */
/* WARNING: Removing unreachable block (ram,0x0c8d7a52) */
/* WARNING: Removing unreachable block (ram,0x0c8d79ac) */

void FUN_0c629840(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  
  if (iRam2010647c == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950,0x2cdc767c,0x2cc4ddbc);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc4de40,0x2cc75950,0x2cdc767c);
  func_0x0c5972e8(iRam2010647c);
  func_0x0c5974f0(iRam2010647c);
  uVar4 = func_0x0c595bb0(iRam2010647c);
  FUN_0c909258();
  func_0x0c596cf0(uVar4,0x10);
  func_0x0c595b40(uVar4,0);
  func_0x0c5974a8();
  uVar5 = func_0x0c596590();
  func_0x0c5974a8();
  uVar6 = func_0x0c5964c8();
  func_0x0c596248(uVar4,uVar5,uVar6);
  func_0x0c597290(uVar4,9,0);
  func_0x0c596cf0(uVar4,2);
  func_0x0c595e50(uVar4,&UNK_0c629bbd,7,0);
  func_0x0c596f60(uVar4,0);
  uVar4 = func_0x0c5965a8(uVar4);
  func_0x0c5963e8(uVar4,0x2cc4de60);
  func_0x0c597290(uVar4,2,0,0x7d);
  func_0x0c596cf0(uVar4,2);
  func_0x0c595e50(uVar4,&UNK_0c629bbd,7,0);
  uVar5 = func_0x0c597170(iRam2010647c);
  FUN_0c909364(uVar5,0x20119f8c,0xff,0);
  uVar6 = FUN_0ca41974(uRam2cdc3e08);
  func_0x0c595c20(uVar5,uVar6);
  func_0x0c596ca0(uVar5,2);
  func_0x0c5964c0(uVar5,0x148);
  func_0x0c595b38(uVar5,2,0);
  func_0x0c596ac8(uVar5,uVar4,0xe,0,0x18);
  func_0x0c596cf0(uVar5,2);
  func_0x0c595e50(uVar5,&UNK_0c629bbd,7,0);
  uRam20106478 = func_0x0c596ed8(&UNK_0c62a59d,5000,0);
  if (cRam20117d59 == '\x02') {
    iVar7 = FUN_0c8fcb78();
    uVar9 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
    if ((iVar7 == 0) &&
       (uVar9 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02')) {
      if (cRam2cc4de88 != '\0') {
        FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978,0x2ce005fc,0x2cc4de88);
      }
      uRam20117b73 = 1;
      FUN_0ca4ee20(0x20117cc4,0x2cc4de88,0x21);
      uRam20117ce4 = 0;
      uRam20117ce8 = FUN_0c8facbc();
      uVar9 = FUN_0c8fad24();
      iRam20117be0 = uRam201179d8 + (uint)uVar9;
      iRam20117be4 = (int)((ulonglong)uVar9 >> 0x20) +
                     ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar9);
      iVar7 = FUN_0c278a10(0x20117be8);
      cVar3 = cRam20117d59;
      uVar9 = uRam20117ce8;
      if (iVar7 == 0) {
        iRam201179e4 = iRam201179e4 + 1;
        FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
        if (iRam201179e4 == 1) {
          FUN_0c8d6d14(cVar3,2,cRam20117aa0);
        }
        FUN_0c2789f0(uRam20117810);
        FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0,0);
        return;
      }
    }
    uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar9 >> 0x20);
    uRam20117ce8._0_4_ = (undefined4)uVar9;
    return;
  }
  iVar7 = FUN_0c8a6800();
  if (iVar7 != 0) {
    FUN_0ca4ef40(4,0,0x2cccd214,0x2ccccb18,0x2ce00614,0x2cc4de88);
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccccf40,0x2ccccb18,0x2ce00614,0x2cc4de88);
  uRam20117cf0 = 10;
  uRam20117b73 = 0;
  uRam20117cf8 = FUN_0ca4fa14();
  uRam20117d00 = FUN_0c8fad8c();
  cVar3 = cRam20117d59;
  iRam20117d50 = iRam20117d50 + 1;
  uRam20117d08 = cRam20117aa0 == '\x02';
  iRam201179e4 = iRam201179e4 + 1;
  uRam20117d28 = uRam20117d00;
  FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccc8c,iRam201179e4);
  if (iRam201179e4 == 1) {
    FUN_0c8d6d14(cVar3,2,cRam20117aa0);
  }
  uVar9 = FUN_0c8fad24();
  iRam20117be0 = uRam201179d8 + (uint)uVar9;
  iRam20117be4 = (int)((ulonglong)uVar9 >> 0x20) +
                 ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar9);
  FUN_0c2789f0(uRam20117810);
  FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f,0,0);
  cVar3 = cRam20117d59;
  uVar9 = uRam20117cf8;
  uVar1 = uRam20117d00;
  uVar2 = uRam20117d28;
  if (cRam201179cc != '\0') {
    iRam201179e4 = iRam201179e4 + 1;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccf64,iRam201179e4);
    uVar9 = uRam20117cf8;
    uVar1 = uRam20117d00;
    uVar2 = uRam20117d28;
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar3,2,cRam20117aa0);
      uVar9 = uRam20117cf8;
      uVar1 = uRam20117d00;
      uVar2 = uRam20117d28;
    }
  }
  cVar3 = cRam20117d59;
  uRam20117d28._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam20117d28._0_4_ = (undefined4)uVar2;
  uRam20117d00._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam20117d00._0_4_ = (undefined4)uVar1;
  uRam20117cf8._4_4_ = (undefined4)((ulonglong)uVar9 >> 0x20);
  uRam20117cf8._0_4_ = (undefined4)uVar9;
  if (cRam201179cd != '\0') {
    iRam201179e4 = iRam201179e4 + 1;
    uRam20117cf8 = uVar9;
    uRam20117d00 = uVar1;
    uRam20117d28 = uVar2;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce00878,0x2ccccf6c,iRam201179e4);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar3,2,cRam20117aa0);
    }
    uVar8 = iRam201179d0 * 1000;
    lRam20117b78 = FUN_0c8fad24();
    lRam20117b78 = lRam20117b78 + (ulonglong)uVar8;
    FUN_0c2789f0(uRam20117810);
    FUN_0c280bc0(0x20117b80,&UNK_0c8d8101,uVar8,0,0);
    uRam20117b70 = 1;
    return;
  }
  uRam20117b70 = 1;
  return;
}


