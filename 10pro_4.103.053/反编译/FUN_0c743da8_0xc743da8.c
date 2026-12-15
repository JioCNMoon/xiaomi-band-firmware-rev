// FUN_0c743da8 @ 0xc743da8  (thumb)

void FUN_0c743da8(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    if (iRam2010cce0 == 0) {
      uVar2 = 0x2cc52434;
    }
    else {
      if (*(int *)(iRam2010cce0 + 0xc) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c743dc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(iRam2010cce0 + 0xc) + 0x18))();
        return;
      }
      uVar2 = 0x2cc6581c;
    }
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd97bc,0x2cc86ec8,uVar2);
  }
  return;
}


