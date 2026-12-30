// FUN_0c573928 @ 0xc573928  (thumb)

void FUN_0c573928(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  char cVar3;
  
  func_0x0c4c8ce8();
  uVar1 = func_0x0c4c9578();
  puVar2 = (undefined1 *)FUN_0c56d184();
  *puVar2 = 1;
  isArray(*(undefined4 *)(iRam2011d248 + 0xc),1);
  func_0x0c4c91b0(*(undefined4 *)(iRam2011d248 + 0x10),1);
  cVar3 = puVar2[1];
  if (cVar3 != '\x01') {
    cVar3 = '\0';
  }
  isArray(*(undefined4 *)(iRam2011d248 + 0x10),cVar3);
  func_0x0c4c8de8(uVar1);
  FUN_0c5685f0(puVar2,7);
  FUN_0c56d2fc(3);
  FUN_0c981584(0x30001,3,1);
  return;
}


