// FUN_0c79ee74 @ 0xc79ee74  (thumb)

undefined4 FUN_0c79ee74(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)gatts_on_write();
  puVar1[3] = &UNK_0c85e7e9;
  *puVar1 = &UNK_0c85eb79;
  puVar1[1] = &UNK_0c85e8f9;
  *(undefined2 *)(puVar1 + 6) = 0x21;
  puVar1[2] = 0x1c063d0d;
  puVar1[7] = &UNK_0c85edcd;
  *(undefined1 *)(puVar1 + 8) = 0;
  iVar2 = func_0x0c4c93a8();
  if (iVar2 != 0) {
    func_0x0c4c8588(iVar2,&UNK_0c85edb1,0x24,puVar1);
  }
  uVar3 = puVar1[5];
  puVar1[4] = iVar2;
  FUN_0c78bce8(uVar3,0x2cc87850,&UNK_0c85eb31,&UNK_0c85e865,&UNK_0c84bfb1);
  FUN_0c78bce8(uVar3,0x2cc87858,&UNK_0c85eb01,&UNK_0c85e8cd,0);
  FUN_0c78bce8(uVar3,0x2cc87864,&UNK_0c85ead9,&UNK_0c85e89d,&UNK_0c84bf6d);
  FUN_0c78bce8(uVar3,0x2cc87870,&UNK_0c85ed89,&UNK_0c85ed65,&UNK_0c84bf31);
  FUN_0c78bce8(uVar3,0x2cc87878,&UNK_0c85ed3d,&UNK_0c85ed19,&UNK_0c84bf31);
  gattc_on_notification(puVar1[5],4,&UNK_0c85e829,puVar1);
  gattc_on_notification(puVar1[5],5,&UNK_0c85e7c5,puVar1);
  return puVar1[5];
}


