//  @ 0xc3609b8  (thumb)

undefined8
FUN_0c3609b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int *param_6,int param_7)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iStack_40;
  int iStack_3c;
  int iStack_34;
  int aiStack_30 [3];
  
  piVar5 = (int *)*param_6;
  uVar6 = param_6[1];
  iVar1 = func_0x0c152346(param_3,param_4,uRam200d59c0);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
LAB_0c360a26:
    iVar1 = -0xffe;
    goto LAB_0c360ac2;
  }
  piVar2 = (int *)func_0x0c14e194(param_1,0x28);
  *piVar2 = iVar1;
  piVar2[8] = param_7;
  FUN_0c354fca(aiStack_30,param_1,piVar5,uVar6,0x2c77c20c);
  if (aiStack_30[0] == 0) {
    uVar8 = func_0x0c1520f8(param_1,extraout_r1,piVar5,uVar6,0x2c66164f);
    iVar1 = FUN_0c35ca36(param_1,&iStack_34,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    if (iVar1 == 0) goto LAB_0c360a26;
    piVar2[7] = iStack_34;
  }
  else {
    FUN_0c354fca(&iStack_40,param_1,piVar5,uVar6,0x2c6549c4);
    piVar2[6] = iStack_40;
    piVar2[7] = iStack_3c;
    if (iStack_40 == 0) {
      FUN_0c354fca(&iStack_40,param_1,piVar5,uVar6,0x2c662c8b);
      piVar2[6] = iStack_40;
      piVar2[7] = iStack_3c;
    }
  }
  if (0xfffffff4 < uVar6) {
    *piVar5 = *piVar5 + 1;
  }
  piVar2[4] = (int)piVar5;
  piVar2[5] = uVar6;
  switch(piVar2[8]) {
  case 0:
    iVar1 = func_0x0c4522fc(*(undefined4 *)(*piVar2 + 8),aiStack_30[0],&UNK_0c3de611,piVar2);
    goto code_r0x0c360abc;
  case 1:
    if ((char *)piVar2[6] != (char *)0x0) {
      if (*(char *)piVar2[6] != '\0') {
        iVar1 = func_0x0c0906fc(*(undefined4 *)(*piVar2 + 8),aiStack_30[0],piVar2 + 6,&UNK_0c3de611,
                                piVar2);
        goto code_r0x0c360abc;
      }
      func_0x0c452294(*(undefined4 *)(*piVar2 + 8),aiStack_30[0],piVar2);
      goto LAB_0c360aaa;
    }
    iVar1 = -1;
    break;
  case 2:
    func_0x0c4774dc(*(undefined4 *)(*piVar2 + 8));
    func_0x0c2ffe00(*(undefined4 *)(*piVar2 + 4));
    puVar4 = (undefined4 *)*piVar2;
    uVar3 = FUN_0c360960(*puVar4);
    iVar1 = func_0x0c0906c8(uVar3,puVar4 + 2,puVar4[1]);
    if (iVar1 != 0) goto LAB_0c360a26;
    blockColor(*(undefined4 *)*piVar2,(undefined4 *)*piVar2,piVar2[4],piVar2[5],0,3);
    uVar3 = *(undefined4 *)*piVar2;
    iVar1 = piVar2[4];
    iVar7 = piVar2[5];
    uVar8 = func_0x0c14ea7a(uVar3,0x2c5e1d2c);
    FUN_0c34c9e0(uVar3,(int)((ulonglong)uVar8 >> 0x20),iVar1,iVar7,uVar8);
    func_0x0c14ad84(*(undefined4 *)*piVar2,piVar2);
  default:
LAB_0c360aaa:
    uVar3 = 1;
    goto LAB_0c360b06;
  case 3:
    iVar1 = func_0x0c452294(*(undefined4 *)(*piVar2 + 8),aiStack_30[0],piVar2);
code_r0x0c360abc:
    if (iVar1 == 0) goto LAB_0c360aaa;
    break;
  case 4:
  case 5:
    iVar7 = piVar2[7];
    iVar1 = *(int *)(*piVar2 + 8);
    if (iVar1 == 0) {
      iVar1 = -0x16;
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)func_0x0c07110c(100,1);
      if (puVar4 == (undefined4 *)0x0) {
        iVar1 = -0xc;
      }
      else {
        puVar4[6] = &UNK_0c3de611;
        puVar4[7] = iVar1;
        puVar4[2] = piVar2;
        puVar4[5] = iVar7;
        *puVar4 = 3;
        iVar1 = func_0x0c099838(*(undefined4 *)(iVar1 + 4),puVar4 + 8,&UNK_0c115905,&UNK_0c11638d);
        if (iVar1 == 0) goto LAB_0c360aaa;
      }
    }
    func_0x0c070790(puVar4);
  }
LAB_0c360ac2:
  uVar8 = FUN_0c354a60(param_1,iVar1);
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  FUN_0c34caa8(param_1,uVar3,piVar5,uVar6,uVar8);
  uVar9 = func_0x0c14ea7a(param_1,0x2c5eb132);
  FUN_0c34c9e0(param_1,(int)((ulonglong)uVar9 >> 0x20),piVar5,uVar6,uVar9);
  func_0x0c14ad84(param_1,piVar2);
  FUN_0c35baf8(param_1,extraout_r1_00,(int)uVar8,uVar3);
  uVar3 = 0;
LAB_0c360b06:
  return CONCAT44(1,uVar3);
}


