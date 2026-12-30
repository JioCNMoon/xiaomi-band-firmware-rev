// FUN_0c30e4ba @ 0xc30e4ba  (thumb)

void FUN_0c30e4ba(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  
  if ((*param_2 == '\0') &&
     (iVar1 = write_wdata_citylist(param_1,param_2 + 1,param_3,0,param_4), iVar1 != 0)) {
    if (param_2[7] == '\0') {
      bVar2 = *(byte *)(iVar1 + 0x2a) | 2;
    }
    else {
      bVar2 = *(byte *)(iVar1 + 0x2a) & 0xfd;
    }
    *(byte *)(iVar1 + 0x2a) = bVar2;
  }
  return;
}


