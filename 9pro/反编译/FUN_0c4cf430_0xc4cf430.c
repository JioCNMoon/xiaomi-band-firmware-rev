// FUN_0c4cf430 @ 0xc4cf430  (thumb)

undefined4 FUN_0c4cf430(uint *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  FUN_0c0ec354(param_1[0x41]);
  if (param_2 == 0) {
    uVar3 = *param_1;
    if ((int)(uVar3 << 0x1f) < 0) {
      uVar3 = uVar3 & 0xfffffffe;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 1) = 0;
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      uVar3 = uVar3 & 0xfffffffd;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 5) = 0;
    }
    if ((int)(uVar3 << 0x1d) < 0) {
      uVar3 = uVar3 & 0xfffffffb;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 9) = 0;
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      uVar3 = uVar3 & 0xfffffff7;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 0xd) = 0;
    }
    if ((int)(uVar3 << 0x1b) < 0) {
      uVar3 = uVar3 & 0xffffffef;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 0x11) = 0;
    }
    if ((int)(uVar3 << 0x1a) < 0) {
      uVar3 = uVar3 & 0xffffffdf;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 0x15) = 0;
    }
    if ((int)(uVar3 << 0x19) < 0) {
      uVar3 = uVar3 & 0xffffffbf;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 0x19) = 0;
    }
    if ((int)(uVar3 << 0x18) < 0) {
      uVar3 = uVar3 & 0xffffff7f;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 0x1d) = 0;
    }
    if ((int)(uVar3 << 0x17) < 0) {
      uVar3 = uVar3 & 0xfffffeff;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 0x21) = 0;
    }
    if ((int)(uVar3 << 0x16) < 0) {
      uVar3 = uVar3 & 0xfffffdff;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
    if ((int)(uVar3 << 0x15) < 0) {
      uVar3 = uVar3 & 0xfffffbff;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 0x29) = 0;
    }
    if ((int)(uVar3 << 0x14) < 0) {
      uVar3 = uVar3 & 0xfffff7ff;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 0x2d) = 0;
    }
    if ((int)(uVar3 << 0x13) < 0) {
      uVar3 = uVar3 & 0xffffefff;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 0x31) = 0;
    }
    if ((int)(uVar3 << 0x12) < 0) {
      uVar3 = uVar3 & 0xffffdfff;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 0x35) = 0;
    }
    if ((int)(uVar3 << 0x11) < 0) {
      uVar3 = uVar3 & 0xffffbfff;
      *param_1 = uVar3;
      *(undefined1 *)(param_1 + 0x39) = 0;
    }
    if ((int)(uVar3 << 0x10) < 0) {
      *param_1 = uVar3 & 0xffff7fff;
      *(undefined1 *)(param_1 + 0x3d) = 0;
    }
  }
  else {
    uVar3 = 0;
    puVar4 = param_1 + 1;
    do {
      uVar5 = 1 << (uVar3 & 0xff);
      if ((uVar5 & *param_1) != 0) {
        uVar1 = func_0x0c434888(puVar4);
        iVar2 = FUN_0c066608(puVar4,param_2,uVar1);
        if (iVar2 == 0) {
          *param_1 = *param_1 & ~uVar5;
          *(undefined1 *)puVar4 = 0;
          activity_widget_create(param_1[0x41]);
          return 1;
        }
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 4;
    } while (uVar3 != 0x10);
  }
  activity_widget_create(param_1[0x41]);
  return 0;
}


