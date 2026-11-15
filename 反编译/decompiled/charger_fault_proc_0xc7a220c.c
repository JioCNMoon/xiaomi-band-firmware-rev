/* charger_fault_proc @ 0xc7a220c */

bool charger_fault_proc(int *param_1)

{
  bool bVar1;
  int iVar2;
  int unaff_r7;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    iVar2 = *param_1;
    *(int *)(unaff_r7 + 4) = unaff_r7 + 0x18;
    iVar2 = (**(code **)(iVar2 + 0x14))(param_1,*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 4);
    bVar1 = iVar2 == 0;
  }
  else {
    func_0x0c7a19cc(3,uRam0c7a2258,uRam0c7a2254,0x118);
    bVar1 = false;
  }
  return bVar1;
}

