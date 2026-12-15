// darkviolet @ 0xc6325bd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void darkviolet(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c596998();
  switch(uVar1) {
  case 1:
    iVar2 = func_0x0c633804();
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c63262a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x5c))(iVar2,0,1);
      return;
    }
    break;
  default:
    goto LAB_0c6325f6;
  case 3:
  case 8:
  case 0x16:
    iVar2 = func_0x0c633804();
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c632612. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x5c))(iVar2,0);
      return;
    }
  }
  func_0x0ca4ef40(3,0,_DAT_0c632634,_DAT_0c632630,_DAT_0c63262c);
LAB_0c6325f6:
  return;
}


