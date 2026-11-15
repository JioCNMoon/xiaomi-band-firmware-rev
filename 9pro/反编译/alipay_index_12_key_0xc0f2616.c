// alipay_index_12_key @ 0xc0f2616  (thumb)

void alipay_index_12_key(undefined4 param_1,undefined4 param_2,undefined4 *param_3,
                        undefined4 param_4,ushort param_5,undefined1 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = snapshot_create_qrcode(1,param_5 + 0x38);
  func_0x0c4349f0(iVar1 + 4,param_2,6);
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  *(undefined1 *)(iVar1 + 0x10) = 6;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  *(undefined4 *)(iVar1 + 0x14) = *param_3;
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  *(undefined4 *)(iVar1 + 0x1c) = uVar3;
  *(undefined4 *)(iVar1 + 0x20) = uVar4;
  uVar2 = param_3[5];
  uVar3 = param_3[6];
  uVar4 = param_3[7];
  *(undefined4 *)(iVar1 + 0x24) = param_3[4];
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  *(undefined4 *)(iVar1 + 0x2c) = uVar3;
  *(undefined4 *)(iVar1 + 0x30) = uVar4;
  *(undefined1 *)(iVar1 + 0x34) = param_6;
  *(ushort *)(iVar1 + 0x36) = param_5;
  func_0x0c4349f0(iVar1 + 0x38,param_4,(uint)param_5);
  FUN_0c0f23e8(iVar1);
  return;
}


