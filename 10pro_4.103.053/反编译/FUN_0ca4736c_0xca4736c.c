// FUN_0ca4736c @ 0xca4736c  (thumb)

undefined4
FUN_0ca4736c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  longlong lVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = param_3;
  uStack_14 = param_4;
  if (param_1 == 0) {
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = 9;
  }
  else {
    FUN_0ca47e70();
    iVar1 = FUN_0ca479e0(param_1);
    if ((iVar1 < 0) || (iVar1 = FUN_0ca47a48(param_1), iVar1 < 0)) {
      FUN_0ca47e80(param_1);
    }
    else {
      FUN_0ca47e80(param_1);
      *(undefined1 *)(param_1 + 0x7f) = 0;
      if (*(code **)(param_1 + 0x20) == (code *)0x0) {
        lVar3 = FUN_0ca27eb8(*(undefined4 *)(param_1 + 0x28),extraout_r1,uStack_18,uStack_14,param_5
                            );
      }
      else {
        lVar3 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),&uStack_18,param_5);
      }
      if (lVar3 != -1) {
        *(byte *)(param_1 + 0x7e) = *(byte *)(param_1 + 0x7e) & 0xfe;
        return 0;
      }
    }
  }
  return 0xffffffff;
}


