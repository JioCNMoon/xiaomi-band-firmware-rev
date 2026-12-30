// FUN_0c85fa44 @ 0xc85fa44  (thumb)

undefined4 FUN_0c85fa44(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 in_r3;
  
  puVar1 = (undefined4 *)gatts_on_write();
  puVar1[2] = 0x1c063d0d;
  puVar1[3] = &UNK_0c91f959;
  *puVar1 = &UNK_0c91f921;
  puVar1[1] = &UNK_0c91f905;
  *(undefined2 *)(puVar1 + 6) = 0x21;
  iVar2 = func_0x0c4c93a8();
  if (iVar2 != 0) {
    func_0x0c4c8588(iVar2,&UNK_0c91f98d,0x24,puVar1,in_r3);
  }
  puVar1[4] = iVar2;
  *(undefined1 *)(puVar1 + 8) = 0;
  puVar1[7] = 0;
  FUN_0c860a10(puVar1[5]);
  gattc_on_notification(puVar1[5],1,&UNK_0c91fa31,0);
  gattc_on_notification(puVar1[5],4,&UNK_0c91f9e9,puVar1);
  gattc_on_notification(puVar1[5],5,&UNK_0c91f9a9,puVar1);
  return puVar1[5];
}


