/* CURLOPT_HEADERDATA @ 0xc2ebfa8 */

undefined4 CURLOPT_HEADERDATA(void)

{
  int *in_r3;
  int iVar1;
  
  if (*in_r3 == 0x117) {
    iVar1 = in_r3[0xf];
    (**(code **)(*(int *)(iVar1 + 4) + 4))
              (iVar1,(char)in_r3[0x11],*(undefined1 *)((int)in_r3 + 0x45));
    if (*(char *)((int)in_r3 + 0x45) != '\0') {
      func_0x0c13904c(iVar1);
    }
  }
  else {
    if (*in_r3 != 0x118) {
      return 7;
    }
    iVar1 = in_r3[0x13];
    (**(code **)(*(int *)(iVar1 + 4) + 8))(iVar1,(char)in_r3[0x15]);
    func_0x0c13904c(iVar1);
  }
  return 0;
}

