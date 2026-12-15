// FUN_0c9229f0 @ 0xc9229f0  (thumb)

void FUN_0c9229f0(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  
  *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 3);
  *(undefined4 *)(param_3 + 6) = *(undefined4 *)(param_1 + 7);
  *(undefined4 *)(param_3 + 10) = *(undefined4 *)(param_1 + 0xb);
  *(undefined4 *)(param_3 + 0xe0) = *(undefined4 *)(param_1 + 0xf);
  *(undefined4 *)(param_3 + 0xe4) = *(undefined4 *)(param_1 + 0x13);
  *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)(param_1 + 0x17);
  *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(param_1 + 0x1b);
  *(undefined1 *)(param_3 + 0x28) = *(undefined1 *)(param_1 + 0x1d);
  *(undefined1 *)(param_3 + 0x8b) = *(undefined1 *)(param_1 + 0x1e);
  *(undefined2 *)(param_3 + 0x8d) = *(undefined2 *)(param_1 + 0x1f);
  *(undefined4 *)(param_3 + 0x5f) = *(undefined4 *)(param_1 + 0x24);
  iVar5 = *(int *)(param_1 + 0x24);
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_1 + 0xb);
  }
  *(int *)(param_3 + 0x5f) = iVar5;
  uVar2 = *(undefined4 *)(param_1 + 0x39);
  *(undefined4 *)(param_3 + 0xe8) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x3d);
  pbVar7 = (byte *)0x2ce094a4;
  *(undefined4 *)(param_3 + 0xec) = uVar1;
  uVar1 = FUN_0c923218(uVar1,uVar2,100);
  *(undefined4 *)(param_3 + 0xf0) = uVar1;
  *(undefined4 *)(param_3 + 0xf4) = *(undefined4 *)(param_1 + 0xc5);
  *(undefined4 *)(param_3 + 0xf8) = *(undefined4 *)(param_1 + 0xcd);
  uVar1 = FUN_0c923230();
  *(undefined4 *)(param_3 + 0xfc) = uVar1;
  uVar2 = *(undefined4 *)(param_1 + 0x16a);
  *(undefined4 *)(param_3 + 0x100) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x172);
  *(undefined4 *)(param_3 + 0x104) = uVar1;
  uVar1 = FUN_0c923218(uVar1,uVar2,1000);
  uVar6 = 0;
  *(undefined4 *)(param_3 + 0x108) = uVar1;
  *(short *)(param_3 + 0x97) =
       *(short *)(param_1 + 0x206) + *(short *)(param_1 + 0x7e) + *(short *)(param_1 + 0x139);
  *(uint *)(param_3 + 0x9d) =
       (uint)*(byte *)(param_1 + 0x81) + (uint)*(byte *)(param_1 + 0x14a) +
       (uint)*(byte *)(param_1 + 0x217);
  *param_2 = 0;
  do {
    uVar3 = ((int)uVar6 >> 3) + 1;
    if ((uVar3 < 3) && (((int)(uint)*(byte *)(param_1 + uVar3) >> (uVar6 & 7)) << 0x1f < 0)) {
      bVar4 = pbVar7[1];
      iVar5 = param_3 + (uint)(bVar4 >> 3);
      *(byte *)(iVar5 + 0x208) = (byte)(1 << (bVar4 & 7)) | *(byte *)(iVar5 + 0x208);
      bVar4 = (bVar4 >> 3) + 1;
      if (*(byte *)(param_3 + 0x228) < bVar4) {
        *(byte *)(param_3 + 0x228) = bVar4;
      }
    }
    pbVar7 = pbVar7 + 2;
    uVar6 = (uint)*pbVar7;
  } while (uVar6 != 0xff);
  return;
}


