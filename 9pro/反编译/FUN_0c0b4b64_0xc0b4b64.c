// FUN_0c0b4b64 @ 0xc0b4b64  (thumb)

int FUN_0c0b4b64(int *param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  
  if (((param_2 != 0) && (*(ushort *)(param_2 + 0xc) <= param_4)) &&
     (param_3 <= *(ushort *)(param_2 + 0xe))) {
    if (3 < *(byte *)(param_2 + 10) - 5) {
      return 0;
    }
    iVar1 = *param_1;
    if (((*(int *)(iVar1 + 0xa8) != 0) && (*(int *)(iVar1 + 0xac) != 0)) &&
       (*(int *)(iVar1 + 0xa0) != 0)) {
      return -(uint)(*(int *)(iVar1 + 0xa4) == 0);
    }
  }
  return -1;
}


