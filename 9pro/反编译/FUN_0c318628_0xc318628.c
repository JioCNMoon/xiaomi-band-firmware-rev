// FUN_0c318628 @ 0xc318628  (thumb)

void FUN_0c318628(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  int iVar1;
  undefined1 auStack_1c [6];
  undefined2 uStack_16;
  ushort uStack_14;
  undefined1 uStack_12;
  
  if (piRam200d4eac == (int *)0x0) goto LAB_0c318670;
  if (param_3[1] == 0x405) {
    if ((1 < *param_3 - 5) && (*param_3 != 0x18)) goto LAB_0c318670;
    func_0x0c4349f0(auStack_1c,param_3 + 2,6);
    uStack_16 = 0x200;
  }
  else {
    if (param_3[1] != 0x411) goto LAB_0c318670;
    if ((1 < *param_3 - 5) && (*param_3 != 0x18)) goto LAB_0c318670;
    iVar1 = FUN_0c312630(*piRam200d4eac + 0x10,0xc,2,param_3 + 2);
    if (iVar1 != 0) {
      func_0x0c4349f0(auStack_1c,iVar1 + 4,8);
    }
  }
  uStack_14 = *param_3;
  uStack_12 = 2;
  FUN_0c322c28(5,auStack_1c,0xc,0);
LAB_0c318670:
  FUN_0c070790(param_3);
  return;
}


