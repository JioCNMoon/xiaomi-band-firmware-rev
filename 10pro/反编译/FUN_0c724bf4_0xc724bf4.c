// FUN_0c724bf4 @ 0xc724bf4  (thumb)

undefined4 FUN_0c724bf4(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  
  uVar1 = FUN_0c714708(0x2cc29a30);
  if (3 < uVar1) {
    FUN_0c6427d0(0x2cc29de0);
  }
  if ((int)((uint)*(ushort *)(param_1 + 0x10) << 0x17) < 0) {
    puVar3 = &UNK_0c7d8151;
  }
  else {
    puVar3 = &UNK_0c7d829d;
  }
  FUN_0c724cf4(param_1,puVar3,&UNK_0c7e4445);
  iVar4 = *(int *)(param_1 + 0x38);
  iVar2 = hidd_receive_report_cb(8);
  *(int *)(iVar4 + 0x2e8) = iVar2;
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  return 0;
}


