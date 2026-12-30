// FUN_0c0a1894 @ 0xc0a1894  (thumb)

void FUN_0c0a1894(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_128 [260];
  
  iVar1 = FUN_0c064138();
  if (iVar1 != 0) {
    while (pcVar2 = (char *)FUN_0c064198(iVar1), pcVar2 != (char *)0x0) {
      pcVar5 = pcVar2 + 1;
      iVar3 = func_0x0c434c78(pcVar5,0x2c62b00f);
      if ((((iVar3 != 0) && (iVar3 = func_0x0c434c78(pcVar5,0x2c6f6a08), iVar3 != 0)) &&
          (*pcVar2 == '\b')) &&
         ((param_2 == 0 || (iVar3 = FUN_0c06683a(pcVar5,param_2), iVar3 != 0)))) {
        func_0x0c4349c0(auStack_128,0,0x100);
        iVar3 = func_0x0c434888(param_1);
        if (*(char *)(iVar3 + param_1 + -1) == '/') {
          uVar4 = 0x2c77db45;
        }
        else {
          uVar4 = 0x2c70ab86;
        }
        FUN_0c068350(auStack_128,0x100,uVar4,param_1,pcVar5);
        FUN_0c064a70(auStack_128);
      }
    }
    tms_cityConfig_update_data(iVar1);
  }
  return;
}


