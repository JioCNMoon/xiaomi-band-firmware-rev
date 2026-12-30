// FUN_0c1c1ab6 @ 0xc1c1ab6  (thumb)

void FUN_0c1c1ab6(byte *param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = *(int *)(param_1 + 8);
  if ((*param_1 & 0x1f) == 5) {
    uVar5 = FUN_0c1c13f8(5);
    uVar1 = (uint)((int)uVar5 << 0x15) >> 0x18;
    *(char *)(uVar1 * (int)((ulonglong)uVar5 >> 0x20) +
              uVar1 * (int)(short)(ushort)((uint)(*(int *)param_1 << 0xb) >> 0x15) *
                      (int)(short)param_3 + iVar4 + uVar1 + -1) = (char)param_4;
    return;
  }
  switch(*param_1 & 0x1f) {
  case 0xb:
    iVar2 = param_3 * ((int)(((uint)(*(int *)param_1 << 0xb) >> 0x15) + 7) >> 3) +
            ((int)param_2 >> 3);
    uVar1 = 7 - (param_2 & 7);
    bVar3 = *(byte *)(iVar4 + iVar2) & ~(byte)(1 << (uVar1 & 0xff));
    param_4 = param_4 >> 7;
    break;
  case 0xc:
    iVar2 = param_3 * ((int)(((uint)(*(int *)param_1 << 0xb) >> 0x15) + 3) >> 2) +
            ((int)param_2 >> 2);
    uVar1 = (param_2 & 3) * -2 + 6;
    bVar3 = *(byte *)(iVar4 + iVar2) & ~(byte)(3 << (uVar1 & 0xff));
    param_4 = param_4 >> 6;
    break;
  case 0xd:
    iVar2 = param_3 * ((int)(((uint)(*(int *)param_1 << 0xb) >> 0x15) + 1) >> 1) +
            ((int)param_2 >> 1);
    uVar1 = (param_2 & 1) * -4 + 4;
    bVar3 = *(byte *)(iVar4 + iVar2) & ~(byte)(0xf << (uVar1 & 0xff));
    param_4 = param_4 >> 4;
    break;
  case 0xe:
    *(char *)(iVar4 + (int)(short)param_3 *
                      (int)(short)(ushort)((uint)(*(int *)param_1 << 0xb) >> 0x15) + param_2) =
         (char)param_4;
  default:
    goto LAB_0c1c1aec;
  }
  *(byte *)(iVar4 + iVar2) = bVar3 | (byte)(param_4 << (uVar1 & 0xff));
LAB_0c1c1aec:
  return;
}


