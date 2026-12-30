// FUN_0c0dc3e4 @ 0xc0dc3e4  (thumb)

void FUN_0c0dc3e4(void)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar4 = 0x200c7c80;
  pcVar3 = pcRam200c7d28;
  if (*pcRam200c7d28 != '\x01') {
    uVar4 = 0x200c7ae8;
    pcVar3 = pcRam200c7b90;
    if (*pcRam200c7b90 != '\x01') {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc0dc45a);
      (*pcVar1)();
    }
  }
  pcVar3[0x40] = '\0';
  uVar5 = FUN_0c142174();
  pcVar3[0x41] = '\x01';
  *(undefined8 *)(pcVar3 + 0x48) = uVar5;
  FUN_0c1470d0(pcVar3 + 0x50);
  iVar2 = FUN_0c0e7aa8(pcVar3 + 0x60);
  if (iVar2 < 1) {
    FUN_0c0ebfd4(uVar4);
    FUN_0c0ebf50(uVar4);
    return;
  }
  FUN_0c0e79b4(pcVar3 + 0x60);
  FUN_0c0ebfd4(uVar4);
  FUN_0c0ebf50(uVar4);
  return;
}


