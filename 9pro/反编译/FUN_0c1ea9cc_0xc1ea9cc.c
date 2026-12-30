// FUN_0c1ea9cc @ 0xc1ea9cc  (thumb)

void FUN_0c1ea9cc(undefined4 *param_1,int param_2,byte *param_3,int param_4,int *param_5,
                 uint param_6,int param_7)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  byte *pbStack_2c;
  
  bVar1 = (byte)(param_6 >> 0x18);
  uVar5 = ~(param_6 >> 0x18) & 0xff;
  pbStack_2c = param_3;
  for (iVar6 = 0; iVar6 < (int)(uint)(*(ushort *)((int)param_5 + 2) >> 5); iVar6 = iVar6 + 1) {
    pbVar3 = pbStack_2c;
    puVar4 = param_1;
    for (iVar2 = 0; iVar2 < (int)((uint)(*param_5 << 0xb) >> 0x15); iVar2 = iVar2 + 1) {
      if (*(int *)pbVar3 == param_7) {
        *puVar4 = 0;
      }
      else {
        *(undefined1 *)((int)puVar4 + 3) = 0xff;
        *(char *)((int)puVar4 + 2) =
             (char)((pbVar3[2] * uVar5 +
                    (int)(short)(ushort)(byte)(param_6 >> 0x10) * (int)(short)(ushort)bVar1) *
                    0x8081 >> 0x17);
        *(char *)((int)puVar4 + 1) =
             (char)((pbVar3[1] * uVar5 +
                    (int)(short)(ushort)(byte)(param_6 >> 8) * (int)(short)(ushort)bVar1) * 0x8081
                   >> 0x17);
        *(char *)puVar4 =
             (char)((*pbVar3 * uVar5 +
                    (int)(short)((ushort)param_6 & 0xff) * (int)(short)(ushort)bVar1) * 0x8081 >>
                   0x17);
      }
      puVar4 = puVar4 + 1;
      pbVar3 = pbVar3 + 4;
    }
    FUN_0c066740((int)param_1 + param_4,param_2 - param_4);
    param_1 = (undefined4 *)((int)param_1 + param_2);
    pbStack_2c = pbStack_2c + param_4;
  }
  return;
}


