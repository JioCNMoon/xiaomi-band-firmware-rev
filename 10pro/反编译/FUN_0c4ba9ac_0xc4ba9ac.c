// FUN_0c4ba9ac @ 0xc4ba9ac  (thumb)

void FUN_0c4ba9ac(uint param_1)

{
  code *pcVar1;
  int iVar2;
  short sVar3;
  undefined1 *puVar4;
  
  if (4 < param_1) {
    FUN_0c130d20(3,0x2cbb0d40,0x2cb7aa24,0x2cd2699c,param_1);
    return;
  }
  puVar4 = (undefined1 *)0x200d47b8;
  do {
    iVar2 = FUN_0c4c05c8(*puVar4);
    if (iVar2 != 0) {
      sVar3 = *(short *)(puVar4 + 0x10) + 1;
      goto LAB_0c4ba9da;
    }
    puVar4 = puVar4 + 0x40;
  } while (puVar4 != (undefined1 *)0x200d48f8);
  sVar3 = 1;
LAB_0c4ba9da:
  if (bRam200d47b9 == param_1) {
    iVar2 = 0x200d47b8;
  }
  else if (bRam200d47f9 == param_1) {
    iVar2 = 0x200d47f8;
  }
  else if (bRam200d4839 == param_1) {
    iVar2 = 0x200d4838;
  }
  else if (bRam200d4879 == param_1) {
    iVar2 = 0x200d4878;
  }
  else {
    if (bRam200d48b9 != param_1) {
      uRam00000010 = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc4baa34);
      (*pcVar1)();
    }
    iVar2 = 0x200d48b8;
  }
  *(short *)(iVar2 + 0x10) = sVar3;
  return;
}


