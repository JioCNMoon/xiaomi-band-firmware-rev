// FUN_0c624fdc @ 0xc624fdc  (thumb)

undefined4 FUN_0c624fdc(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined1 auStack_20 [12];
  
  puVar6 = auStack_20;
  iVar1 = FUN_0c6093a8(param_1,1);
  if (iVar1 == 8) {
    iVar1 = FUN_0c609c64(param_1,1);
    uVar2 = FUN_0c611884(iVar1);
    puVar3 = (undefined *)FUN_0c611874(iVar1);
  }
  else {
    uVar2 = FUN_0c611884(param_1);
    puVar3 = (undefined *)FUN_0c611874(param_1);
    iVar1 = param_1;
  }
  if (puVar3 != (undefined *)0x0) {
    if (puVar3 == &UNK_0c6e4c7d) {
      burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc059dc);
      if ((param_1 != iVar1) && (iVar4 = FUN_0c608f9c(iVar1,1), iVar4 == 0)) {
        FUN_0c60b864(param_1,0x2cb3a954);
      }
      FUN_0c609f78(iVar1);
      FUN_0c608fe8(iVar1,param_1,1);
      FUN_0c60a2a8(param_1,0xfffffffe);
      FUN_0c609128(param_1,0xfffffffe,0xffffffff);
      FUN_0c6090bc(param_1,0xfffffffe);
    }
    else {
      FUN_0c609e20(param_1,0x2cc05a2c);
    }
    if ((uVar2 & 1) == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = 2;
      auStack_20[0] = 99;
      puVar6 = auStack_20 + 1;
    }
    uVar5 = uVar2 & 1;
    if ((uVar2 & 2) != 0) {
      *puVar6 = 0x72;
      puVar6 = auStack_20 + uVar7;
      uVar5 = uVar7;
    }
    if ((int)(uVar2 << 0x1d) < 0) {
      *puVar6 = 0x6c;
      puVar6 = auStack_20 + uVar5 + 1;
    }
    *puVar6 = 0;
    FUN_0c609e20(param_1);
    uVar8 = FUN_0c611894(iVar1);
    FUN_0c609dbc(param_1,(int)((ulonglong)uVar8 >> 0x20),(int)uVar8,(int)uVar8 >> 0x1f);
    return 3;
  }
  FUN_0c609d88(param_1);
  return 1;
}


