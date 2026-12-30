// FUN_0c263344 @ 0xc263344  (thumb)

void FUN_0c263344(int param_1,int param_2,int param_3,int param_4,byte param_5,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = *(int *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x11c);
  uVar5 = (uint)param_5;
  if (((*(uint *)(*(int *)(iVar3 + 0x1c4) + 0x44) & 3) == 0) || (*(char *)(iVar4 + 0x30) != '\x01'))
  {
    uVar1 = param_6;
    if ((*(char *)(iVar3 + 0x1c2) < '\0') || (0x13 < *(byte *)(iVar3 + 0x311))) {
      if (param_2 == -1) {
        if (param_6 != 0xffffffff) {
          uVar1 = *(uint *)(iVar3 + (param_6 + 0x4a) * 4);
        }
      }
      else {
        uVar1 = *(uint *)(iVar3 + (param_2 + 0x4a) * 4);
      }
      *(uint *)(iVar3 + 0x1e0) = uVar1;
    }
    else {
      if (param_2 == -1) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)(iVar3 + (param_2 + 0x4a) * 4);
      }
      *(undefined4 *)(iVar3 + 0x1e0) = uVar2;
      if (param_6 != 0xffffffff) {
        uVar1 = *(uint *)(iVar3 + (param_6 + 0x4a) * 4);
      }
    }
    *(uint *)(iVar3 + 0x1e4) = uVar1;
LAB_0c2633b8:
    *(int *)(param_1 + 0x88) = param_3;
    *(int *)(param_1 + 0x8c) = param_4;
    uVar5 = uVar5 & 1;
    uVar1 = *(byte *)(param_1 + 0x127) & 0xfffffffe;
    *(byte *)(param_1 + 0x127) = (byte)uVar1 | (byte)uVar5;
    uVar1 = uVar1 | uVar5;
    if (-1 < (int)(uVar5 << 0x1f)) goto LAB_0c2633ce;
  }
  else {
    if (param_2 == -1) {
      if (param_6 != 0xffffffff) {
        uVar2 = *(undefined4 *)(iVar3 + (param_6 + 0x4a) * 4);
        param_6 = 0;
        *(undefined4 *)(iVar3 + 0x1e0) = uVar2;
        *(undefined4 *)(iVar3 + 0x1e4) = uVar2;
        goto LAB_0c2633b8;
      }
      *(undefined4 *)(iVar3 + 0x1e0) = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x1e4) = 0xffffffff;
      *(int *)(param_1 + 0x88) = param_3;
      *(int *)(param_1 + 0x8c) = param_4;
      param_6 = uVar5 & 1;
      uVar1 = *(byte *)(param_1 + 0x127) & 0xfffffffe;
      *(byte *)(param_1 + 0x127) = (byte)uVar1 | (byte)param_6;
      uVar1 = uVar1 | param_6;
      if ((param_5 & 1) != 0) goto LAB_0c2633fc;
    }
    else {
      uVar2 = *(undefined4 *)(iVar3 + (param_2 + 0x4a) * 4);
      *(undefined4 *)(iVar3 + 0x1e0) = uVar2;
      *(undefined4 *)(iVar3 + 0x1e4) = uVar2;
      *(int *)(param_1 + 0x88) = param_3;
      *(int *)(param_1 + 0x8c) = param_4;
      param_6 = uVar5 & 1;
      uVar1 = *(byte *)(param_1 + 0x127) & 0xfffffffe;
      *(byte *)(param_1 + 0x127) = (byte)uVar1 | (byte)param_6;
      uVar1 = uVar1 | param_6;
      if ((param_5 & 1) != 0) {
        *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 1;
        goto LAB_0c2633fc;
      }
    }
LAB_0c2633ce:
    *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0xfe;
    if ((int)(uint)(param_3 == 0) <= param_4) {
      FUN_0c25b10c(param_1);
      uVar1 = (uint)*(byte *)(param_1 + 0x127);
      if ((int)(uVar1 << 0x1f) < 0) goto LAB_0c2633e6;
    }
    if ((int)(uVar1 << 0x1d) < 0) {
      return;
    }
  }
LAB_0c2633e6:
  if (param_2 != -1) {
    *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 1;
  }
  if (param_6 == 0xffffffff) {
    return;
  }
LAB_0c2633fc:
  if (*(char *)(param_1 + 0xce0) < '\0') {
    if (((*(uint *)(*(int *)(iVar3 + 0x1c4) + 0x44) & 3) != 0) &&
       (*(char *)(iVar4 + 0x30) == '\x02')) {
      *(undefined1 *)(param_1 + 0xf8) = 1;
      wxpay_bind_success(&uStack_30);
      *(undefined4 *)(param_1 + 0xe8) = uStack_30;
      *(undefined4 *)(param_1 + 0xec) = uStack_2c;
      *(undefined4 *)(param_1 + 0xf0) = uStack_28;
      *(undefined4 *)(param_1 + 0xf4) = uStack_24;
      FUN_0c256d08(param_1,uStack_2c,*(int *)(param_1 + 0x634),*(int *)(param_1 + 0x634) >> 0x1f,0);
      return;
    }
    *(undefined1 *)(param_1 + 0xf8) = 2;
  }
  *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 2;
  return;
}


