// FUN_0c7587a0 @ 0xc7587a0  (thumb)

void FUN_0c7587a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined *puStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  iVar1 = FUN_0c754c40(param_3);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) << 0x1d < 0)) {
    puVar2 = (undefined4 *)FUN_0c72add4(0x10);
    puVar2[3] = iVar1;
    *puVar2 = 2;
    puVar2[1] = uRam2013c13c & 0xff;
    puVar2[2] = 0;
    FUN_0c72adf0(0x2013c2cc,puVar2);
    uRam2013c13c = uRam2013c13c + 1;
    uStack_1c = *(undefined2 *)(iVar1 + 0xe);
    puStack_20 = &UNK_0c818415;
    uStack_1a = (undefined1)puVar2[1];
    uStack_19 = 1;
    FUN_0c763c88(&puStack_20,*(undefined2 *)(param_3 + 6));
    status_init(param_3);
    return;
  }
  status_init(param_3);
  return;
}


