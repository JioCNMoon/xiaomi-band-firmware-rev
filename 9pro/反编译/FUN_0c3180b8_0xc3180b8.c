// FUN_0c3180b8 @ 0xc3180b8  (thumb)

void FUN_0c3180b8(undefined4 *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = *(char *)(param_1 + 10);
  uVar3 = *param_1;
  do {
    cVar2 = cVar2 + '\x01';
    if (cVar2 == '\0') {
      cVar2 = '\x01';
    }
    iVar1 = pan_display(uVar3,cVar2);
  } while (iVar1 != 0);
  *(char *)(param_1 + 10) = cVar2;
  *param_3 = cVar2;
  FUN_0c318058(param_1,param_2,param_3[-1],cVar2,3000);
  return;
}


