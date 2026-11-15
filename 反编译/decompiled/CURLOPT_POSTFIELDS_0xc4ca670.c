/* CURLOPT_POSTFIELDS @ 0xc4ca670 */

void CURLOPT_POSTFIELDS(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  func_0x0c4c89d4(unaff_r7 + 0x68,0,(int)*(short *)(param_2 + 0x238));
  if (unaff_r4 == 8) {
    func_0x0c3f6dc0(0xb,0,unaff_r7 + 4,unaff_r7 + 0x30);
  }
  iVar1 = iRam0c4ca6c0;
  *(short *)(unaff_r7 + 8) = (short)unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  *(undefined2 *)(unaff_r7 + 10) = 0xf;
  (**(code **)(iVar1 + 4))(unaff_r7 + 4);
  return;
}

