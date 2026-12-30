// FUN_0c210d04 @ 0xc210d04  (thumb)

void FUN_0c210d04(undefined4 param_1)

{
  undefined4 uVar1;
  int *unaff_r4;
  int iVar2;
  
  FUN_0c06b0e8(param_1,0x2c697d5b,0x2c697b8a);
  if (*unaff_r4 == 0) {
    uVar1 = 0x2c697c42;
  }
  else {
    FUN_0c06b0e8(6,0x2c697d71,0x2c697b8a,0x2c699329);
    iVar2 = *unaff_r4;
    if (*(int *)(iVar2 + 0x3c) == 0) {
      uVar1 = FUN_0c3dbca6(0x2c67306c,&UNK_0c291095);
      *(undefined4 *)(iVar2 + 0x3c) = uVar1;
    }
    else {
      FUN_0c06b0e8(4,0x2c697d8b,0x2c697b8a,0x2c699329);
    }
    if (*(int *)(*unaff_r4 + 0x3c) != 0) goto LAB_0c210d1c;
    uVar1 = 0x2c68b405;
  }
  FUN_0c06b0e8(3,uVar1,0x2c697b8a,0x2c699329);
LAB_0c210d1c:
  if ((*(int *)(*unaff_r4 + 0x24) != 0) && (cRam200b9718 == '\x01')) {
    FUN_0c210abc();
  }
  return;
}


