// FUN_0c798680 @ 0xc798680  (thumb)

undefined4 * FUN_0c798680(undefined4 *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_3 < 4) {
    uVar4 = 4;
    uVar3 = 0x2cc966f4;
LAB_0c7986a8:
    FUN_0ca4ef40(4,0,uVar3,0x2cc966e4,0x2cde2214,param_3,uVar4);
  }
  else {
    bVar1 = param_2[1];
    uVar2 = (short)(ushort)bVar1 * 0xc + 4;
    if (uVar2 == param_3) {
      param_3 = (uint)*param_2;
      if (param_3 == 0) {
        FUN_0ca4ef40(6,0,0x2cc9675c,0x2cc966e4,0x2cde2214,bVar1);
        uVar3 = 0;
        goto LAB_0c7986ba;
      }
      uVar4 = 0;
      uVar3 = 0x2cc96788;
      goto LAB_0c7986a8;
    }
    FUN_0ca4ef40(4,0,0x2cc96720,0x2cc966e4,0x2cde2214,param_3,uVar2,bVar1);
  }
  uVar3 = 0xffffffff;
LAB_0c7986ba:
  *param_1 = uVar3;
  param_1[1] = 0;
  return param_1;
}


