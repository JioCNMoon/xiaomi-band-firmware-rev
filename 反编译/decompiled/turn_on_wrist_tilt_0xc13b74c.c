/* turn_on_wrist_tilt @ 0xc13b74c */

int turn_on_wrist_tilt(void)

{
  int iVar1;
  int *unaff_r6;
  
  if ((*(char *)(*unaff_r6 + 1) == '\x02') &&
     ((iVar1 = func_0x0c13a5dc(), iVar1 < 0 || (iVar1 = func_0x0c13a5dc(), iVar1 < 0)))) {
    func_0x0c13a7a4();
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

