// FUN_0c76fb28 @ 0xc76fb28  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d7a4c) */
/* WARNING: Removing unreachable block (ram,0x0c8d7a52) */
/* WARNING: Removing unreachable block (ram,0x0c8d79ac) */

void FUN_0c76fb28(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined2 auStack_248 [9];
  undefined2 uStack_236;
  undefined1 auStack_e0 [184];
  undefined8 uStack_28;
  int iStack_20;
  undefined4 uStack_18;
  
  if (param_1 == 0) {
    return;
  }
  puVar8 = *(undefined4 **)(param_1 + 0x114);
  if (puVar8 == (undefined4 *)0x0) {
    return;
  }
  uVar5 = *puVar8;
  uVar7 = puVar8[1];
  uVar6 = (uint)*(byte *)(puVar8 + 2);
  FUN_0ca4ef40(6,0,0x2cc8ccfc,0x2cca1904,0x2cddc6d4,uVar6,uVar5,uVar7);
  switch(*(undefined1 *)(puVar8 + 2)) {
  case 1:
    iVar4 = FUN_0c76b72c();
    if (iVar4 != 0) {
      FUN_0ca4ef40(4,0,0x2cc8cd88,0x2cca1904,0x2cddc6d4,uVar6,uVar5,uVar7);
      return;
    }
    func_0x0c596e18(auStack_248,0,0x1c0);
    func_0x0c595e30(auStack_e0,puVar8,0x50);
    FUN_0c796820(0x26,0,0,1,auStack_248);
    break;
  case 2:
    lVar9 = FUN_0c76ba24(0);
    if (lVar9 == 4) {
      FUN_0ca4ef40(6,0,0x2cc8cd20,0x2cca1904,0x2cddc6d4,uVar6,uVar5,uVar7);
      return;
    }
    FUN_0c76d248();
    break;
  case 3:
    lVar9 = FUN_0c76ba24(0);
    if (lVar9 == 4) {
      FUN_0ca4ef40(6,0,0x2cc8cd54,0x2cca1904,0x2cddc6d4,uVar6,uVar5,uVar7);
      return;
    }
    FUN_0c76d5c8();
    break;
  case 4:
    iVar4 = FUN_0c76b72c();
    if (iVar4 == 0) {
      func_0x0c596e18(auStack_248,0,0x229);
      FUN_0c78e90c(puVar8,auStack_248);
      FUN_0c775630(auStack_248);
      FUN_0c771db4(auStack_248[0],uStack_236);
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc8cdac,0x2cca1904,0x2cddc6b4,uVar6,uVar5,uVar7);
    }
    break;
  case 5:
    lVar9 = FUN_0c76ba24(0);
    if (lVar9 == 4) {
      FUN_0ca4ef40(6,0,0x2cc8cdc8,0x2cca1904,0x2cddc6d4,uVar6,uVar5,uVar7);
      return;
    }
    func_0x0c596e18(auStack_248,0,0x1c0);
    func_0x0c595e30(auStack_e0,puVar8,0x50);
    lVar9 = FUN_0c76ba24(0);
    if (lVar9 == 3) {
      FUN_0c796820(0x48,0,0,1,auStack_248);
    }
    else {
      iVar4 = FUN_0c76b72c();
      if (iVar4 == 0) {
        FUN_0ca4ef40(6,0,0x2cc8cdf4,0x2cca1904,0x2cddc6d4);
      }
      else {
        FUN_0c796820(0x47,0,0,1,auStack_248);
      }
    }
    break;
  case 6:
    iVar4 = FUN_0c76b7dc(1);
    if (iVar4 == 1) {
      FUN_0c76bbf8(1,0,0,0,0);
    }
    FUN_0c8a991c(0xf0026);
    break;
  case 7:
    FUN_0c8a991c(0xfffff);
    FUN_0c796820(0x21,0,0,1,0);
    FUN_0c76d878();
    break;
  case 8:
    lVar9 = FUN_0c76ba24(8);
    if (lVar9 == 0x11) {
      FUN_0c7b0be4(1);
      FUN_0c77d124();
      FUN_0c76c02c();
    }
  }
  if (cRam20117d59 != '\x02') {
    iVar4 = FUN_0c8a6800();
    if (iVar4 != 0) {
      uStack_18 = 0x2ce00614;
      FUN_0ca4ef40(4,0,0x2cccd214,0x2ccccb18);
      return;
    }
    uStack_28 = 0x2cc8ce0c2ce00614;
    FUN_0ca4ef40(6,0,0x2ccccf40,0x2ccccb18);
    uRam20117cf0 = 6;
    uRam20117b73 = 0;
    uRam20117cf8 = FUN_0ca4fa14();
    uRam20117d00 = FUN_0c8fad8c();
    cVar3 = cRam20117d59;
    iRam20117d50 = iRam20117d50 + 1;
    uStack_28 = 0x2ccccc8c2ce00878;
    uRam20117d08 = cRam20117aa0 == '\x02';
    iRam201179e4 = iRam201179e4 + 1;
    iStack_20 = iRam201179e4;
    uRam20117d28 = uRam20117d00;
    FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978);
    if (iRam201179e4 == 1) {
      FUN_0c8d6d14(cVar3,2,cRam20117aa0);
    }
    uVar10 = FUN_0c8fad24();
    iRam20117be0 = uRam201179d8 + (uint)uVar10;
    iRam20117be4 = (int)((ulonglong)uVar10 >> 0x20) +
                   ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar10);
    FUN_0c2789f0(uRam20117810);
    uStack_28 = 0;
    FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f);
    cVar3 = cRam20117d59;
    uVar10 = uRam20117cf8;
    uVar1 = uRam20117d00;
    uVar2 = uRam20117d28;
    if (cRam201179cc != '\0') {
      iRam201179e4 = iRam201179e4 + 1;
      uStack_28 = 0x2ccccf642ce00878;
      iStack_20 = iRam201179e4;
      FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978);
      uVar10 = uRam20117cf8;
      uVar1 = uRam20117d00;
      uVar2 = uRam20117d28;
      if (iRam201179e4 == 1) {
        FUN_0c8d6d14(cVar3,2,cRam20117aa0);
        uVar10 = uRam20117cf8;
        uVar1 = uRam20117d00;
        uVar2 = uRam20117d28;
      }
    }
    cVar3 = cRam20117d59;
    uRam20117d28._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
    uRam20117d28._0_4_ = (undefined4)uVar2;
    uRam20117d00._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
    uRam20117d00._0_4_ = (undefined4)uVar1;
    uRam20117cf8._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
    uRam20117cf8._0_4_ = (undefined4)uVar10;
    if (cRam201179cd != '\0') {
      iRam201179e4 = iRam201179e4 + 1;
      uStack_28 = 0x2ccccf6c2ce00878;
      iStack_20 = iRam201179e4;
      uRam20117cf8 = uVar10;
      uRam20117d00 = uVar1;
      uRam20117d28 = uVar2;
      FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978);
      if (iRam201179e4 == 1) {
        FUN_0c8d6d14(cVar3,2,cRam20117aa0);
      }
      uVar6 = iRam201179d0 * 1000;
      lRam20117b78 = FUN_0c8fad24();
      lRam20117b78 = lRam20117b78 + (ulonglong)uVar6;
      FUN_0c2789f0(uRam20117810);
      uStack_28 = 0;
      FUN_0c280bc0(0x20117b80,&UNK_0c8d8101,uVar6,0);
      uRam20117b70 = 1;
      return;
    }
    uRam20117b70 = 1;
    return;
  }
  iVar4 = FUN_0c8fcb78();
  uVar10 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
  if ((iVar4 == 0) &&
     (uVar10 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02')) {
    if (cRam2cc8ce0c != '\0') {
      uStack_28 = 0x2cc8ce0c2ce005fc;
      FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978);
    }
    uRam20117b73 = 1;
    FUN_0ca4ee20(0x20117cc4,0x2cc8ce0c,0x21);
    uRam20117ce4 = 0;
    uRam20117ce8 = FUN_0c8facbc();
    uVar10 = FUN_0c8fad24();
    iRam20117be0 = uRam201179d8 + (uint)uVar10;
    iRam20117be4 = (int)((ulonglong)uVar10 >> 0x20) +
                   ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar10);
    iVar4 = FUN_0c278a10(0x20117be8);
    cVar3 = cRam20117d59;
    uVar10 = uRam20117ce8;
    if (iVar4 == 0) {
      iRam201179e4 = iRam201179e4 + 1;
      uStack_28 = 0x2ccccc8c2ce00878;
      iStack_20 = iRam201179e4;
      FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978);
      if (iRam201179e4 == 1) {
        FUN_0c8d6d14(cVar3,2,cRam20117aa0);
      }
      FUN_0c2789f0(uRam20117810);
      uStack_28 = 0;
      FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f);
      return;
    }
  }
  uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
  uRam20117ce8._0_4_ = (undefined4)uVar10;
  return;
}


