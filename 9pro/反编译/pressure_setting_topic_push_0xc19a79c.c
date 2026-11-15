// pressure_setting_topic_push @ 0xc19a79c  (thumb)

void pressure_setting_topic_push(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int unaff_r7;
  int iStack00000000;
  
  iStack00000000 = param_3 + 1;
  func_0x0c068350(unaff_r7 + 0x38,param_2,0x2c67526f,param_4 + 0x76c);
  while (pcVar1 = (char *)func_0x0c064198(), pcVar1 != (char *)0x0) {
    pcVar3 = pcVar1 + 1;
    if (*pcVar1 == '\x04') {
      iVar2 = func_0x0c434c78(pcVar3,0x2c62b00f);
      if (iVar2 != 0) {
        func_0x0c434c78(pcVar3,0x2c6f6a08);
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0xb8) = 0;
      func_0x0c4349c0(unaff_r7 + 0xbc,0,0xfc);
      func_0x0c068300(unaff_r7 + 0xb8,0x2c70ab86,0x2c63aea9,pcVar3);
      iVar2 = func_0x0c066608(pcVar3,unaff_r7 + 0x38,8);
      if ((iVar2 != 0) && (iVar2 = func_0x0c06683a(pcVar3,0x2c67cf4d), iVar2 != 0)) {
        func_0x0c06b0e8(6,0x2c67527c,0x2c674d24,unaff_r7 + 0xb8);
        func_0x0c064a70(unaff_r7 + 0xb8);
      }
    }
  }
  func_0x0c064170();
  iVar2 = func_0x0c06e7a6(0x2c67528c,0);
  if (iVar2 != -1) {
    func_0x0c064a70(0x2c67528c);
  }
  return;
}


