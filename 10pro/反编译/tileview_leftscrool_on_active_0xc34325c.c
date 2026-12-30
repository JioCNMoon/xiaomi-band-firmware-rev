// tileview_leftscrool_on_active @ 0xc34325c  (thumb)

int tileview_leftscrool_on_active
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 - 2 < 0xac) {
    iVar1 = FUN_0c343110(0x12,0,param_2 & 0xff);
    if (-1 < iVar1) {
      return 0;
    }
    FUN_0c130d20(3,0x2cb6a928,iVar1);
  }
  else {
    FUN_0c130d20(3,0x2cb6a860,param_2,param_2 - 2,param_4);
    iVar1 = -0x16;
  }
  FUN_0c130d20(3,0x2cb6a96c,iVar1);
  return iVar1;
}


