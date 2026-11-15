//  @ 0xc360a70  (thumb)

undefined8 FUN_0c360a70(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_r1;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int *unaff_r11;
  int iVar4;
  
  *unaff_r11 = param_1;
  unaff_r11[1] = param_2;
  if (param_1 == 0) {
    FUN_0c354fca();
    iVar3 = unaff_r5[1];
    *unaff_r11 = *unaff_r5;
    unaff_r11[1] = iVar3;
  }
  if (0xfffffff4 < unaff_r9) {
    *unaff_r8 = *unaff_r8 + 1;
  }
  unaff_r4[4] = (int)unaff_r8;
  unaff_r4[5] = unaff_r9;
  switch(unaff_r4[8]) {
  case 0:
    iVar3 = func_0x0c4522fc(*(undefined4 *)(*unaff_r4 + 8));
    goto code_r0x0c360abc;
  case 1:
    if ((char *)unaff_r4[6] != (char *)0x0) {
      if (*(char *)unaff_r4[6] != '\0') {
        iVar3 = func_0x0c0906fc(*(undefined4 *)(*unaff_r4 + 8));
        goto code_r0x0c360abc;
      }
      func_0x0c452294();
      goto LAB_0c360aaa;
    }
    break;
  case 2:
    func_0x0c4774dc(*(undefined4 *)(*unaff_r4 + 8));
    func_0x0c2ffe00(*(undefined4 *)(*unaff_r4 + 4));
    puVar2 = (undefined4 *)*unaff_r4;
    uVar1 = FUN_0c360960(*puVar2);
    iVar3 = func_0x0c0906c8(uVar1,puVar2 + 2,puVar2[1]);
    if (iVar3 == 0) {
      blockColor(*(undefined4 *)*unaff_r4,(undefined4 *)*unaff_r4,unaff_r4[4],unaff_r4[5]);
      uVar1 = *(undefined4 *)*unaff_r4;
      iVar3 = unaff_r4[5];
      *unaff_r7 = unaff_r4[4];
      unaff_r7[1] = iVar3;
      func_0x0c14ea7a(uVar1,0x2c5e1d2c);
      FUN_0c34c9e0(uVar1,extraout_r1,*unaff_r7,unaff_r7[1]);
      func_0x0c14ad84(*(undefined4 *)*unaff_r4);
      goto LAB_0c360aaa;
    }
    break;
  case 3:
    iVar3 = func_0x0c452294(*(undefined4 *)(*unaff_r4 + 8));
code_r0x0c360abc:
    if (iVar3 == 0) {
LAB_0c360aaa:
      uVar1 = 1;
      goto LAB_0c360b06;
    }
    break;
  case 4:
  case 5:
    iVar4 = unaff_r4[7];
    iVar3 = *(int *)(*unaff_r4 + 8);
    if (iVar3 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)func_0x0c07110c(100,1);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[6] = &UNK_0c3de611;
        puVar2[7] = iVar3;
        puVar2[2] = unaff_r4;
        puVar2[5] = iVar4;
        *puVar2 = 3;
        iVar3 = func_0x0c099838(*(undefined4 *)(iVar3 + 4),puVar2 + 8,&UNK_0c115905,&UNK_0c11638d);
        if (iVar3 == 0) goto LAB_0c360aaa;
      }
    }
    func_0x0c070790(puVar2);
    break;
  default:
    goto LAB_0c360aaa;
  }
  FUN_0c354a60();
  FUN_0c34caa8();
  func_0x0c14ea7a();
  FUN_0c34c9e0();
  func_0x0c14ad84();
  FUN_0c35baf8();
  uVar1 = 0;
LAB_0c360b06:
  return CONCAT44(1,uVar1);
}


