// greenyellow @ 0xc6324c5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void greenyellow(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c596998();
  switch(uVar1) {
  case 1:
    iVar2 = func_0x0c633804();
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c632532. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x5c))(iVar2,1);
      return;
    }
    break;
  default:
    goto LAB_0c6324fe;
  case 3:
  case 8:
  case 0x16:
    iVar2 = func_0x0c633804();
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c63251a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x5c))(iVar2,1,0);
      return;
    }
  }
  func_0x0ca4ef40(3,0,_DAT_0c63253c,_DAT_0c632538,_DAT_0c632534);
LAB_0c6324fe:
  return;
}


