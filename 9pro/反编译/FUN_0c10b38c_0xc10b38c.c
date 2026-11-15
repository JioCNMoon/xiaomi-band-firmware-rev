//  @ 0xc10b38c  (thumb)

undefined4
FUN_0c10b38c(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcStack_448;
  uint uStack_444;
  uint uStack_440;
  undefined4 uStack_43c;
  char acStack_438 [512];
  undefined1 *puStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 auStack_228 [516];
  
  if ((*param_4 != '\0') && (iVar1 = func_0x0c0667a4(param_2), iVar1 != 0)) {
    param_2 = FUN_0c100bf6(param_1,param_2,param_4,param_5);
  }
  pcStack_448 = acStack_438;
  uStack_444 = 0x200;
  uStack_440 = 0;
  uStack_43c = param_1;
  FUN_0c100bb0(&pcStack_448,param_3,0x2c742470,param_2);
  if (uStack_444 <= uStack_440) {
    FUN_0c100b5c(&pcStack_448,1);
  }
  pcStack_448[uStack_440] = '\0';
  pcVar4 = pcStack_448 + uStack_440;
  pcVar3 = pcStack_448;
  uStack_440 = uStack_440 + 1;
  do {
    if (pcVar4 == pcVar3) {
      FUN_0c0ffd6e(&pcStack_448);
      uVar2 = FUN_0c0fff38(param_1,0xffffffff,0);
      puStack_238 = auStack_228;
      uStack_234 = 0x200;
      uStack_230 = 0;
      uStack_22c = param_1;
      FUN_0c100b90(&puStack_238,0x2c64c279);
      FUN_0c100bb0(&puStack_238,uVar2,0x2c79ba32,0x2c64c276);
      FUN_0c100b90(&puStack_238,0x2c64c281);
      FUN_0c0ffd6e(&puStack_238);
      return 0;
    }
    pcVar5 = pcVar3;
    if (*pcVar3 == '\0') {
      pcVar5 = pcVar3 + 1;
      *pcVar3 = ';';
    }
    pcVar3 = (char *)func_0x0c0667a4(pcVar5,0x3b);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = pcVar4;
    }
    *pcVar3 = '\0';
    iVar1 = func_0x0c064ea8(pcVar5,0x2c65c306);
  } while (iVar1 == 0);
  func_0x0c06a1e0();
  uVar2 = update_bar_color(param_1,pcVar5);
  return uVar2;
}


