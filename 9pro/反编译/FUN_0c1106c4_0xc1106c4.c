// FUN_0c1106c4 @ 0xc1106c4  (thumb)

int FUN_0c1106c4(undefined1 param_1,char *param_2,short *param_3,undefined4 param_4)

{
  int iVar1;
  short sVar2;
  
  if (cRam200a1968 == '\x01') {
    if (cRam200bbc2a == '\0') {
      iVar1 = 4;
    }
    else if ((*param_3 == 0) || (*param_2 < '\0')) {
      iVar1 = 9;
    }
    else {
      uRam200bbc24 = param_4;
      sRam200bbc28 = *param_3;
      iVar1 = app_launcher_del(param_1,param_2,&UNK_0c18e5e9,param_4,param_4);
      if (iVar1 == 0) {
        FUN_0c110210(uRam200bb7fc,12000);
        sVar2 = sRam200bbc28;
      }
      else {
        sVar2 = 0;
      }
      *param_3 = sVar2;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


