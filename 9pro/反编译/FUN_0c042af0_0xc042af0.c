// FUN_0c042af0 @ 0xc042af0  (thumb)

void FUN_0c042af0(uint param_1,int param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  undefined4 uVar7;
  
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  puVar5 = puRam200b0e60;
  if (bVar1) {
    setBasePriority(0x80);
  }
  while (puVar4 = puVar5, puVar4 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)*puVar4;
    if ((*(byte *)(puVar4 + 8) == param_1) && (puVar4[9] == param_2)) {
      puVar3 = (undefined4 *)puVar4[1];
      puVar2 = puVar5;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = puVar5;
        puVar2 = puRam200b0e60;
      }
      puRam200b0e60 = puVar2;
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = puVar3;
        puVar3 = puRam200b0e64;
      }
      puRam200b0e64 = puVar3;
      *puVar4 = 0;
      puVar4[1] = 0;
      FUN_0c0426ac(*(undefined1 *)((int)puVar4 + 0x21),puVar4,&UNK_0c0ba641,puVar4,0);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar6);
  }
  return;
}


