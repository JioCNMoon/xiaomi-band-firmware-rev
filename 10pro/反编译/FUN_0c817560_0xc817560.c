// FUN_0c817560 @ 0xc817560  (thumb)

void FUN_0c817560(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  
  FUN_0c8159cc(&uStack_1c,*(undefined4 *)(param_1 + 4));
  iVar1 = iStack_18;
  if ((int)(uStack_1c << 0x1f) < 0) {
    FUN_0c688864(iStack_14,uStack_1c & 0xfffffffe);
    if (iVar1 != 0) {
LAB_0c817652:
      uVar2 = *(undefined4 *)(param_1 + 0xc);
      FUN_0c8159cc(&uStack_1c,*(undefined4 *)(param_1 + 4));
      FUN_0c861ffc(uVar2,0xb);
      if ((int)(uStack_1c << 0x1f) < 0) {
        FUN_0c688864(iStack_14,uStack_1c & 0xfffffffe);
      }
    }
  }
  else if ((byte)uStack_1c >> 1 != 0) goto LAB_0c817652;
  FUN_0c815b54(&uStack_1c,*(undefined4 *)(param_1 + 4));
  if ((int)(uStack_1c << 0x1f) < 0) {
    FUN_0c688864(iStack_14,uStack_1c & 0xfffffffe);
    if (iStack_18 != 0) {
LAB_0c8175c8:
      uVar2 = *(undefined4 *)(param_1 + 0xc);
      FUN_0c815b54(&uStack_1c,*(undefined4 *)(param_1 + 4));
      iVar1 = iStack_14;
      if (-1 < (int)(uStack_1c << 0x1f)) {
        iVar1 = (int)&uStack_1c + 1;
      }
      FUN_0c861ffc(uVar2,0x25,iVar1);
      if ((int)(uStack_1c << 0x1f) < 0) {
        FUN_0c688864(iStack_14,uStack_1c & 0xfffffffe);
        iVar1 = FUN_0c8161e8(*(undefined4 *)(param_1 + 4));
        goto joined_r0x0c8175ae;
      }
    }
  }
  else if ((byte)uStack_1c >> 1 != 0) goto LAB_0c8175c8;
  iVar1 = FUN_0c8161e8(*(undefined4 *)(param_1 + 4));
joined_r0x0c8175ae:
  if (iVar1 == 0) {
    iVar1 = FUN_0c816378(*(undefined4 *)(param_1 + 4));
  }
  else {
    uVar3 = FUN_0c67ddd8();
    uVar3 = _fusion_center_update_image((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x407e0000);
    _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x407e0000);
    uVar2 = FUN_0c67e40c();
    FUN_0c861e34(*(undefined4 *)(param_1 + 0xc),iVar1,uVar2);
    iVar1 = FUN_0c816378(*(undefined4 *)(param_1 + 4));
  }
  if (iVar1 == 0) {
    return;
  }
  FUN_0c85475c(1,0x2cc9c0bc,0x2cb81714,0x37d,iVar1);
  FUN_0c86327c(iVar1);
  return;
}


