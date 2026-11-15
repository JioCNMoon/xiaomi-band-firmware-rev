//  @ 0xc1c6ca4  (thumb)

void FUN_0c1c6ca4(byte *param_1,uint param_2,int param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar6;
  undefined6 uVar7;
  uint auStack_1c [2];
  uint uVar5;
  
  iVar6 = *(int *)(param_1 + 8);
  bVar3 = *param_1;
  sVar1 = (short)param_3;
  auStack_1c[0] = param_4;
  if ((bVar3 & 0x1f) != 4) {
    switch(bVar3 & 0x1f) {
    case 5:
      uVar7 = update_row_from_list(bVar3 & 0x1f);
      uVar4 = (int)uVar7 << 0x15;
      uVar5 = uVar4 >> 0x18;
      iVar2 = uVar5 * (int)(short)(ushort)((uint)(*(int *)param_1 << 0xb) >> 0x15) * (int)sVar1 +
              (int)(short)(ushort)(byte)(uVar4 >> 0x18) * (int)(short)((uint6)uVar7 >> 0x20);
      uVar5 = uVar5 - 1;
      goto code_r0x0c1c6cea;
    case 6:
      goto LAB_0c1c6ccc;
    case 7:
      iVar2 = param_3 * ((int)(((uint)(*(int *)param_1 << 0xb) >> 0x15) + 7) >> 3) +
              ((int)param_2 >> 3) + 8;
      uVar4 = 7 - (param_2 & 7);
      bVar3 = *(byte *)(iVar6 + iVar2) & ~(byte)(1 << (uVar4 & 0xff));
      *(byte *)(iVar6 + iVar2) = bVar3;
      param_4 = param_4 & 1;
      break;
    case 8:
      iVar2 = param_3 * ((int)(((uint)(*(int *)param_1 << 0xb) >> 0x15) + 3) >> 2) +
              ((int)param_2 >> 2) + 0x10;
      uVar4 = (param_2 & 3) * -2 + 6;
      bVar3 = *(byte *)(iVar6 + iVar2) & ~(byte)(3 << (uVar4 & 0xff));
      *(byte *)(iVar6 + iVar2) = bVar3;
      param_4 = param_4 & 3;
      break;
    case 9:
      iVar2 = param_3 * ((int)(((uint)(*(int *)param_1 << 0xb) >> 0x15) + 1) >> 1) +
              ((int)param_2 >> 1) + 0x40;
      uVar4 = (param_2 & 1) * -4 + 4;
      bVar3 = *(byte *)(iVar6 + iVar2) & ~(byte)(0xf << (uVar4 & 0xff));
      *(byte *)(iVar6 + iVar2) = bVar3;
      param_4 = param_4 & 0xf;
      break;
    case 10:
      *(char *)(iVar6 + (int)sVar1 * (int)(short)(ushort)((uint)(*(int *)param_1 << 0xb) >> 0x15) +
                        param_2 + 0x400) = (char)param_4;
      return;
    default:
      goto LAB_0c1c6cf2;
    }
    *(byte *)(iVar6 + iVar2) = bVar3 | (byte)(param_4 << (uVar4 & 0xff));
LAB_0c1c6cf2:
    return;
  }
LAB_0c1c6ccc:
  uVar7 = update_row_from_list(bVar3 & 0x1f);
  uVar4 = (int)uVar7 << 0x15;
  uVar5 = uVar4 >> 0x18;
  iVar2 = uVar5 * (int)(short)(ushort)((uint)(*(int *)param_1 << 0xb) >> 0x15) * (int)sVar1 +
          (int)(short)(ushort)(byte)(uVar4 >> 0x18) * (int)(short)((uint6)uVar7 >> 0x20);
code_r0x0c1c6cea:
  watch_breath(iVar2 + iVar6,auStack_1c,uVar5);
  return;
}


