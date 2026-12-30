// FUN_0c408560 @ 0xc408560  (thumb)

int FUN_0c408560(int param_1,int param_2,int param_3,int param_4,int param_5,undefined1 param_6,
                undefined1 param_7)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined3 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  func_0x0c4c7dc0(0);
  if (param_2 != 0) {
    uVar5 = FUN_0c990c6c(param_1);
    *(undefined4 *)(param_1 + 0x34) = uVar5;
    func_0x0c4c7e08(0);
    func_0x0c4c8500(*(undefined4 *)(param_1 + 0x34),0);
    FUN_0c990c88(*(undefined4 *)(param_1 + 0x34),param_2);
    func_0x0c4c7e08(1);
    func_0x0c4c8d90(*(undefined4 *)(param_1 + 0x34));
  }
  FUN_0c408208(param_1,param_7,param_6);
  if ((param_5 < 1) || (*(byte *)(param_1 + 0x60) != 3)) {
    if (*(byte *)(param_1 + 0x60) - 0xb < 2) {
      uVar5 = func_0x0c4c8d58(param_1,0);
      *(undefined4 *)(param_1 + 0x5c) = uVar5;
      func_0x0c4c7fa0(uVar5,0x2cb8b980);
    }
  }
  else {
    FUN_0c4083a0(param_1,param_5);
  }
  uVar5 = FUN_0c40843c(param_1);
  *(undefined4 *)(param_1 + 0x38) = uVar5;
  iVar6 = func_0x0c4c9448(param_1,0x90000,0x5a);
  uVar2 = func_0x0c4c9448(param_1,0x90000,0x59);
  uVar5 = func_0x0c4c9448(param_1,0x90000,0x5c);
  func_0x0c4c8930(0x2010d9fc);
  uRam2010da40 = 1;
  uRam2010da34 = 1000;
  uRam2010da30 = 0xfffffe0c;
  puRam2010da0c = &UNK_0c4c8039;
  if (param_3 != 0) {
    if (param_4 == 0) {
      if (*(char *)(param_1 + 0x62) == '\0') {
        uVar8 = func_0x0c4c8f30();
      }
      else {
        uVar8 = FUN_0c9a66bc(*(undefined4 *)(param_1 + 0x38));
      }
      *(undefined4 *)(param_1 + 0x3c) = uVar8;
      func_0x0c4c7e08(0);
      func_0x0c4c8e78(*(undefined4 *)(param_1 + 0x3c),iVar6,0);
      func_0x0c4c8da0(*(undefined4 *)(param_1 + 0x3c),uVar2,0);
      func_0x0c4c9560(*(undefined4 *)(param_1 + 0x3c),uVar5,0);
      uVar8 = *(undefined4 *)(param_1 + 0x3c);
      uVar5 = func_0x0c4c9468(0x3e);
      func_0x0c4c7bb8(uVar8,uVar5,0);
      func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x3c),3);
      func_0x0c4c7b98(*(undefined4 *)(param_1 + 0x3c),0x2010d9fc,0);
      func_0x0c4c80e8(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(iVar6 + 0xc));
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x3c),1,0);
      func_0x0c4c9490(*(undefined4 *)(param_1 + 0x3c),param_3);
      if (*(char *)(param_1 + 0x62) != '\0') {
        FUN_0c9a66d8(*(undefined4 *)(param_1 + 0x3c));
      }
      func_0x0c4c7e08(1);
      func_0x0c4c8d90(*(undefined4 *)(param_1 + 0x3c));
      iVar6 = *(int *)(param_1 + 0x34);
      goto joined_r0x0c408856;
    }
    iVar7 = func_0x0c4c9448(param_1,0xa0000,0x5a);
    uVar3 = func_0x0c4c9448(param_1,0xa0000,0x59);
    uVar4 = func_0x0c4c9448(param_1,0xa0000,0x58);
    uVar8 = func_0x0c4c9448(param_1,0xa0000,0x5c);
    if (*(char *)(param_1 + 0x62) == '\0') {
      uVar9 = func_0x0c4c8f30();
      *(undefined4 *)(param_1 + 0x3c) = uVar9;
      uVar9 = *(undefined4 *)(param_1 + 0x38);
      if (*(char *)(param_1 + 99) == '\0') goto LAB_0c4088ae;
LAB_0c4086aa:
      uVar9 = FUN_0c9a66bc();
    }
    else {
      uVar9 = FUN_0c9a66bc(*(undefined4 *)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x3c) = uVar9;
      uVar9 = *(undefined4 *)(param_1 + 0x38);
      if (*(char *)(param_1 + 99) != '\0') goto LAB_0c4086aa;
LAB_0c4088ae:
      uVar9 = func_0x0c4c8f30(uVar9);
    }
    *(undefined4 *)(param_1 + 0x40) = uVar9;
    func_0x0c4c7e08(0);
    func_0x0c4c8e78(*(undefined4 *)(param_1 + 0x3c),iVar6,0);
    func_0x0c4c8da0(*(undefined4 *)(param_1 + 0x3c),uVar2,0);
    func_0x0c4c8e78(*(undefined4 *)(param_1 + 0x40),iVar7,0);
    func_0x0c4c8da0(*(undefined4 *)(param_1 + 0x40),uVar3,0);
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x40),uVar4,0);
    func_0x0c4c9560(*(undefined4 *)(param_1 + 0x3c),uVar5,0);
    func_0x0c4c9560(*(undefined4 *)(param_1 + 0x40),uVar8,0);
    uVar8 = *(undefined4 *)(param_1 + 0x3c);
    uVar5 = func_0x0c4c9468(0x3e);
    func_0x0c4c7bb8(uVar8,uVar5,0);
    func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x3c),3);
    func_0x0c4c7b98(*(undefined4 *)(param_1 + 0x3c),0x2010d9fc,0);
    func_0x0c4c80e8(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(iVar6 + 0xc));
    func_0x0c4c9490(*(undefined4 *)(param_1 + 0x3c),param_3);
    uVar8 = *(undefined4 *)(param_1 + 0x40);
    uVar5 = func_0x0c4c9468(0x3e);
    func_0x0c4c7bb8(uVar8,uVar5,0);
    func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x40),3);
    func_0x0c4c7b98(*(undefined4 *)(param_1 + 0x40),0x2010d9fc,0);
    func_0x0c4c80e8(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(iVar7 + 0xc));
    func_0x0c4c9490(*(undefined4 *)(param_1 + 0x40),param_4);
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x3c),1,0);
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x40),1,0,*(int *)(iVar6 + 0xc) + 2);
    if (*(char *)(param_1 + 0x62) == '\0') {
      cVar1 = *(char *)(param_1 + 99);
    }
    else {
      FUN_0c9a66d8(*(undefined4 *)(param_1 + 0x3c));
      cVar1 = *(char *)(param_1 + 99);
    }
    if (cVar1 != '\0') {
      FUN_0c9a66d8(*(undefined4 *)(param_1 + 0x40));
    }
    func_0x0c4c7e08(1);
    func_0x0c4c8d90(*(undefined4 *)(param_1 + 0x40));
    func_0x0c4c8d90(*(undefined4 *)(param_1 + 0x3c));
  }
  iVar6 = *(int *)(param_1 + 0x34);
joined_r0x0c408856:
  if ((((iVar6 == 0) && (*(int *)(param_1 + 0x50) == 0)) && (*(int *)(param_1 + 0x54) == 0)) &&
     (*(int *)(param_1 + 0x3c) != 0)) {
    func_0x0c4c7e08();
    func_0x0c4c8d90(*(undefined4 *)(param_1 + 0x3c));
    func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x3c),3);
    if (*(char *)(param_1 + 0x62) != '\0') {
      FUN_0c9a66d8(*(undefined4 *)(param_1 + 0x3c));
    }
    func_0x0c4c7e08(1);
  }
  FUN_0c408048(param_1);
  func_0x0c4c7dc0(0,1);
  func_0x0c4c7ab8(param_1);
  return param_1;
}


