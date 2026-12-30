// FUN_0c1d94f8 @ 0xc1d94f8  (thumb)

void FUN_0c1d94f8(int param_1,int *param_2,int param_3,undefined2 *param_4)

{
  int iVar1;
  undefined *puVar2;
  
  *param_4 = 0;
  iVar1 = *(int *)(param_1 + 0x3c);
  param_4[1] = 0;
  param_4[2] = (ushort)((uint)(iVar1 << 0xb) >> 0x15) - 1;
  iVar1 = (((uint)*(ushort *)(param_1 + 0x3e) << 0x10) >> 0x15) - 1;
  param_4[3] = (short)iVar1;
  FUN_0c066740(param_2,0x160,0,iVar1,param_4);
  *param_2 = param_3;
  image_coord_x(param_3);
  *(ushort *)*param_2 = (ushort)((uint)(*(int *)(param_1 + 0x3c) << 0xb) >> 0x15);
  *(ushort *)(*param_2 + 2) = *(ushort *)(param_1 + 0x3e) >> 5;
  iVar1 = FUN_0c071170(0x58);
  if (iVar1 != 0) {
    FUN_0c1c41f0(param_3,iVar1);
    *(int *)(*param_2 + 0x60) = iVar1;
    *(undefined2 **)(iVar1 + 8) = param_4;
    *(undefined2 **)(iVar1 + 0xc) = param_4;
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x44);
    switch(*(byte *)(param_1 + 0x3c) & 0x1f) {
    case 5:
      puVar2 = &UNK_0c257495;
      break;
    default:
      puVar2 = (undefined *)0x0;
      break;
    case 0xb:
      puVar2 = &UNK_0c2577e9;
      break;
    case 0xc:
      puVar2 = &UNK_0c257829;
      break;
    case 0xd:
      puVar2 = &UNK_0c257869;
      break;
    case 0xe:
      puVar2 = &UNK_0c2578a9;
    }
    *(undefined **)(*param_2 + 0x1c) = puVar2;
    if ((*(byte *)(param_1 + 0x3c) & 0x1f) != 5) {
      *(byte *)(param_3 + 0x10) = *(byte *)(param_3 + 0x10) & 0xbf;
    }
  }
  return;
}


