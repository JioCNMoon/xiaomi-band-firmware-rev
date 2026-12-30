// FUN_0c4600fc @ 0xc4600fc  (thumb)

void FUN_0c4600fc(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_228 [516];
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c77f22f,0x2c69dc67,0x2c791725);
  }
  else {
    iVar1 = FUN_0c064138();
    if (iVar1 == 0) {
      FUN_0c06b0e8(3,0x2c6c808e,0x2c69dc67,0x2c791725,param_1);
    }
    else {
      while (pcVar2 = (char *)FUN_0c064198(iVar1), pcVar2 != (char *)0x0) {
        pcVar4 = pcVar2 + 1;
        iVar3 = func_0x0c434c78(pcVar4,0x2c62b00f);
        if (((iVar3 != 0) && (iVar3 = func_0x0c434c78(pcVar4,0x2c6f6a08), iVar3 != 0)) &&
           (iVar3 = func_0x0c434c78(pcVar4,0x2c75a462), iVar3 != 0)) {
          func_0x0c4349c0(auStack_228,0,0x200);
          FUN_0c068350(auStack_228,0x200,0x2c70ab86,param_1,pcVar4);
          if (*pcVar2 == '\x04') {
            FUN_0c4600fc(auStack_228,param_2);
          }
          else if (*pcVar2 == '\b') {
            FUN_0c3d6c60(auStack_228,param_2);
          }
        }
      }
      tms_cityConfig_update_data(iVar1);
    }
  }
  return;
}


