// tileview_downkey_on_active @ 0xc34320c  (thumb)

int tileview_downkey_on_active
              (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 < 0xc) {
    iVar1 = FUN_0c343110(0x10,0xf0,param_2 & 0xff);
    if (-1 < iVar1) {
      return 0;
    }
    FUN_0c130d20(3,0x2cb6a89c,iVar1);
  }
  else {
    FUN_0c130d20(3,0x2cb6a860,param_2,param_4,param_4);
    iVar1 = -0x16;
  }
  FUN_0c130d20(3,0x2cb6a8dc,iVar1);
  return iVar1;
}


