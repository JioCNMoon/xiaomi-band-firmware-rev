// bt_event_setupwizard_status_update @ 0xc42e904  (thumb)

void bt_event_setupwizard_status_update(uint param_1,int param_2,uint param_3,int param_4)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint auStack_c8 [2];
  ushort *puStack_c0;
  undefined1 uStack_bc;
  undefined1 uStack_bb;
  undefined1 uStack_ba;
  uint uStack_ac;
  undefined1 uStack_a4;
  byte bStack_a3;
  undefined *puStack_a0;
  undefined *puStack_9c;
  undefined *puStack_88;
  undefined4 uStack_84;
  undefined4 uStack_5c;
  byte bStack_48;
  
  func_0x0c4349c0(auStack_c8,0,0xa0);
  puVar1 = (ushort *)func_0x0c07112c(0x148);
  if (puVar1 == (ushort *)0x0) {
    func_0x0c06b0e8(3,0x2c76c699,0x2c6bf31a,0x2c76d8e9);
    return;
  }
  iVar3 = 0;
  *puVar1 = (ushort)param_1;
  do {
    if (*(ushort *)(iVar3 * 8 + 0x2c6c06e8) == param_1) {
      uVar4 = *(undefined4 *)(iVar3 * 8 + 0x2c6c06ec);
      goto LAB_0c42e954;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x11);
  uVar4 = 0x2b;
LAB_0c42e954:
  *(undefined4 *)(puVar1 + 2) = uVar4;
  uVar4 = uRam200cd824;
  puVar1[0xa0] = 0;
  puVar1[0xa1] = 0;
  *(undefined4 *)(puVar1 + 4) = uVar4;
  *(undefined4 *)(puVar1 + 6) = uRam200cd828;
  *(byte *)(puVar1 + 0xa2) =
       (byte)puVar1[0xa2] & 0xfc | (byte)param_2 & 1 | (byte)((param_3 & 1) << 1);
  if (param_2 != 0) {
    iVar3 = iRam200cd9a0;
    if (iRam200cd9a0 != 0) {
      iVar3 = func_0x0c258772(iRam200cd9a0);
      func_0x0c1c2f4a(iVar3,0xff,0);
    }
    *(int *)(puVar1 + 0xa0) = iVar3;
  }
  if (param_4 != 0) {
    func_0x0c4349f0(puVar1 + 8,param_4,0x130);
  }
  iVar3 = param_2;
  func_0x0c06b0e8(6,0x2c76c6c6,0x2c6bf31a,0x2c76d8e9,param_1,param_2,param_3);
  if (param_2 != 0) {
    func_0x0c2766d4(0,*(undefined4 *)(puVar1 + 0xa0),puVar1);
    return;
  }
  uVar4 = func_0x0c3ddad8();
  auStack_c8[0] = (uint)*puVar1;
  switch(auStack_c8[0]) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    uVar2 = 10;
    break;
  case 5:
  case 6:
  case 7:
  case 8:
    uVar2 = 7;
    break;
  default:
    uVar2 = auStack_c8[0] - 0x16 & 0xffff;
    if (0x22 < uVar2) goto LAB_0c42eaf2;
    uVar2 = (uint)*(byte *)(uVar2 + 0x2c6b8b44);
    break;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
LAB_0c42eaf2:
    uVar2 = 0;
  }
  auStack_c8[0] = auStack_c8[0] | 0xf0000;
  uVar6 = 0;
  if ((ushort)(*puVar1 - 10) < 6) {
    uVar7 = 4;
  }
  else {
    uVar7 = 3;
  }
  uStack_bc = (undefined1)uVar7;
  bStack_a3 = bStack_a3 | 0x86;
  uStack_bb = 0;
  puStack_88 = &UNK_0c436481;
  uStack_84 = 0;
  uStack_ba = 0;
  puStack_a0 = &UNK_0c2f66d5;
  uStack_5c = 0;
  puStack_9c = &UNK_0c2f2bbd;
  uVar5 = *puVar1 - 0x16 & 0xffff;
  if ((uVar5 < 0x23) && (uVar6 = (uint)*(char *)(uVar5 + 0x2c76d501), uVar6 != 0)) {
    uStack_ac = uVar6;
  }
  uVar5 = (uint)*puVar1;
  puStack_c0 = puVar1;
  if (uVar5 == 0x26) {
    func_0x0c06b0e8(6,0x2c76c70e,0x2c6bf31a,0x2c76d656,param_1,iVar3,param_3);
    uStack_a4 = 6;
  }
  else {
    if (uVar5 - 0x2b < 2) {
      if (uVar5 == 0x2c) {
        uVar5 = 3;
      }
      else {
        uVar5 = 0xffffffff;
      }
      param_1 = uVar5;
      func_0x0c06b0e8(6,0x2c76c72b,0x2c6bf31a,0x2c76d656,uVar5,iVar3,param_3);
      uStack_ac = uVar5;
    }
    else {
      if (1 < uVar5 - 0x36) goto LAB_0c42ea6c;
      bStack_48 = bStack_48 | 1;
    }
    bStack_a3 = bStack_a3 | 0x20;
  }
LAB_0c42ea6c:
  if (((*puVar1 - 0x1c & 0xffff) < 0x1a) && (-1 < (-0x200000a >> (*puVar1 - 0x1c & 0xff)) << 0x1f))
  {
    bStack_48 = bStack_48 | 1;
  }
  if (((*puVar1 - 0x17 & 0xffff) < 0x1f) &&
     ((int)((0x4300c29fU >> (*puVar1 - 0x17 & 0xff)) << 0x1f) < 0)) {
    bStack_a3 = bStack_a3 | 0x20;
  }
  if (*puVar1 == 0x16) {
    if ((char)puVar1[8] == '\x01') {
      func_0x0c06b0e8(6,0x2c76c744,0x2c6bf31a,0x2c76d656,param_1,iVar3,param_3);
      func_0x0c272c20(puVar1);
      func_0x0c25b7d8(uVar2);
      func_0x0c3e39a8(0xf0016);
      goto LAB_0c42ead6;
    }
    func_0x0c25ab50(0x42);
    if (-1 < (int)((uint)bRam200cd834 << 0x1f)) {
      func_0x0c06b0e8(6,0x2c76c770,0x2c6bf31a,0x2c76d656,param_1,iVar3,param_3);
      goto LAB_0c42ead6;
    }
  }
  func_0x0c25b7d8(uVar2);
  uVar5 = bRam200cd834 & 1;
  func_0x0c06b0e8(6,0x2c76c79a,0x2c6bf31a,0x2c76d656,*puVar1,uVar2,uVar7,uVar6,uVar4,uVar5);
  iVar3 = func_0x0c3e39b4(auStack_c8);
  if (iVar3 != 0) {
    iVar3 = func_0x0c3c8910();
    if (iVar3 == 2) {
      return;
    }
    func_0x0c3ce76c(0x2c6bf31a,0x10);
    return;
  }
  func_0x0c06b0e8(4,0x2c76c7df,0x2c6bf31a,0x2c76d656,*puVar1,uVar2,uVar7,uVar6,uVar4,uVar5);
LAB_0c42ead6:
  func_0x0c271760(puVar1);
  return;
}


