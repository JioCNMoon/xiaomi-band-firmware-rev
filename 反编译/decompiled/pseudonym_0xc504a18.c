/* pseudonym @ 0xc504a18 */

void pseudonym(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_3;
  if (param_4 == 0) {
    *unaff_r7 = 7;
  }
  func_0x0c4c89d4(unaff_r7 + 1,0,0x2c);
  iVar1 = iRam0c504a48;
  unaff_r7[2] = uRam0c504a44;
  pcVar2 = *(code **)(iVar1 + 0xc);
  unaff_r7[4] = unaff_r7;
  (*pcVar2)(unaff_r7 + 1);
  return;
}

