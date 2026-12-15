// FUN_0c7b87c8 @ 0xc7b87c8  (thumb)

void FUN_0c7b87c8(void)

{
  code *pcVar1;
  int iVar2;
  int aiStack_80 [4];
  undefined *puStack_70;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  iVar2 = FUN_0c7b0cb0();
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc7b8838);
    (*pcVar1)();
  }
  FUN_0c77e1d8(*(undefined4 *)(iVar2 + 100));
  iVar2 = FUN_0c7b0cb0();
  if (iVar2 != 0) {
    FUN_0c77e1d8(*(undefined4 *)(iVar2 + 0x5c));
    iVar2 = FUN_0c7b0cb0();
    if (iVar2 != 0) {
      FUN_0c77e1d8(*(undefined4 *)(iVar2 + 0x60));
      func_0x0c595d30(aiStack_80);
      aiStack_80[0] = FUN_0c7b0cb0();
      if (aiStack_80[0] != 0) {
        aiStack_80[0] = aiStack_80[0] + 0x54;
      }
      uStack_60 = 0x1c05dc21;
      aiStack_80[1] = 0xc7b8411;
      puStack_70 = &UNK_0c7b8855;
      uStack_58 = 0;
      uStack_54 = 0xcf000000;
      uStack_50 = 0x447a0000;
      uStack_4c = 1000;
      func_0x0c597680(aiStack_80);
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc7b883c);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc7b8840);
  (*pcVar1)();
}


