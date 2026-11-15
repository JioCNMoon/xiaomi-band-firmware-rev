// set_new_image_in_portrait_album_bg_cfg @ 0xc18a13c  (thumb)

void set_new_image_in_portrait_album_bg_cfg(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 auStack_34 [8];
  int iStack_2c;
  
  if (*(char *)(param_1 + 0x52) != '\0') {
    *(undefined1 *)(param_1 + 0x50) = 1;
    on_create();
    uVar4 = param_2[1];
    uVar2 = param_2[2];
    iVar3 = param_1 + 8;
    if (uVar4 < uVar2) {
      if (uVar4 != 0) {
        uVar1 = func_0x0c434888(iVar3);
        func_0x0c0781a8(uVar4,iVar3,uVar1);
      }
      param_2[1] = uVar4 + 0xc;
    }
    else {
      iVar6 = *param_2;
      iVar5 = -0x55555555;
      uVar4 = ((int)(uVar4 - iVar6) >> 2) * -0x55555555 + 1;
      uVar7 = CONCAT44(0x15555555,uVar4);
      if (0x15555555 < uVar4) {
        iVar6 = 0xc18a1af;
        uVar7 = func_0x0c064b80();
      }
      uVar2 = uVar2 - iVar6;
      uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
      if ((uVar2 < 0x7fffffed) && (uVar4 = iVar5 * ((int)uVar2 >> 2) * 2, uVar4 < (uint)uVar7)) {
        uVar4 = (uint)uVar7;
      }
      FUN_0c187e34(auStack_34,uVar4);
      if (iStack_2c != 0) {
        uVar1 = func_0x0c434888(iVar3);
        func_0x0c0781a8(iStack_2c,iVar3,uVar1);
      }
      iStack_2c = iStack_2c + 0xc;
      FUN_0c187908(param_2,auStack_34);
      FUN_0c1878e0(auStack_34);
    }
  }
  *(undefined1 *)(param_1 + 0x50) = 1;
  return;
}


