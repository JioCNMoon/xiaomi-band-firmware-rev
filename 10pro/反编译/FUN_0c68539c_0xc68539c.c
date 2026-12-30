// FUN_0c68539c @ 0xc68539c  (thumb)

undefined8 FUN_0c68539c(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint uVar3;
  undefined8 uVar4;
  
  uVar3 = 0xffffffff >> (param_4 & 0xff);
  if ((uVar3 & param_1) != 0) {
    uVar4 = fusion_center_subscribe_all(param_1,param_2,0x8800759c,0x7e37e43c);
    iVar1 = FUN_0c67e3cc((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0);
    if (iVar1 != 0) {
      uVar2 = unaff_r6;
      if ((unaff_r4 < 0) &&
         ((unaff_r5 == 0x14 ||
          (uVar2 = unaff_r6 + (1 << (0x34U - unaff_r5 & 0xff)), uVar2 < unaff_r6)))) {
        unaff_r4 = unaff_r4 + 1;
      }
      unaff_r6 = uVar2 & ~uVar3;
    }
    return CONCAT44(unaff_r4,unaff_r6);
  }
  return CONCAT44(param_2,param_1);
}


