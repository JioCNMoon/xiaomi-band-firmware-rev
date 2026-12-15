// FUN_0c74b44c @ 0xc74b44c  (thumb)

void FUN_0c74b44c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c596998();
  if (iVar1 == 7) {
    if (iRam2010d23c == 0) {
      uVar2 = 0x2cc52434;
    }
    else {
      if (*(int *)(iRam2010d23c + 0x14) != 0) {
        uVar2 = func_0x0c5971f8(param_1);
        uVar2 = func_0x0c596728(uVar2,1);
                    /* WARNING: Could not recover jumptable at 0x0c74b480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(iRam2010d23c + 0x14) + 8))(*(int *)(iRam2010d23c + 0x14),uVar2);
        return;
      }
      uVar2 = 0x2cc6581c;
    }
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9fd4,0x2cc8780c,uVar2);
  }
  return;
}


