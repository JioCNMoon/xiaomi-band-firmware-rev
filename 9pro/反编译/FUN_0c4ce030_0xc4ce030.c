// FUN_0c4ce030 @ 0xc4ce030  (thumb)

uint FUN_0c4ce030(int param_1,uint param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined2 uVar5;
  
  uVar2 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar2) {
    uVar2 = draw_alipay_select_list(0x2c7b2bf8,0x2c7b3430);
  }
  if (param_1 == 0) {
    return uVar2;
  }
  if (param_2 == 3) {
LAB_0c4ce0c8:
    iVar4 = FUN_0c4ca1c8(0x2c7b2bec);
    if (iVar4 == 0) {
      return 0;
    }
    uVar3 = 0x2c7b2c14;
code_r0x0c0ec318:
    uVar2 = FUN_0c06aeb8(6,uVar3);
    return uVar2;
  }
  if (*(char *)(param_1 + 0x11c) == '\0') {
    iVar4 = 0x200aef6c;
    if (*(char *)(param_1 + 0x141) != '\0') {
      if (bRam200aef7c == param_2) goto LAB_0c4ce154;
      if (bRam200aef9c == param_2) goto LAB_0c4ce0ec;
      if (bRam200aefbc == param_2) {
        iVar4 = 0x200aefbc;
        goto LAB_0c4ce0ee;
      }
      goto LAB_0c4ce0c8;
    }
    if (bRam200aef6c != param_2) {
      if (bRam200aef8c == param_2) goto LAB_0c4ce06a;
      if (bRam200aefac != param_2) goto LAB_0c4ce0c8;
      iVar4 = 0x200aefac;
    }
  }
  else {
    iVar4 = 0x200aefcc;
    if (*(char *)(param_1 + 0x141) != '\0') {
      if (bRam200aefdc == param_2) {
LAB_0c4ce154:
        iVar4 = iVar4 + 0x10;
      }
      else {
        if (bRam200aeffc != param_2) goto LAB_0c4ce0c8;
LAB_0c4ce0ec:
        iVar4 = iVar4 + 0x30;
      }
LAB_0c4ce0ee:
      if (*(int *)(param_1 + 0x13c) < (int)(uint)*(ushort *)(iVar4 + 0xe)) goto LAB_0c4ce08c;
      *(undefined4 *)(param_1 + 0x13c) = 0;
      *(undefined1 *)(param_1 + 0x141) = 0;
      iVar4 = FUN_0c4ca1c8(0x2c7b2bec);
      if (iVar4 == 0) {
        return 0;
      }
      uVar3 = 0x2c7b2c40;
      goto code_r0x0c0ec318;
    }
    if (bRam200aefcc != param_2) {
      if (bRam200aefec != param_2) goto LAB_0c4ce0c8;
LAB_0c4ce06a:
      iVar4 = iVar4 + 0x20;
    }
  }
  if ((int)(uint)*(ushort *)(iVar4 + 0xe) <= *(int *)(param_1 + 0x13c)) {
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(undefined1 *)(param_1 + 0x141) = 1;
    uVar2 = FUN_0c4ca1c8(0x2c7b2bec);
    if (3 < uVar2) {
      draw_alipay_select_list(0x2c7b2c70);
    }
  }
LAB_0c4ce08c:
  uVar2 = FUN_0c4ca1c8(0x2c7b2bec);
  if (3 < uVar2) {
    draw_alipay_select_list(0x2c7b2c94,param_2);
  }
  *(char *)(param_1 + 0x120) = (char)param_2;
  uVar1 = *(undefined2 *)(iVar4 + 0xc);
  iVar4 = *(int *)(param_1 + 0x128);
  if (iVar4 == 0) {
    FUN_0c06b0e8(3,0x2c6419da,0x2c640109,0x2c645f6e);
    uVar2 = 5;
  }
  else {
    *(int *)(iVar4 + 0x60) = param_1;
    FUN_0c094de8(uRam200ba4d8);
    uVar5 = uVar1;
    if (*(char *)(iVar4 + 0x58) != '\x01') {
      uVar5 = 0;
    }
    uVar3 = 0;
    uVar2 = FUN_0c099a74(iVar4,&UNK_0c167841,uVar1,0,uVar5,0);
    if (uVar2 != 0) {
      FUN_0c06b0e8(3,0x2c641a18,0x2c640109,0x2c645f6e,uVar2,uVar3,unaff_r4);
      uVar2 = 0x12;
    }
  }
  return uVar2;
}


