// nfc_irq_init_2 @ 0xc8e02b8  (thumb)

undefined4
nfc_irq_init_2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = FUN_0c1a00b4(param_1,1,0x2cccf0a0,param_4,param_4);
  if (*(char *)(iVar2 + 0x90) != '\0') {
    FUN_0c19fc20(param_1,1,0x2cccf0a8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc8e0344);
    (*pcVar1)();
  }
  if ((*(int *)(iVar2 + 4) != 0) && (*(int *)(iVar2 + 0x8c) != -2)) {
    func_0x0c5966b0(iVar2,&UNK_0c8e6499);
  }
  iVar2 = FUN_0c1a00b4(param_1,1,0x2cccf0a0);
  if (*(char *)(iVar2 + 0x90) == '\0') {
    FUN_0c1a0940(param_1,0xfff0b9d8,*(undefined4 *)(iVar2 + 0x88));
    FUN_0c1a0940(param_1,0xfff0b9d8,*(undefined4 *)(iVar2 + 0x84));
    FUN_0c1a0940(param_1,0xfff0b9d8,*(undefined4 *)(iVar2 + 0x80));
    FUN_0c1a0940(param_1,0xfff0b9d8,*(undefined4 *)(iVar2 + 0x8c));
    *(undefined4 *)(iVar2 + 0x80) = 0xfffffffe;
    *(undefined4 *)(iVar2 + 0x84) = 0xfffffffe;
    *(undefined4 *)(iVar2 + 0x88) = 0xfffffffe;
    *(undefined4 *)(iVar2 + 0x8c) = 0xfffffffe;
    *(undefined1 *)(iVar2 + 0x90) = 1;
    return 0;
  }
  FUN_0c19fc20(param_1,1,0x2cccf0a8);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc8e0356);
  (*pcVar1)();
}


