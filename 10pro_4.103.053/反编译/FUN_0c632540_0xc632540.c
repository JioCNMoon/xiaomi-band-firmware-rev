// FUN_0c632540 @ 0xc632540  (thumb)

void FUN_0c632540(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c596998();
  switch(uVar1) {
  case 1:
    iVar2 = FUN_0c633804();
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c6325ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x5c))(iVar2,0,2);
      return;
    }
    break;
  default:
    goto LAB_0c63257a;
  case 3:
  case 8:
  case 0x16:
    iVar2 = FUN_0c633804();
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c632596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 0x5c))(iVar2,0);
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8,0x2cdc8154);
LAB_0c63257a:
  return;
}


