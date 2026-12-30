// FUN_0c32dd1c @ 0xc32dd1c  (thumb)

char * FUN_0c32dd1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  
  iVar1 = FUN_0c06674e(param_1,0x2c6f7ffc,0xc,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c06674e(param_1 + 0xe,0x2c6f800a,2);
    if (iVar1 == 0) {
      cVar3 = '\x02';
    }
    else {
      cVar3 = '\x10';
    }
  }
  else {
    cVar3 = '\x10';
  }
  pcVar2 = (char *)FUN_0c071170(cVar3 + '\x01');
  if (cVar3 == '\x02') {
    param_1 = param_1 + 0xc;
  }
  *pcVar2 = cVar3;
  func_0x0c4349f0(pcVar2 + 1,param_1,cVar3);
  return pcVar2;
}


