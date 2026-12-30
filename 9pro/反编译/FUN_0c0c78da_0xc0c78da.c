// FUN_0c0c78da @ 0xc0c78da  (thumb)

int FUN_0c0c78da(int param_1,ushort *param_2,uint *param_3)

{
  int iVar1;
  ushort *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x368);
  if (iVar1 != 0) {
    if ((param_3[1] < *param_3) &&
       (puVar2 = (ushort *)param_3[2],
       puVar2 + (*param_3 - param_3[1]) * 3 <=
       (ushort *)(*(int *)(iVar1 + 0x24) + *(int *)(iVar1 + 0x20)))) {
      *param_2 = (ushort)((*puVar2 & 0xff) << 8) | *puVar2 >> 8;
      param_2[1] = (ushort)((puVar2[1] & 0xff) << 8) | puVar2[1] >> 8;
      param_2[2] = (ushort)((puVar2[2] & 0xff) << 8) | puVar2[2] >> 8;
      iVar1 = 1;
      param_3[2] = (uint)(puVar2 + 3);
      param_3[1] = param_3[1] + 1;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}


