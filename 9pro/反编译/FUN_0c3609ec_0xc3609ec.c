//  @ 0xc3609ec  (thumb)

undefined8 FUN_0c3609ec(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  int iVar6;
  undefined8 uVar7;
  int *piStack00000000;
  
  piStack00000000 = (int *)param_4;
  FUN_0c354fca(unaff_r7 + 6);
  iVar6 = unaff_r7[6];
  if (iVar6 == 0) {
    piStack00000000 = (int *)0x2c66164f;
    func_0x0c1520f8();
    iVar1 = FUN_0c35ca36();
    if (iVar1 != 0) {
      param_1[7] = unaff_r7[5];
      goto LAB_0c360a2e;
    }
    goto LAB_0c360ac2;
  }
  piVar5 = unaff_r7 + 2;
  piStack00000000 = (int *)0x2c6549c4;
  FUN_0c354fca(piVar5);
  iVar1 = *piVar5;
  iVar4 = unaff_r7[3];
  param_1[6] = iVar1;
  param_1[7] = iVar4;
  if (iVar1 == 0) {
    piStack00000000 = (int *)0x2c662c8b;
    FUN_0c354fca(piVar5);
    iVar1 = unaff_r7[3];
    param_1[6] = *piVar5;
    param_1[7] = iVar1;
  }
LAB_0c360a2e:
  if (0xfffffff4 < unaff_r9) {
    *unaff_r8 = *unaff_r8 + 1;
  }
  param_1[4] = (int)unaff_r8;
  param_1[5] = unaff_r9;
  switch(param_1[8]) {
  case 0:
    iVar6 = func_0x0c4522fc(*(undefined4 *)(*param_1 + 8),iVar6,&UNK_0c3de611,param_1);
    goto code_r0x0c360abc;
  case 1:
    if ((char *)param_1[6] != (char *)0x0) {
      if (*(char *)param_1[6] != '\0') {
        piStack00000000 = param_1;
        iVar6 = func_0x0c0906fc(*(undefined4 *)(*param_1 + 8),iVar6,param_1 + 6,&UNK_0c3de611);
        goto code_r0x0c360abc;
      }
      func_0x0c452294(*(undefined4 *)(*param_1 + 8),iVar6,param_1);
      goto LAB_0c360aaa;
    }
    break;
  case 2:
    func_0x0c4774dc(*(undefined4 *)(*param_1 + 8));
    func_0x0c2ffe00(*(undefined4 *)(*param_1 + 4));
    puVar3 = (undefined4 *)*param_1;
    uVar2 = FUN_0c360960(*puVar3);
    iVar6 = func_0x0c0906c8(uVar2,puVar3 + 2,puVar3[1]);
    if (iVar6 == 0) {
      piStack00000000 = (int *)0x0;
      blockColor(*(undefined4 *)*param_1,(undefined4 *)*param_1,param_1[4],param_1[5]);
      uVar2 = *(undefined4 *)*param_1;
      iVar6 = param_1[5];
      *unaff_r7 = param_1[4];
      unaff_r7[1] = iVar6;
      uVar7 = func_0x0c14ea7a(uVar2,0x2c5e1d2c);
      piStack00000000 = (int *)uVar7;
      FUN_0c34c9e0(uVar2,(int)((ulonglong)uVar7 >> 0x20),*unaff_r7,unaff_r7[1]);
      func_0x0c14ad84(*(undefined4 *)*param_1,param_1);
      goto LAB_0c360aaa;
    }
    break;
  case 3:
    iVar6 = func_0x0c452294(*(undefined4 *)(*param_1 + 8),iVar6,param_1);
code_r0x0c360abc:
    if (iVar6 == 0) {
LAB_0c360aaa:
      uVar2 = 1;
      goto LAB_0c360b06;
    }
    break;
  case 4:
  case 5:
    iVar1 = param_1[7];
    iVar6 = *(int *)(*param_1 + 8);
    if (iVar6 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)func_0x0c07110c(100,1);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[6] = &UNK_0c3de611;
        puVar3[7] = iVar6;
        puVar3[2] = param_1;
        puVar3[5] = iVar1;
        *puVar3 = 3;
        iVar6 = func_0x0c099838(*(undefined4 *)(iVar6 + 4),puVar3 + 8,&UNK_0c115905,&UNK_0c11638d);
        if (iVar6 == 0) goto LAB_0c360aaa;
      }
    }
    func_0x0c070790(puVar3);
    break;
  default:
    goto LAB_0c360aaa;
  }
LAB_0c360ac2:
  piStack00000000 = (int *)FUN_0c354a60();
  FUN_0c34caa8();
  piStack00000000 = (int *)func_0x0c14ea7a();
  FUN_0c34c9e0();
  func_0x0c14ad84();
  FUN_0c35baf8();
  uVar2 = 0;
LAB_0c360b06:
  return CONCAT44(1,uVar2);
}


