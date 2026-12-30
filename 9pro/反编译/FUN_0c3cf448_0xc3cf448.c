// FUN_0c3cf448 @ 0xc3cf448  (thumb)

undefined4 FUN_0c3cf448(int param_1,uint param_2,int param_3,byte *param_4,byte param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_5;
  if (*(int *)(param_1 + 0x50) == 0) {
    iVar1 = param_1;
    if (param_4 != (byte *)0x0) goto LAB_0c3cf486;
    param_4 = (byte *)support_dark_mode(param_2,param_3,uVar4,0,0);
    if (param_4 == (byte *)0x0) {
      FUN_0c06b0e8(3,0x2c75053e,0x2c750533,0x2c750d9f);
      return 0;
    }
    while ((*param_4 & 0x1f) != uVar4) {
      iVar1 = FUN_0c064b8a(0x2c750555,0xcd,0);
LAB_0c3cf486:
      *(byte *)(iVar1 + 0xe4) = *(byte *)(iVar1 + 0xe4) | 1;
    }
    *(byte **)(param_1 + 0x48) = param_4;
    FUN_0c1e9be0(param_4);
    uVar3 = *(undefined4 *)(param_4 + 8);
    *(uint *)(param_1 + 0x3c) =
         uVar4 & 0xfffffc1f | (param_2 & 0x7ff) << 10 | param_3 << 0x15 |
         *(uint *)(param_1 + 0x3c) & 0x3e0;
    *(undefined4 *)(param_1 + 0x44) = uVar3;
    ingore_call_or_msg(param_1,param_1 + 0x3c);
    FUN_0c1c1c88(param_1 + 0x3c);
    piVar2 = (int *)send_search_devices_cmd(param_1);
    image_coord_x(param_1 + 0x54);
    *(ushort *)(param_1 + 0x54) = (short)param_2 + 0xfU & 0xfff0;
    *(undefined **)(param_1 + 0x68) = &UNK_0c44f5a1;
    *(int *)(param_1 + 0xc4) = param_1;
    *(undefined **)(param_1 + 0x74) = &UNK_0c4464f9;
    *(short *)(param_1 + 0x56) = (short)param_3;
    *(byte *)(param_1 + 100) = *(byte *)(param_1 + 100) & 0xbc | 1;
    uVar3 = FUN_0c2e6ca0(param_4);
    FUN_0c066740(param_1 + 200,0x1c);
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd0) = uVar3;
    *(undefined4 *)(param_1 + 200) = uVar3;
    *(uint *)(param_1 + 0xd4) = param_2 * param_3;
    *(int *)(param_1 + 0x60) = param_1 + 200;
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(*piVar2 + 100);
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(*piVar2 + 0x6c);
    iVar1 = FUN_0c1da354(param_1 + 0x54);
    *(int *)(param_1 + 0x50) = iVar1;
    *(undefined **)(*(int *)(iVar1 + 4) + 8) = &UNK_0c446fcd;
    *(int *)(*(int *)(*(int *)(param_1 + 0x50) + 4) + 0xc) = param_1;
  }
  return 1;
}


