/* keepon @ 0xc56b4dc */

void keepon(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 unaff_r4;
  int unaff_r7;
  
  iVar1 = *param_4;
  if (-1 < iVar1) {
    iVar1 = -1;
  }
  *param_4 = iVar1;
  func_0x0c130d74(param_1,param_2,uRam0c56b528,uRam0c56b524);
  func_0x0c4c89d4(unaff_r7 + 4,0,0x2c);
  pcVar2 = (code *)*puRam0c56b52c;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  (*pcVar2)(unaff_r7 + 4);
  func_0x0c9815d8();
  return;
}

