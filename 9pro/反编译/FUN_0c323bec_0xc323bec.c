// FUN_0c323bec @ 0xc323bec  (thumb)

void FUN_0c323bec(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  short asStack_12 [3];
  
  if (((param_1 == 0) || (iVar1 = FUN_0c32ce24(param_3), iVar1 == 0)) ||
     (FUN_0c323b9c(iVar1,1,asStack_12), asStack_12[0] == -1)) {
    cVar2 = *(char *)(param_3 + 6);
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    FUN_0c31ef18(param_3,cVar2,0);
    FUN_0c070790(param_3);
  }
  else {
    FUN_0c3235b4(param_3,0x349c6030,asStack_12,2,&UNK_0c39f45b);
  }
  return;
}


