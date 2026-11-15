/* parsing_phone_protobuf @ 0xc5faaa4 */

int parsing_phone_protobuf
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_3;
  unaff_r7[1] = param_4;
  func_0x0c134ac4();
  iVar1 = ((unaff_r7[0x12] + 0x76c) * 10000 + unaff_r7[0x11] * 100 + 100 + unaff_r7[0x10]) -
          ((unaff_r7[7] + 0x76c) * 10000 + unaff_r7[6] * 100 + 100 + unaff_r7[5]);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}

