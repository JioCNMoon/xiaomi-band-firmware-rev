// FUN_0c63af14 @ 0xc63af14  (thumb)

int FUN_0c63af14(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == 3) {
    iVar2 = FUN_0c31ad64(param_2[1],param_2[2],param_3,param_2,param_4);
  }
  else {
    if ((param_1 != 2) ||
       (((pcVar1 = (char *)param_2[1], *pcVar1 == '-' && (pcVar1[1] == 'h')) && (pcVar1[2] == '\0'))
       )) {
      FUN_0c12a810(0x2cc0e1cc,*param_2);
      goto LAB_0c63af5a;
    }
    iVar2 = FUN_0c31a910();
  }
  if (iVar2 < 0) {
    uVar3 = FUN_0c1306fc(-iVar2);
    FUN_0c12a810(0x2cc0e1e8,uVar3);
    return -iVar2;
  }
LAB_0c63af5a:
  iVar4 = CURLOPT_SSLKEY();
  iVar2 = -iVar4;
  if (-1 < iVar4) {
    return iVar2;
  }
  uVar3 = FUN_0c1306fc(iVar2);
  FUN_0c12a810(0x2cc0e1f4,uVar3);
  return iVar2;
}


