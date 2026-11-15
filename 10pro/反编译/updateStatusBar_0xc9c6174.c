// updateStatusBar @ 0xc9c6174  (FUN_0c3a2658)

undefined4 updateStatusBar(uint param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int unaff_r4;
  uint unaff_r5;
  
  if (param_1 >> 0xc == 3) {
    unaff_r5 = param_1 & 0xfff8;
    if ((param_1 & 0xfffffff8) < 0x3151) {
      if (unaff_r5 < 0x3138) {
        if (unaff_r5 == 0x3108) {
          puVar1 = (undefined4 *)to_attr_key(0x31,0xca85b25,param_2);
          goto joined_r0x0c9c6284;
        }
        if (0x10 < (unaff_r5 - 0x3120 & 0xffff)) goto LAB_0c9c6238;
        uVar2 = 0x10101 >> (unaff_r5 - 0x3120 & 0xff);
      }
      else {
        uVar2 = 0x1010001 >> (unaff_r5 - 0x3138 & 0xff);
      }
      if (-1 < (int)(uVar2 << 0x1f)) goto LAB_0c9c6238;
    }
    else {
      unaff_r4 = param_2;
      if (0x31e0 < unaff_r5) {
        if (0x3230 < unaff_r5) goto LAB_0c9c62ac;
        if (unaff_r5 < 0x3218) goto LAB_0c9c6238;
        goto LAB_0c9c6278;
      }
      if (0x31a7 < unaff_r5) {
        switch(unaff_r5) {
        case 0x31a8:
        case 0x31d0:
          goto LAB_0c9c6258;
        case 0x31b0:
        case 0x31b8:
        case 0x31c0:
        case 0x31c8:
        case 0x31d8:
        case 0x31e0:
          goto LAB_0c9c6278;
        default:
          goto LAB_0c9c6238;
        }
      }
      if ((param_1 & 0xffffffe8) != 0x3168) goto LAB_0c9c6238;
    }
LAB_0c9c6258:
    puVar1 = (undefined4 *)to_attr_key(0x31,0xca85e95,param_2);
  }
  else {
    func_0x0c124180(0x2ccb1ed4,0x168,0);
LAB_0c9c62ac:
    if ((0x18 < (unaff_r5 - 0x3258 & 0xffff)) ||
       (-1 < (int)((0x1010001U >> (unaff_r5 - 0x3258 & 0xff)) << 0x1f))) {
LAB_0c9c6238:
      func_0x0c130d20(3,0x2ccb1f38,0x2cb8991c,0x2cdbd290,unaff_r5);
      return 0;
    }
LAB_0c9c6278:
    puVar1 = (undefined4 *)to_attr_key(0x31,0xca85b95,unaff_r4);
    param_2 = unaff_r4;
  }
joined_r0x0c9c6284:
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)(param_2 + 0x10);
    puVar1[1] = (undefined4 *)(param_2 + 0x10);
    *(undefined4 **)(*(int *)(param_2 + 0x10) + 4) = puVar1;
    *(undefined4 **)(param_2 + 0x10) = puVar1;
  }
  func_0x0c981584(0x30,0,1);
  return 0;
}


