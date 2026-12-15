// FUN_0c434554 @ 0xc434554  (thumb)

void FUN_0c434554(int *param_1,int param_2,byte *param_3,int param_4,byte *param_5)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined1 in_r12;
  byte bVar4;
  byte *pbVar5;
  
  bVar2 = false;
  *(undefined1 *)*param_1 = in_r12;
  *(undefined4 *)(*param_1 + 8) = 0x32;
  *(undefined4 *)(*param_1 + 4) = 0;
  *(undefined4 *)(*param_1 + 0x10) = 0x32;
  *(undefined4 *)(*param_1 + 0xc) = 0;
  if (param_2 == 1) {
    bVar1 = *param_3;
    pbVar5 = (byte *)*param_1;
    bVar4 = bVar1 & 3;
    if ((bVar1 & 3) == 0) {
      *pbVar5 = *pbVar5 & 0xf3 | bVar1;
      *(undefined4 *)(*param_1 + 0x10) = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)(*param_1 + 0xc) = *(undefined4 *)(param_3 + 4);
      bVar2 = true;
    }
    else {
      *pbVar5 = bVar1 | *pbVar5 & 0xfc;
      *(undefined4 *)(*param_1 + 8) = *(undefined4 *)(param_3 + 8);
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(param_3 + 4);
      bVar4 = 1;
    }
  }
  else {
    bVar4 = 0;
  }
  if (param_4 == 1) {
    bVar1 = *param_5;
    pbVar5 = (byte *)*param_1;
    uVar3 = bVar1 & 3;
    if ((bVar1 & 3) == 0) {
      if (!bVar2) {
        *pbVar5 = bVar1 | *pbVar5 & 0xf3;
        *(undefined4 *)(*param_1 + 0x10) = *(undefined4 *)(param_5 + 8);
        *(undefined4 *)(*param_1 + 0xc) = *(undefined4 *)(param_5 + 4);
        return;
      }
      *(uint *)(pbVar5 + 4) = uVar3;
      *(uint *)(pbVar5 + 8) = uVar3;
      *(uint *)(pbVar5 + 0xc) = uVar3;
      *(uint *)(pbVar5 + 0x10) = uVar3;
      *pbVar5 = 5;
    }
    else if (bVar4 == 0) {
      *pbVar5 = bVar1 | *pbVar5 & 0xfc;
      *(undefined4 *)(*param_1 + 8) = *(undefined4 *)(param_5 + 8);
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(param_5 + 4);
    }
    else {
      pbVar5[8] = 0;
      pbVar5[9] = 0;
      pbVar5[10] = 0;
      pbVar5[0xb] = 0;
      pbVar5[0xc] = 0;
      pbVar5[0xd] = 0;
      pbVar5[0xe] = 0;
      pbVar5[0xf] = 0;
      pbVar5[4] = 0;
      pbVar5[5] = 0;
      pbVar5[6] = 0;
      pbVar5[7] = 0;
      *pbVar5 = 5;
      pbVar5[0x10] = 0;
      pbVar5[0x11] = 0;
      pbVar5[0x12] = 0;
      pbVar5[0x13] = 0;
    }
  }
  return;
}


