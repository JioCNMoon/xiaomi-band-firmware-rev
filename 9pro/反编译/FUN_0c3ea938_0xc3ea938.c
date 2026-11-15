//  @ 0xc3ea938  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c3ea938(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 unaff_r5;
  undefined4 in_stack_00000098;
  
  if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *param_4 = 0xc3eaac8;
  param_4[1] = unaff_r5;
  param_4[2] = in_stack_00000098;
  func_0x0c06b0e8(6,0x2c648194,0x2c75a462,0x2c75b61c);
  piVar1 = (int *)FUN_0c3e4a5c(param_1);
  iVar7 = *piVar1;
  if (iVar7 == 0) {
    uVar5 = 0x2c759ea0;
LAB_0c3ea9ac:
    uVar5 = func_0x0c100968(param_1,uVar5);
    return uVar5;
  }
  iVar2 = func_0x0c0fff38(param_1,1,0);
  if (iVar2 == 0) {
    uVar6 = 0x2c759eae;
  }
  else {
    iVar3 = func_0x0c0ffef0(param_1,2);
    if (iVar3 == 0) {
      uVar5 = 2;
      uVar6 = 0;
    }
    else {
      uVar6 = func_0x0c1006a4(param_1,2,0);
      uVar5 = 3;
    }
    iVar3 = func_0x0c0ffdda(param_1,uVar5,0x2c64aebe);
    if (iVar3 == 0) {
      iVar3 = func_0x0c0ffea4(param_1,uVar5);
    }
    else {
      iVar3 = func_0x0c0ffea4(param_1,0xffffffff);
      func_0x0c0ffd16(param_1,0xfffffffe);
    }
    if (iVar3 != 6) {
      uVar6 = 0x2c759d9d;
      goto LAB_0c3eaa0e;
    }
    iVar3 = func_0x0c086cbc(iVar2);
    if (iVar3 != 0) {
      piVar1 = (int *)func_0x0c10a58c(param_1,0xc,1);
      iVar4 = func_0x0c071170(0x70);
      if (iVar4 != 0) {
        func_0x0c10889c(param_1,0xfff0b9d8,0x2c7594fe);
        func_0x0c476750(param_1,0xfffffffe);
        func_0x0c0ffe22(param_1,uVar5);
        func_0x0c109d26(param_1,0xfffffffe,1);
        func_0x0c06b0e8(6,0x2c759ee6,0x2c75a462,0x2c75b61c,iVar2,param_1,iVar4);
        iVar7 = func_0x0c09312c(iVar7,iVar4,iVar3,uVar6,&UNK_0c46a669);
        if (iVar7 != 0) {
          func_0x0c070790(iVar4);
          uVar5 = func_0x0c100968(param_1,0x2c5eaf45,iVar7);
          return uVar5;
        }
        *(int **)(iVar4 + 100) = piVar1;
        *piVar1 = iVar4;
        *(undefined1 *)(piVar1 + 2) = 1;
        piVar1[1] = param_1;
        func_0x0c108804(param_1,iVar4);
        func_0x0c0ffe22(param_1,0xfffffffe);
        func_0x0c109c44(param_1,0xfff0b9d8);
        return 1;
      }
      uVar5 = 0x2c759ece;
      goto LAB_0c3ea9ac;
    }
    uVar6 = 0x2c759ebd;
  }
  uVar5 = 1;
LAB_0c3eaa0e:
  uVar5 = func_0x0c105334(param_1,uVar5,uVar6);
  return uVar5;
}


