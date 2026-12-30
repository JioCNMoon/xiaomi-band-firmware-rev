// FUN_0c401e1c @ 0xc401e1c  (thumb)

int FUN_0c401e1c(void)

{
  int iVar1;
  
  iVar1 = app_watchface_mass_data_handle(0x58);
  if (iVar1 != 0) {
    func_0x0c4349c0(iVar1,0,0x58);
  }
  return iVar1;
}


