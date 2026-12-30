// FUN_0c315628 @ 0xc315628  (thumb)

int FUN_0c315628(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_98 [104];
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
    FUN_0c130d20(3,0x2cb5c9c0,0x2cd00dc0,0x11b,param_1);
    return -0x16;
  }
  iVar1 = on_write_cb();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb5c9f0,0x2cd00dc0,0x121);
    return -0xc;
  }
  if (*(int *)(iVar1 + 0x164) == 0) {
    *(undefined4 *)(iVar1 + 0x164) = 0x2cb5ca28;
  }
  if (*(int *)(iVar1 + 0x16c) == 0) {
    *(undefined4 *)(iVar1 + 0x16c) = 0x80000;
  }
  if (*(int *)(iVar1 + 0x170) == 0) {
    *(undefined4 *)(iVar1 + 0x170) = 8;
    iVar2 = gatts_unlock_read_request_callback();
    if (iVar2 < 0) goto LAB_0c31577e;
LAB_0c315678:
    iVar2 = getUTCDay(iVar1,0x2cb5ca38);
  }
  else {
    iVar2 = gatts_unlock_read_request_callback();
    if (-1 < iVar2) goto LAB_0c315678;
LAB_0c31577e:
    FUN_0c3136d8(*(undefined4 *)(iVar1 + 0x164));
    iVar2 = getUTCDay(iVar1,0x2cb5ca38);
  }
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cb5ca3c,0x2cd00dc0,0x12d);
    aod_alarm_cb(iVar1);
    return iVar2;
  }
  if ((param_2 & 3) == 1) {
    iVar2 = FUN_0c3152fc(iVar1);
    if (-1 < iVar2) {
LAB_0c315736:
      *(int *)(param_1 + 0x1c) = iVar1;
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      *(undefined2 *)(param_1 + 0x10) = 0xffff;
      *(undefined1 *)(param_1 + 0xf) = 0xfd;
      *(undefined1 *)(param_1 + 0x18) = 1;
      FUN_0c130d20(6,0x2cb5cacc,0x2cd00dc0,0x143,iVar1);
      return iVar2;
    }
  }
  else {
    FUN_0c3133b0(*(undefined4 *)(iVar1 + 0x164));
    iVar2 = FUN_0c313ddc(iVar1,auStack_98);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb5c25c,0x2cd00da8,0x91);
    }
    else {
      uVar3 = FUN_0c12a8bc(iVar1,0x100,0x2cb5c644,*(undefined4 *)(iVar1 + 0x164),auStack_98);
      if (uVar3 < 0x100) {
        FUN_0c130d20(6,0x2cb5c2bc,0x2cd00da8,0x9e,auStack_98);
        if (uStack_28 == 0 && iStack_24 == 0) {
          uStack_28 = FUN_0c314bb0(iVar1);
          iStack_24 = (int)uStack_28 >> 0x1f;
        }
        if (iStack_20 == 0 && iStack_1c == 0) {
          iStack_20 = FUN_0c313d84(iVar1);
          iStack_1c = iStack_20 >> 0x1f;
        }
        *(undefined4 *)(iVar1 + 0x1f8) = 0;
        *(undefined4 *)(iVar1 + 0x1fc) = 0;
        *(undefined4 *)(iVar1 + 0x200) = 0;
        *(undefined4 *)(iVar1 + 0x204) = 0;
        iVar2 = FUN_0c31410c(iVar1,0x417);
        if (-1 < iVar2) {
          *(uint *)(iVar1 + 0x200) = uStack_30 + uStack_28;
          *(undefined1 *)(iVar1 + 0x1fc) = 1;
          *(uint *)(iVar1 + 0x204) = iStack_2c + iStack_24 + (uint)CARRY4(uStack_30,uStack_28);
          func_0x0c4c8db0(iVar1 + 0x178,auStack_98,0x80);
          iVar2 = 0;
          goto LAB_0c315736;
        }
        puVar4 = (undefined4 *)FUN_0c1245bc();
        uVar5 = FUN_0c1306fc(*puVar4);
        FUN_0c130d20(3,0x2cb5ca64,0x2cd00da8,0xae,iVar1,uVar5);
      }
      else {
        FUN_0c130d20(3,0x2cb5c288,0x2cd00da8,0x99,*(undefined4 *)(iVar1 + 0x164),auStack_98);
        iVar2 = -0x24;
      }
    }
  }
  FUN_0c130d20(3,0x2cb5caa0,0x2cd00dc0,0x138,*(undefined4 *)(param_1 + 0x14));
  aod_alarm_cb(iVar1);
  return iVar2;
}


