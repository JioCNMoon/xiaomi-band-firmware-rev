// FUN_0c4fba84 @ 0xc4fba84  (thumb)

undefined4 FUN_0c4fba84(int param_1,int *param_2,int param_3,int param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar6 = *param_2;
  iVar7 = param_2[1];
  iVar5 = param_2[2];
  iVar4 = param_2[3];
  lVar1 = CONCAT44(param_3 + -1,iVar4);
  switch(param_3) {
  case 1:
  case 2:
    if (param_4 != 0) {
      piVar3 = (int *)((longlong)iVar4 * -0x77777777);
      iVar7 = (int)((ulonglong)((longlong)iVar4 * 0x88888889) >> 0x20);
      lVar1 = CONCAT44(iVar7,iVar4);
      iVar6 = 0x3b;
      iVar4 = iVar4 + ((iVar7 >> 5) - (iVar4 >> 0x1f)) * -0x3c;
      break;
    }
    iVar7 = iVar7 / 0x3c;
    iVar6 = iVar6 / 0x3c;
    iVar4 = iVar4 / 0x3c - iVar7;
LAB_0c4fbb6c:
    uVar2 = FUN_0c9a7834();
    func_0x0c4c8248(uVar2,0xfffffffe,0);
    func_0x0c4c8420(uVar2,param_2[4]);
    func_0x0c4c80e8(uVar2,param_2[5]);
    iVar5 = 1;
    goto LAB_0c4fbb8e;
  case 3:
    if (param_4 == 0) {
code_r0x0c4fbb44:
      iVar7 = iVar7 / 1000;
      iVar6 = iVar6 / 1000;
      iVar4 = iVar4 / 1000 - iVar7;
      goto LAB_0c4fbb6c;
    }
    iVar6 = 9;
    piVar3 = (int *)(iVar5 * 0x51eb851f);
    iVar5 = iVar5 / 100;
    lVar1 = (longlong)(iVar4 % 1000) * 0x51eb851f;
    iVar4 = (iVar4 % 1000) / 100;
    break;
  case 4:
    if (param_4 == 0) goto code_r0x0c4fbb44;
    piVar3 = (int *)(iVar5 * 0x66666667);
    iVar5 = iVar5 / 10;
    lVar1 = (longlong)(iVar4 % 1000) * 0x66666667;
    iVar6 = 99;
    iVar4 = (iVar4 % 1000) / 10;
    break;
  case 5:
    if (iVar5 < 1) {
      iVar5 = 1;
    }
    iVar4 = iVar4 - iVar7;
    piVar3 = param_2;
    goto LAB_0c4fbaba;
  default:
    if (param_4 == 0) {
      iVar7 = iVar7 / 0xe10;
      iVar6 = iVar6 / 0xe10;
      iVar4 = iVar4 / 0xe10 - iVar7;
      goto LAB_0c4fbb6c;
    }
    piVar3 = (int *)((ulonglong)((longlong)iVar5 * 0x88888889) >> 0x20);
    iVar7 = (int)((ulonglong)((longlong)(iVar4 % 0xe10) * 0x88888889) >> 0x20);
    iVar4 = iVar4 % 0xe10 >> 0x1f;
    lVar1 = CONCAT44(iVar7,iVar4);
    iVar6 = 0x3b;
    iVar5 = iVar5 / 0x3c;
    iVar4 = (iVar7 >> 5) - iVar4;
  }
  if (iVar5 < 1) {
    uVar2 = FUN_0c9a7834(param_1,piVar3,(int)((ulonglong)lVar1 >> 0x20),(int)lVar1);
    func_0x0c4c8248(uVar2,0xfffffffe,0);
    func_0x0c4c8420(uVar2,param_2[4]);
    func_0x0c4c80e8(uVar2,param_2[5]);
    iVar5 = 1;
    iVar7 = 0;
  }
  else {
    iVar7 = 0;
LAB_0c4fbaba:
    uVar2 = FUN_0c9a7834(param_1,piVar3,(int)((ulonglong)lVar1 >> 0x20),(int)lVar1);
    func_0x0c4c8248(uVar2,0xfffffffe,0);
    func_0x0c4c8420(uVar2,param_2[4]);
    func_0x0c4c80e8(uVar2,param_2[5]);
    if (param_4 == 0) {
LAB_0c4fbb8e:
      func_0x0c4c8a70(uVar2,0xffffff,0);
    }
  }
  func_0x0c4c8e78(uVar2,param_2[7],0);
  func_0x0c4c8830(uVar2,2,0);
  FUN_0c9a7ca8(uVar2,(char)param_2[8]);
  FUN_0c9a7a08(uVar2,3);
  if (cRam201171b4 != '\0') {
    iVar6 = iVar6 + iVar5;
  }
  FUN_0c9a7a80(uVar2,iVar7,iVar6,iVar5);
  func_0x0c4c9188(uVar2,*(undefined1 *)((int)param_2 + 0x21),param_2[9],param_2[10]);
  FUN_0c9a7cb8(uVar2,iVar4 / iVar5);
  return uVar2;
}


