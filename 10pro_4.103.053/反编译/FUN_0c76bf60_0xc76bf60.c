// FUN_0c76bf60 @ 0xc76bf60  (thumb)

void FUN_0c76bf60(uint param_1)

{
  code *pcVar1;
  int iVar2;
  short sVar3;
  undefined1 *puVar4;
  
  if (4 < param_1) {
    FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3a0,param_1);
    return;
  }
  puVar4 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar4);
    if (iVar2 != 0) {
      sVar3 = *(short *)(puVar4 + 0x10) + 1;
      goto LAB_0c76bfa2;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,9);
  sVar3 = 1;
LAB_0c76bfa2:
  if (bRam200e3429 == param_1) {
    iVar2 = 0x200e3428;
  }
  else if (bRam200e3469 == param_1) {
    iVar2 = 0x200e3468;
  }
  else if (bRam200e34a9 == param_1) {
    iVar2 = 0x200e34a8;
  }
  else if (bRam200e34e9 == param_1) {
    iVar2 = 0x200e34e8;
  }
  else {
    if (bRam200e3529 != param_1) {
      uRam00000010 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc76c000);
      (*pcVar1)();
    }
    iVar2 = 0x200e3528;
  }
  *(short *)(iVar2 + 0x10) = sVar3;
  return;
}


