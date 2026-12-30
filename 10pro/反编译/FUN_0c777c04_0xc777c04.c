// FUN_0c777c04 @ 0xc777c04  (thumb)

void FUN_0c777c04(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_28 [16];
  
  iVar2 = FUN_0c72afbc(0x11,0xc);
  uVar1 = *(ushort *)(iVar2 + 2);
  *(undefined1 *)(iVar2 + 4 + (uint)uVar1) = 0xd;
  iVar6 = param_2;
  if (*(char *)(param_2 + 0x60) == -0x7d) {
    iVar6 = param_2 + 0x4e;
  }
  iVar2 = iVar2 + 4 + (uint)uVar1;
  FUN_0c766a64(param_1,auStack_28,0);
  if ((*(uint *)(param_1 + 0x20) & 0x40) == 0) {
    iVar7 = 7;
  }
  else {
    iVar7 = 0;
  }
  FUN_0c766ab0(iVar2 + 1,auStack_28,param_2 + 0x1e,param_2 + 0x2e,iVar6,iVar7 + 0x11 + param_2,
               param_1 + 0x10,*(int *)(param_1 + 0xc) + 0x40);
  puVar3 = (undefined2 *)ctrl_data_init(2);
  *puVar3 = *(undefined2 *)(param_1 + 0x24);
  uVar4 = FUN_0c72b410(*(undefined4 *)(param_1 + 8),uRam2013c484,30000,1,&UNK_0c838ced,puVar3,
                       0x2cc82da4,1);
  if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
    uVar5 = 6;
  }
  else {
    uVar5 = 7;
  }
  *(undefined4 *)(param_1 + 8) = uVar4;
  CHARSET_REGISTRY(iVar2 + -0x14,uVar5 | (uint)*(ushort *)(param_1 + 0x24) << 0x10);
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x20000;
  lock_timeout_cb(param_1,param_2);
  return;
}


