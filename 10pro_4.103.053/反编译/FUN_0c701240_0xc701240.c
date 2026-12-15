// FUN_0c701240 @ 0xc701240  (thumb)

int FUN_0c701240(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  
  iVar1 = FUN_0c901054();
  FUN_0ca4ef40(6,0,0x2cc78c54,0x2cc79554,0x2cdd53ec,iVar1 + 0x60);
  iVar4 = param_1;
  FUN_0ca4ef40(6,0,0x2cc78c70,0x2cc79554,0x2cdd53ec,param_1);
  iVar6 = 0;
  pcVar5 = (char *)(param_1 + -1);
  while( true ) {
    pcVar2 = (char *)func_0x0c5975d8(param_1);
    if (pcVar2 <= pcVar5 + (1 - param_1)) break;
    pcVar5 = pcVar5 + 1;
    if (*pcVar5 == '0') {
      iVar6 = iVar6 + 1;
    }
  }
  iVar3 = func_0x0c5975d8(param_1);
  if (iVar6 == iVar3) {
    FUN_0ca4ef40(6,0,0x2cc78c8c,0x2cc79554,0x2cdd53ec,iVar4);
  }
  else {
    iVar4 = FUN_0c9137d0(param_1,iVar1 + 0x60);
    if (iVar4 == 0) {
      FUN_0ca4ef40(6,0,0x2cc78cb4,0x2cc79554,0x2cdd53ec);
      return 0;
    }
    if (iVar4 != 1) {
      FUN_0ca4ef40(6,0,0x2cc78cdc,0x2cc79554,0x2cdd53ec);
      return iVar4;
    }
    FUN_0ca4ef40(6,0,0x2cc78cc8,0x2cc79554,0x2cdd53ec);
  }
  return 1;
}


