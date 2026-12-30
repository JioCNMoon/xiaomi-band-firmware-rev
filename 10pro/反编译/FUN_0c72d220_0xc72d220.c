// FUN_0c72d220 @ 0xc72d220  (thumb)

void FUN_0c72d220(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_0c72ac14(0x1c);
    *(undefined4 *)(iVar1 + 4) = param_2;
    *(undefined4 *)(iVar1 + 8) = 0;
    uVar2 = (param_3 << 9) >> 0x17;
    *(ushort *)(iVar1 + 0x14) = (ushort)((param_3 << 0x12) >> 0x12);
    if ((int)param_3 < 0) {
      *(char *)(iVar1 + 0x16) = (char)(param_3 >> 0x17);
      *(uint *)(iVar1 + 0x10) = ~(~(uVar2 << 0x10) >> 0x10);
      FUN_0c72c56c(param_1,iVar1);
    }
    else {
      *(uint *)(iVar1 + 0x10) = uVar2 | (param_3 >> 0x17) << 0x10;
      *(undefined1 *)(iVar1 + 0x16) = 0xd;
      FUN_0c72c56c(param_1,iVar1);
    }
    status_init(iVar1 + -8);
  }
  status_init(param_2);
  return;
}


