// FUN_0c632638 @ 0xc632638  (thumb)

void FUN_0c632638(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c596998();
  switch(uVar1) {
  case 1:
    iVar2 = FUN_0c633804();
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
    iVar2 = FUN_0c633804();
    if (iVar2 != 0) {
      uVar1 = 0;
      goto LAB_0c63268e;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8,0x2cdc8154);
LAB_0c63267c:
  return;
}


