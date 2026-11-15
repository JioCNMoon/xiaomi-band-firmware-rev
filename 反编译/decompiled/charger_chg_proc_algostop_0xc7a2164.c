/* charger_chg_proc_algostop @ 0xc7a2164 */

bool charger_chg_proc_algostop(int *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int unaff_r7;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    iVar2 = *param_1;
    *(int *)(unaff_r7 + 4) = unaff_r7 + 0x1c;
    iVar2 = (**(code **)(iVar2 + 0x10))
                      (param_1,param_2,unaff_r7 + 4,*(undefined4 *)(unaff_r7 + 0x18));
    bVar1 = iVar2 == 0;
  }
  else {
    func_0x0c7a19cc(3,uRam0c7a21b0,uRam0c7a21ac,0x105);
    bVar1 = false;
  }
  return bVar1;
}

