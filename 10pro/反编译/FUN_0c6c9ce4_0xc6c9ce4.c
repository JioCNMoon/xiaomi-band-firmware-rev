// FUN_0c6c9ce4 @ 0xc6c9ce4  (thumb)

undefined4 FUN_0c6c9ce4(int param_1,short *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  short sVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_2 + 0xe) = *(undefined1 *)(param_1 + 0xad);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd26b5,param_3);
  *param_2 = (ushort)(0.0 < *(float *)(param_1 + 0x18)) * (short)(int)*(float *)(param_1 + 0x18);
  uVar1 = FUN_0c6ca354();
  *(undefined1 *)(param_2 + 1) = uVar1;
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0xd4);
  sVar2 = FUN_0c6be7f0(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                       *(undefined2 *)(param_1 + 0xb0),*(undefined2 *)(param_1 + 0xae));
  *(char *)(param_2 + 6) = (char)sVar2;
  uVar1 = FUN_0c6beab8(sVar2 * 0x3c);
  *(undefined1 *)((int)param_2 + 0xd) = uVar1;
  if (*(short *)(param_1 + 0x14) == 1) {
    *(char *)(param_1 + 0x12) = (char)param_3;
    uVar3 = FUN_0c6becc4(*(undefined4 *)(param_1 + 0xb4),param_2,param_1,
                         *(undefined4 *)(param_1 + 8),param_4);
    *(undefined4 *)(param_2 + 8) = uVar3;
    FUN_0c6c8c50(*(undefined4 *)(param_1 + 0xb4),uVar3,param_2,param_1,param_2 + 10,
                 *(undefined4 *)(param_1 + 8),param_4);
  }
  sVar2 = *param_2;
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 4));
  FUN_0c67ddfc(*(undefined4 *)(param_2 + 2));
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd26c5,sVar2,(char)param_2[1]);
  return 0;
}


