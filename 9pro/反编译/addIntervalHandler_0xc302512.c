// addIntervalHandler @ 0xc302512  (thumb)

void addIntervalHandler(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0c30243c();
  FUN_0c30249c(param_1,param_2,param_3);
  uVar2 = param_3;
  if ((int)param_3 < 0) {
    uVar2 = param_3 + 7;
  }
  *(byte *)(iVar1 + ((int)uVar2 >> 3)) =
       (byte)(1 << (param_3 & 7)) | *(byte *)(iVar1 + ((int)uVar2 >> 3));
  return;
}


