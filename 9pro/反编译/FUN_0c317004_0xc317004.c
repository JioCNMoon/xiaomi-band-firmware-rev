// FUN_0c317004 @ 0xc317004  (thumb)

void FUN_0c317004(undefined1 *param_1,int *param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  ushort uVar4;
  
  puVar1 = param_1;
  if (param_3 << 0x1f < 0) {
    *param_1 = 1;
    param_1[1] = 2;
    puVar1 = param_1 + 4;
    param_1[3] = (char)((ushort)(short)param_2[param_4 * 0xb + 0xd] >> 8);
    param_1[2] = (char)(short)param_2[param_4 * 0xb + 0xd];
  }
  puVar2 = puVar1;
  if (param_3 << 0x1e < 0) {
    *puVar1 = 2;
    puVar1[1] = 2;
    puVar2 = puVar1 + 4;
    puVar1[3] = (char)((ushort)*(undefined2 *)((int)param_2 + param_4 * 0x2c + 0x3a) >> 8);
    puVar1[2] = (char)*(undefined2 *)((int)param_2 + param_4 * 0x2c + 0x3a);
  }
  puVar1 = puVar2;
  if (param_3 << 0x1c < 0) {
    uVar4 = *(ushort *)(param_2 + param_4 * 0xb + 6);
    *puVar2 = 4;
    if (0x3e < uVar4) {
      uVar4 = 0x3f;
    }
    puVar2[1] = 9;
    uVar3 = *(undefined1 *)((int)param_2 + param_4 * 0x2c + 0x21);
    puVar2[3] = (char)uVar4;
    puVar2[2] = uVar3;
    puVar1 = puVar2 + 0xb;
    puVar2[4] = *(undefined1 *)((int)param_2 + param_4 * 0x2c + 0x22);
    puVar2[6] = (char)((ushort)*(undefined2 *)((int)param_2 + param_4 * 0x2c + 0x1a) >> 8);
    puVar2[5] = (char)*(undefined2 *)((int)param_2 + param_4 * 0x2c + 0x1a);
    puVar2[8] = (char)((ushort)(short)param_2[param_4 * 0xb + 7] >> 8);
    puVar2[7] = (char)(short)param_2[param_4 * 0xb + 7];
    puVar2[10] = (char)((ushort)*(undefined2 *)((int)param_2 + param_4 * 0x2c + 0x1e) >> 8);
    puVar2[9] = (char)*(undefined2 *)((int)param_2 + param_4 * 0x2c + 0x1e);
  }
  puVar2 = puVar1;
  if (param_3 << 0x1b < 0) {
    *puVar1 = 5;
    puVar1[1] = 1;
    puVar2 = puVar1 + 3;
    puVar1[2] = (char)param_2[param_4 * 0xb + 0x10];
  }
  puVar1 = puVar2;
  if (param_3 << 0x1a < 0) {
    *puVar2 = 6;
    puVar2[1] = 0x10;
    if (param_4 == 0) {
      if (*(char *)((int)param_2 + 0x33) == '\x02') {
        *(char *)(*param_2 + 0x2a) = *(char *)(*param_2 + 0x2a) + '\x01';
        if (*(byte *)(*param_2 + 0x2a) < 2) {
          *(undefined1 *)(*param_2 + 0x2a) = 2;
        }
        uVar3 = *(undefined1 *)(*param_2 + 0x2a);
      }
      else {
        uVar3 = 1;
      }
      *(undefined1 *)((int)param_2 + 0x32) = uVar3;
    }
    puVar1 = puVar2 + 0x12;
    puVar2[2] = *(undefined1 *)((int)param_2 + param_4 * 0x2c + 0x32);
    puVar2[3] = *(undefined1 *)((int)param_2 + param_4 * 0x2c + 0x33);
    puVar2[5] = (char)((ushort)(short)param_2[param_4 * 0xb + 0xc] >> 8);
    puVar2[4] = (char)(short)param_2[param_4 * 0xb + 0xc];
    puVar2[9] = *(undefined1 *)((int)param_2 + param_4 * 0x2c + 0x27);
    puVar2[8] = (char)*(undefined2 *)((int)param_2 + param_4 * 0x2c + 0x26);
    puVar2[7] = (char)((uint)param_2[param_4 * 0xb + 9] >> 8);
    puVar2[6] = (char)param_2[param_4 * 0xb + 9];
    puVar2[0xd] = *(undefined1 *)((int)param_2 + param_4 * 0x2c + 0x2b);
    puVar2[0xc] = (char)*(undefined2 *)((int)param_2 + param_4 * 0x2c + 0x2a);
    puVar2[0xb] = (char)((uint)param_2[param_4 * 0xb + 10] >> 8);
    puVar2[10] = (char)param_2[param_4 * 0xb + 10];
    puVar2[0x11] = *(undefined1 *)((int)param_2 + param_4 * 0x2c + 0x2f);
    puVar2[0x10] = (char)*(undefined2 *)((int)param_2 + param_4 * 0x2c + 0x2e);
    puVar2[0xf] = (char)((uint)param_2[param_4 * 0xb + 0xb] >> 8);
    puVar2[0xe] = (char)param_2[param_4 * 0xb + 0xb];
  }
  if (param_3 << 0x19 < 0) {
    *puVar1 = 7;
    puVar1[1] = 2;
    puVar1[3] = (char)((ushort)(short)param_2[param_4 * 0xb + 6] >> 8);
    puVar1[2] = (char)(short)param_2[param_4 * 0xb + 6];
  }
  return;
}


