// FUN_0c0f24c4 @ 0xc0f24c4  (thumb)

void FUN_0c0f24c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined2 param_6,ushort param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = snapshot_create_qrcode(1,param_7 + 0x38);
  func_0x0c4349f0(iVar1 + 4,param_2,6);
  *(undefined4 *)(iVar1 + 0x14) = param_3;
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  *(undefined1 *)(iVar1 + 0x10) = 3;
  uVar2 = param_4[1];
  uVar3 = param_4[2];
  uVar4 = param_4[3];
  *(undefined4 *)(iVar1 + 0x18) = *param_4;
  *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  *(undefined4 *)(iVar1 + 0x20) = uVar3;
  *(undefined4 *)(iVar1 + 0x24) = uVar4;
  uVar2 = param_4[5];
  uVar3 = param_4[6];
  uVar4 = param_4[7];
  *(undefined4 *)(iVar1 + 0x28) = param_4[4];
  *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  *(undefined4 *)(iVar1 + 0x30) = uVar3;
  *(undefined4 *)(iVar1 + 0x34) = uVar4;
  *(undefined2 *)(iVar1 + 0x38) = param_6;
  *(ushort *)(iVar1 + 0x3a) = param_7;
  func_0x0c4349f0(iVar1 + 0x3c,param_5,(uint)param_7);
  FUN_0c0f23e8(iVar1);
  return;
}


