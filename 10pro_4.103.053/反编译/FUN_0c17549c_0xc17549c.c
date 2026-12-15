// FUN_0c17549c @ 0xc17549c  (thumb)

undefined4 FUN_0c17549c(int *param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    if (param_2[1] == ':') {
      param_2 = param_2 + 2;
    }
    else {
      param_2 = param_2 + 1;
    }
  }
  puVar2 = (undefined4 *)FUN_0c175b60(0x201014f4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 3;
    }
    pcVar4 = (char *)*puVar2;
    if (*pcVar4 == cVar1) break;
    puVar2 = (undefined4 *)FUN_0c175b80(0x201014f4);
  }
  if ((*(code **)(pcVar4 + 8) != (code *)0x0) &&
     (iVar3 = (**(code **)(pcVar4 + 8))(pcVar4), iVar3 == 0)) {
    return 1;
  }
  if (*(code **)(pcVar4 + 0x24) == (code *)0x0) {
    return 9;
  }
  iVar3 = (**(code **)(pcVar4 + 0x24))(pcVar4,param_2);
  if (iVar3 - 1U < 0xfffffffe) {
    *param_1 = iVar3;
    param_1[1] = (int)pcVar4;
    return 0;
  }
  return 0xc;
}


