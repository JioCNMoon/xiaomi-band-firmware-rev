/* generate_all_data_slots @ 0xc41da5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void generate_all_data_slots(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r5;
  int iStack00000000;
  
  uVar2 = _DAT_0c41daa8;
  uVar1 = _DAT_0c41da8c;
  iStack00000000 = unaff_r4 + 1;
  *unaff_r5 = iStack00000000;
  func_0x0c130d74(param_1,uVar2,uVar1);
  if (1 < *unaff_r5) {
    func_0x0c41d848();
  }
  return;
}

