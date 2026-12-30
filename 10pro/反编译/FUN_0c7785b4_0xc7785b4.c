// FUN_0c7785b4 @ 0xc7785b4  (thumb)

void FUN_0c7785b4(int param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar2 = FUN_0c72afbc(2,0xc);
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 5;
  iVar2 = iVar2 + 4 + (uint)uVar1;
  *(char *)(iVar2 + 1) = (char)param_2;
  puVar3 = (undefined2 *)ctrl_data_init(2);
  *puVar3 = *(undefined2 *)(param_1 + 0x24);
  uVar4 = FUN_0c72b410(*(undefined4 *)(param_1 + 8),piRam2013c484,30000,1,&UNK_0c838ced,puVar3,
                       0x2cc82da4,1);
  *(undefined4 *)(param_1 + 8) = uVar4;
  if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
    uVar5 = 6;
  }
  else {
    uVar5 = 7;
  }
  CHARSET_REGISTRY(iVar2 + -0x14,uVar5 | (uint)*(ushort *)(param_1 + 0x24) << 0x10);
  iVar2 = *(int *)(*piRam2013c484 + 8);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    if (param_1 == *(int *)(iVar2 + 8)) break;
    iVar2 = *(int *)(iVar2 + -8);
  }
  FUN_0c778280(iVar2,param_2);
  return;
}


