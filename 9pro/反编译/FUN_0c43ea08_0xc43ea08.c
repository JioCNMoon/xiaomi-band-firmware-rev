// FUN_0c43ea08 @ 0xc43ea08  (thumb)

undefined4 FUN_0c43ea08(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    iVar6 = 0x2c773908;
  }
  else {
    iVar6 = 0x2c773908;
    if ((*(uint *)(param_1 + 0x630) & 1) != 0) {
      iVar6 = 0x2c777a58;
    }
  }
  uVar3 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  pcVar2 = (char *)0x2c62996e;
  uStack_20 = 0;
  uStack_1c = 8000000;
LAB_0c43ea30:
  iVar1 = FUN_0c13bfb4(&uStack_28,pcVar2,uVar3);
  pcVar2 = param_2;
  do {
    if (iVar1 != 0) {
      return uStack_28;
    }
    param_2 = pcVar2 + 1;
    if (*pcVar2 == '\0') {
      return uStack_28;
    }
    puVar4 = (undefined4 *)(iVar6 + -4);
    do {
      puVar4 = puVar4 + 1;
      pcVar5 = (char *)*puVar4;
      if (pcVar5 == (char *)0x0) {
        uVar3 = 1;
        goto LAB_0c43ea30;
      }
    } while (*pcVar5 != *pcVar2);
    iVar1 = FUN_0c13c7b0(&uStack_28,pcVar5 + 1);
    pcVar2 = param_2;
  } while( true );
}


