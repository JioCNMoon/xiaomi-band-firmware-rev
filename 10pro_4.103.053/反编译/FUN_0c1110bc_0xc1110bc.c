// FUN_0c1110bc @ 0xc1110bc  (thumb)

int FUN_0c1110bc(int *param_1,ushort param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piStack_30;
  int *piStack_2c;
  ushort uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  byte bStack_18;
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  bStack_18 = bStack_18 & 0xf8;
  uStack_24 = 0;
  piStack_30 = param_1;
  piStack_2c = param_1;
  uStack_28 = param_2;
  uStack_20 = param_3;
  FUN_0c1115e4(&piStack_30);
  iVar1 = func_0x0c113a7c();
  if (iVar1 == 0) {
LAB_0c1110ee:
    iVar1 = piStack_30[2];
    if (iVar1 != 0) {
      iVar1 = iVar1 + 0xc;
    }
    iVar2 = FUN_0c111614(iVar1,&piStack_30,1);
    if (iVar2 != 1) goto LAB_0c111106;
    for (piVar3 = (int *)*piStack_30; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (piVar3[3] != 0) {
        uStack_24 = 0;
        (*(code *)piVar3[3])(piVar3,&piStack_30);
        if ((int)((uint)bStack_18 << 0x1f) < 0) goto LAB_0c11111e;
        break;
      }
    }
    iVar2 = FUN_0c111614(iVar1,&piStack_30,0);
    if (iVar2 != 1) goto LAB_0c111106;
    piVar3 = (int *)func_0x0c113aec(piStack_30);
    if (((piVar3 != (int *)0x0) && (-1 < (int)((uint)bStack_18 << 0x1d))) &&
       ((uStack_28 - 0x29 < 2 ||
        ((iVar1 = func_0x0c113b6c(piStack_30,0x4000), iVar1 != 0 &&
         ((0x1d < (uStack_28 - 0x15 & 0xffff) ||
          (-1 < (int)((0x2c3c4ff9U >> (uStack_28 - 0x15 & 0xff)) << 0x1f))))))))) {
      piStack_30 = piVar3;
      iVar2 = FUN_0c111010(&piStack_30);
      goto LAB_0c111106;
    }
  }
  else if (-1 < (int)((uint)bStack_18 << 0x1e)) {
    if ((int)((uint)bStack_18 << 0x1f) < 0) {
LAB_0c11111e:
      iVar2 = 0;
      goto LAB_0c111106;
    }
    goto LAB_0c1110ee;
  }
  iVar2 = 1;
LAB_0c111106:
  FUN_0c1115fc(&piStack_30);
  return iVar2;
}


