// FUN_0c4614a8 @ 0xc4614a8  (thumb)

void FUN_0c4614a8(uint param_1,int param_2,int param_3,int param_4,byte param_5,ushort param_6)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = (undefined1 *)FUN_0c04b8a4(0x18);
  if (puVar1 == (undefined1 *)0x0) {
    FUN_0c460ac4(1,1,0x2c5dbb99,0x2c791734,0x271);
  }
  else {
    *puVar1 = 0x10;
    puVar1[3] = 0x12;
    iVar4 = param_2 + -1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(short *)(puVar1 + 4) = (short)param_1;
    puVar1[6] = (char)param_2;
    puVar1[7] = (char)param_3;
    puVar1[8] = (char)param_4;
    puVar1[9] = param_5;
    puVar1[10] = (char)param_6;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    if (iVar4 < 0xc) {
      if (iVar4 == -1) {
        iVar4 = 0xb;
        param_1 = param_1 - 1;
      }
    }
    else {
      iVar3 = iVar4 / 0xc;
      iVar4 = iVar4 % 0xc;
      param_1 = param_1 + iVar3;
    }
    if ((int)param_1 % 400 == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = (int)param_1 % 100;
      if (iVar3 != 0) {
        if ((param_1 & 3) == 0) {
          iVar3 = 1;
        }
        else {
          iVar3 = 0;
        }
      }
    }
    if ((int)param_1 < 1) {
      iVar2 = -1;
    }
    else {
      param_1 = param_1 - 1;
      iVar2 = param_1 * 0x16d + param_1 / 400 + (int)param_1 / -100 + ((int)param_1 >> 2);
    }
    *plRam200b45b4 =
         (longlong)((short)(ushort)param_5 * 0x3c) +
         (longlong)(iVar2 + *(int *)((iVar3 * 0xc + iVar4) * 4 + 0x2c791b14) + param_3 + -0xaf93b) *
         0x15180 + (ulonglong)(uint)(param_4 * 0xe10) + (ulonglong)param_6;
    FUN_0c06b0e8(6,0x2c77f578,(int)*plRam200b45b4,*(undefined4 *)((int)plRam200b45b4 + 4));
    bind_new_phone_stage_1(0x1340,3,puVar1,0x18);
    FUN_0c04b8ae(puVar1);
  }
  return;
}


