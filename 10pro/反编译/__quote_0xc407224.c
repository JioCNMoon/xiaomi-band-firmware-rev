// __quote @ 0xc407224  (thumb)

bool __quote(void)

{
  int iVar1;
  
  iVar1 = iRam2010d89c;
  iRam2010d89c = iRam2010d89c + 1;
  switch(iVar1) {
  case 0:
    miwear_dfx_file_manager_init();
    return iRam2010d89c == 0;
  case 1:
    FUN_0c479444();
    return iRam2010d89c == 0;
  case 2:
    FUN_0c53fa6c();
    return iRam2010d89c == 0;
  default:
    return iRam2010d89c == 0;
  case 4:
    handle_mobile_get_sport_status();
    return iRam2010d89c == 0;
  case 5:
    FUN_0c59b3dc();
    return iRam2010d89c == 0;
  case 7:
    iRam2010d89c = 0;
    return true;
  }
}


