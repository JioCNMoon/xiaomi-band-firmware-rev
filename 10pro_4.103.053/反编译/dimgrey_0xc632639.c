// dimgrey @ 0xc632639  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dimgrey(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c596998();
  switch(uVar1) {
  case 1:
    iVar2 = func_0x0c633804();
    uVar1 = 2;
    if (iVar2 != 0) {
LAB_0c63268e:
                    /* WARNING: Could not recover jumptable at 0x0c63269a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x5c))(iVar2,1,uVar1);
      return;
    }
    break;
  default:
    goto LAB_0c63267c;
  case 3:
  case 8:
  case 0x16:
    iVar2 = func_0x0c633804();
    if (iVar2 != 0) {
      uVar1 = 0;
      goto LAB_0c63268e;
    }
  }
  func_0x0ca4ef40(3,0,_LAB_0c6326a4,_LAB_0c6326a0,_LAB_0c63269c);
LAB_0c63267c:
  return;
}


