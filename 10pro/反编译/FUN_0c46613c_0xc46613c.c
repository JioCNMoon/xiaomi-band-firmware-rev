// FUN_0c46613c @ 0xc46613c  (thumb)

void FUN_0c46613c(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)*param_3;
  uRam20110ea8 = *puVar2;
  iVar1 = param_3[1];
  uRam20110ea0 = *(undefined4 *)(puVar2 + 1);
  cRam20110e9c = (char)iVar1;
  uRam20110eb0 = param_2;
  iRam20110e98 = func_0x0c4c7a40(0x58);
  func_0x0c4c9520(iRam20110e98,0,0x58);
  FUN_0c9da254(iRam20110e98,puVar2);
  if (*(code **)(iRam20110e98 + 0x48) == (code *)0x0) {
    if ((char)iVar1 == '\0') {
      if (*(char *)((int)puVar2 + 0x52) == '\0') {
        uRam20110eb4 = 1;
        FUN_0c46f6a4(uRam20110eb0,puVar2,&UNK_0c52606d,&UNK_0c52631d);
      }
      else {
        FUN_0c46e258(uRam20110eb0,puVar2,&UNK_0c52606d,0);
      }
    }
    else {
      uRam20110eb4 = 1;
      FUN_0c46f6a4(uRam20110eb0,puVar2,&UNK_0c526091,&UNK_0c52621d);
    }
  }
  else {
    (**(code **)(iRam20110e98 + 0x48))
              (iRam20110e98,uRam20110eb0,*(undefined4 *)(iRam20110e98 + 0x54));
  }
  iVar1 = FUN_0c4650a4();
  if (iVar1 == 0) {
    return;
  }
  FUN_0c465070();
  func_0x0c4c83f0(uRam20110eb0,&UNK_0c526235,0);
  return;
}


