// FUN_0c475858 @ 0xc475858  (thumb)

void FUN_0c475858(int param_1,int param_2,int *param_3,char *param_4)

{
  int iVar1;
  char cVar2;
  
  cVar2 = *(char *)(param_1 + 0xbfc);
  if (((*(uint *)(param_2 + 0x44) & 7) != 0) && ((*(byte *)(param_1 + 0x66c) & 0x10) != 0)) {
    cVar2 = '\x04';
  }
  iVar1 = *(int *)(param_1 + 0x4dc);
  if (iVar1 == 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x66c) << 0x1c) < 0) {
      iVar1 = 0x2c654dee;
    }
    else if ((byte)(cVar2 - 1) < 5) {
      iVar1 = *(int *)((uint)(byte)(cVar2 - 1) * 4 + 0x2c656568);
    }
    else {
      iVar1 = 0x2c654ea7;
    }
  }
  *param_3 = iVar1;
  *param_4 = cVar2;
  return;
}


