// sc7061_handle_recharge_done @ 0xc91938d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sc7061_handle_recharge_done(int param_1,int *param_2,undefined2 *param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (*param_2 < 8) {
    func_0x0ca4ef40(3,0,_DAT_0c9195f4,_DAT_0c9195f0,_DAT_0c9195ec);
    *param_2 = -1;
    return;
  }
  bVar4 = *(byte *)(param_1 + 0x52);
  if (bVar4 < 0xfe) {
    if (0xfb < bVar4) goto LAB_0c9193b0;
LAB_0c9194f0:
    *param_3 = *(undefined2 *)(param_1 + 0x50);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_3 + 5) = *(undefined4 *)(param_1 + 0x10);
    param_3[9] = *(undefined2 *)(param_1 + 0x14);
    *(undefined1 *)(param_3 + 0x14) = *(undefined1 *)(param_1 + 0x16);
    *(undefined1 *)((int)param_3 + 0x29) = *(undefined1 *)(param_1 + 0x17);
    *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(param_1 + 0x18);
    *(undefined4 *)((int)param_3 + 0x83) = *(undefined4 *)(param_1 + 0x1f);
    *(undefined1 *)(param_3 + 0x46) = *(undefined1 *)(param_1 + 0x24);
    *(undefined2 *)((int)param_3 + 0x8d) = *(undefined2 *)(param_1 + 0x25);
    *(undefined1 *)((int)param_3 + 0x53) = *(undefined1 *)(param_1 + 0x53);
    *(undefined4 *)((int)param_3 + 0x3f) = *(undefined4 *)(param_1 + 0x27);
    *(undefined4 *)((int)param_3 + 0x43) = *(undefined4 *)(param_1 + 0x2b);
    *(undefined4 *)((int)param_3 + 0x47) = *(undefined4 *)(param_1 + 0x2f);
    *(undefined4 *)((int)param_3 + 0x4b) = *(undefined4 *)(param_1 + 0x33);
    *(undefined4 *)((int)param_3 + 0x4f) = *(undefined4 *)(param_1 + 0x37);
    *(undefined2 *)((int)param_3 + 0x55) = *(undefined2 *)(param_1 + 0x40);
    *(undefined4 *)((int)param_3 + 0x5f) = *(undefined4 *)(param_1 + 0x42);
    *(undefined4 *)((int)param_3 + 0x8f) = *(undefined4 *)(param_1 + 0x46);
    *(undefined4 *)(param_3 + 0xea) = *(undefined4 *)(param_1 + 0x54);
    param_3[0xec] = *(undefined2 *)(param_1 + 0x58);
    *(uint *)((int)param_3 + 0x87) = (uint)*(byte *)(param_1 + 0x23);
    *(uint *)((int)param_3 + 0x93) = (uint)*(byte *)(param_1 + 0x4a);
    *(undefined2 *)((int)param_3 + 0x97) = *(undefined2 *)(param_1 + 0x5a);
    *(undefined1 *)(param_3 + 0xf6) = *(undefined1 *)(param_1 + 0x73);
    *(uint *)((int)param_3 + 0x9d) = (uint)*(byte *)(param_1 + 0x5d);
  }
  else {
    if (bVar4 != 0xff) goto LAB_0c9194f0;
LAB_0c9193b0:
    if (*param_2 < 0x8a) {
      func_0x0ca4ef40(3,0,_DAT_0c9195fc,_DAT_0c9195f0,_DAT_0c9195f8);
      iVar2 = -1;
      goto LAB_0c919494;
    }
    *param_3 = *(undefined2 *)(param_1 + 0x50);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_3 + 5) = *(undefined4 *)(param_1 + 0x10);
    param_3[9] = *(undefined2 *)(param_1 + 0x14);
    *(undefined1 *)(param_3 + 0x14) = *(undefined1 *)(param_1 + 0x16);
    *(undefined1 *)((int)param_3 + 0x29) = *(undefined1 *)(param_1 + 0x17);
    *(undefined1 *)(param_3 + 0x15) = *(undefined1 *)(param_1 + 0x18);
    *(undefined4 *)((int)param_3 + 0x83) = *(undefined4 *)(param_1 + 0x1f);
    *(undefined1 *)(param_3 + 0x46) = *(undefined1 *)(param_1 + 0x24);
    *(undefined2 *)((int)param_3 + 0x8d) = *(undefined2 *)(param_1 + 0x25);
    *(undefined1 *)((int)param_3 + 0x53) = *(undefined1 *)(param_1 + 0x5b);
    *(undefined4 *)((int)param_3 + 0x3f) = *(undefined4 *)(param_1 + 0x27);
    *(undefined4 *)((int)param_3 + 0x43) = *(undefined4 *)(param_1 + 0x2b);
    *(undefined4 *)((int)param_3 + 0x47) = *(undefined4 *)(param_1 + 0x2f);
    *(undefined4 *)((int)param_3 + 0x4b) = *(undefined4 *)(param_1 + 0x33);
    *(undefined4 *)((int)param_3 + 0x4f) = *(undefined4 *)(param_1 + 0x37);
    *(undefined2 *)((int)param_3 + 0x55) = *(undefined2 *)(param_1 + 0x40);
    *(undefined4 *)((int)param_3 + 0x5f) = *(undefined4 *)(param_1 + 0x42);
    *(undefined4 *)((int)param_3 + 0x8f) = *(undefined4 *)(param_1 + 0x46);
    *(undefined4 *)(param_3 + 0xea) = *(undefined4 *)(param_1 + 0x5c);
    param_3[0xec] = *(undefined2 *)(param_1 + 0x60);
    *(uint *)((int)param_3 + 0x87) = (uint)*(byte *)(param_1 + 0x23);
    *(uint *)((int)param_3 + 0x93) = (uint)*(byte *)(param_1 + 0x4a);
    *(undefined2 *)((int)param_3 + 0x97) = *(undefined2 *)(param_1 + 0x62);
    *(undefined1 *)(param_3 + 0xf6) = *(undefined1 *)(param_1 + 0x7b);
    *(uint *)((int)param_3 + 0x9d) = (uint)*(byte *)(param_1 + 0x65);
    *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(param_1 + 0x52);
    uVar5 = *(undefined4 *)(param_1 + 0x57);
    *(undefined4 *)((int)param_3 + 0x57) = *(undefined4 *)(param_1 + 0x53);
    *(undefined4 *)((int)param_3 + 0x5b) = uVar5;
  }
  iVar2 = 0;
LAB_0c919494:
  pbVar1 = _DAT_0c9195e8;
  uVar6 = 0;
  *param_2 = iVar2;
  do {
    uVar3 = ((int)uVar6 >> 3) + 1;
    if ((uVar3 < 8) && (((int)(uint)*(byte *)(param_1 + uVar3) >> (uVar6 & 7)) << 0x1f < 0)) {
      bVar4 = pbVar1[1];
      *(byte *)((int)param_3 + (bVar4 >> 3) + 0x208) =
           (byte)(1 << (bVar4 & 7)) | *(byte *)((int)param_3 + (bVar4 >> 3) + 0x208);
      bVar4 = (bVar4 >> 3) + 1;
      if (*(byte *)(param_3 + 0x114) < bVar4) {
        *(byte *)(param_3 + 0x114) = bVar4;
      }
    }
    pbVar1 = pbVar1 + 2;
    uVar6 = (uint)*pbVar1;
  } while (uVar6 != 0xff);
  return;
}


