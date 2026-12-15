// FUN_0c5829bc @ 0xc5829bc  (thumb)

void FUN_0c5829bc(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *(byte *)(param_1 + 0x7f8) = *(byte *)(param_1 + 0x706) & 0x7f | *(char *)(param_1 + 0x705) << 7;
  *(undefined4 *)(param_1 + 0x7f9) = *(undefined4 *)(param_1 + 0x7f0);
  *(undefined4 *)(param_1 + 0x7f4) = *(undefined4 *)(param_1 + 0x6f4);
  *(undefined1 *)(param_1 + 0x7ff) = 0;
  *(undefined1 *)(param_1 + 0x800) = 0;
  *(undefined1 *)(param_1 + 0x801) = 0;
  *(undefined1 *)(param_1 + 0x802) = 0;
  *(undefined2 *)(param_1 + 0x7fd) = *(undefined2 *)(param_1 + 0x8b0);
  *(undefined1 *)(param_1 + 0x80b) = *(undefined1 *)(param_1 + 0x8bc);
  if (*(int *)(param_1 + 0x6e4) == 0x32d) {
    iVar2 = *(int *)(param_1 + 0x8ac) + 3;
    *(int *)(param_1 + 0x7f9) = iVar2;
    *(undefined4 *)(param_1 + 0x803) = *(undefined4 *)(param_1 + 0x8b4);
    *(int *)(param_1 + 0x807) = (*(int *)(param_1 + 0x8b8) + -3) - iVar2;
    *(byte *)(param_1 + 0x7f8) = *(byte *)(param_1 + 0x7f8) & 0x80 | 0x20;
  }
  iVar2 = FUN_0ca28c08(*(undefined4 *)(param_1 + 8),param_1 + 0x7f0,0x1c,param_1 + 0x6f0,
                       *(undefined8 *)(param_1 + 0x6e8));
  if (iVar2 != 0x1c) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(6,0,0x2cc351b0,0x2cc30ae0,*puVar1);
  }
  return;
}


