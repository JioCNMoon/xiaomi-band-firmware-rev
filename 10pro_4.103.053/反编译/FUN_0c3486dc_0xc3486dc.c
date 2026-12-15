// FUN_0c3486dc @ 0xc3486dc  (thumb)

void FUN_0c3486dc(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    iVar2 = FUN_0c367338(3);
    if (iVar2 != 0) {
      uStack_4 = 0x2cd9f8dc;
      iVar2 = FUN_0ca4efc4();
      if (iVar2 != 0) {
        apuStack_24[0] = &uStack_4;
        FUN_0c9fbb04(3,0,0x2cbfa434,apuStack_24);
      }
      return;
    }
  }
  else {
    if (*(code **)(iVar2 + 4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c3486f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar2 + 4))(param_1,param_3,param_3 + 1);
      return;
    }
    uVar1 = FUN_0ca57fd4(*(undefined2 *)(iVar2 + 8));
    *param_3 = uVar1;
    param_3[1] = (uint)*(ushort *)(iVar2 + 8);
  }
  return;
}


