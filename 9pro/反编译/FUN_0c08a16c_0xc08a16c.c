// FUN_0c08a16c @ 0xc08a16c  (thumb)

undefined4 FUN_0c08a16c(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int iVar1;
  char cVar2;
  undefined1 auStack_78 [24];
  int iStack_60;
  int iStack_5c;
  
  if (param_3 == 1) {
    cVar2 = '\x06';
  }
  else {
    cVar2 = (param_3 == 2) * '\x04';
  }
  iVar1 = FUN_0c06e7a6(param_2,cVar2);
  *param_4 = (uint)(iVar1 == 0);
  if (((iVar1 == 0 && param_3 == 0) && (iVar1 = maxSize(param_2,auStack_78), iVar1 == 0)) &&
     (iStack_60 == 0 && iStack_5c == 0)) {
    *param_4 = 0;
  }
  return 0;
}


