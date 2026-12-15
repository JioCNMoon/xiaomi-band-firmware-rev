// FUN_0c7b983c @ 0xc7b983c  (thumb)

void FUN_0c7b983c(undefined4 param_1,uint param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_40 [40];
  
  iVar3 = FUN_0c7b0cb0();
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9c0cc,0x2cc93848,0x2cde5264,0x3aa);
    return;
  }
  if (bRam200e5684 == 4) {
    FUN_0ca4ef40(6,0,0x2cc9c0e0,0x2cc93848,0x2cde5264);
    return;
  }
  iVar3 = FUN_0c7b0cb0();
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc7b9a2c);
    (*pcVar1)();
  }
  iVar7 = *(int *)(iVar3 + 0x6c);
  iVar3 = FUN_0c7b0cb0();
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc7b9a36);
    (*pcVar1)();
  }
  iVar3 = *(int *)(iVar3 + 0x70);
  if (bRam200e5684 - 2 < 2) {
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 != 0) {
      iVar4 = iVar4 + 0x54;
    }
    iVar5 = FUN_0c7b0cb0();
    if (iVar5 == 0) {
LAB_0c7b9a3e:
      *(char *)(iVar5 + 0x4d) = (char)iVar5;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b9a42);
      (*pcVar1)();
    }
    *(undefined1 *)(iVar5 + 0xa1) = *(undefined1 *)(iVar4 + 0x4c);
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 == 0) {
LAB_0c7b9a44:
      *(char *)(iVar4 + 0x4c) = (char)iVar4;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b9a48);
      (*pcVar1)();
    }
    *(undefined1 *)(iVar4 + 0xa0) = 7;
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 == 0) {
LAB_0c7b9a38:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b9a3c);
      (*pcVar1)();
    }
    uVar2 = *(undefined1 *)(iVar4 + 0xa1);
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 == 0) goto LAB_0c7b9a2e;
    iVar4 = FUN_0c7b8270(auStack_40,uVar2,*(undefined1 *)(iVar4 + 0xa0));
    if (iVar4 == 0) goto joined_r0x0c7b9908;
  }
  else {
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 == 0) {
LAB_0c7b9a2e:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b9a32);
      (*pcVar1)();
    }
    if (*(byte *)(iVar4 + 0xa0) == param_2) goto joined_r0x0c7b9908;
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 != 0) {
      iVar4 = iVar4 + 0x54;
    }
    iVar5 = FUN_0c7b0cb0();
    if (iVar5 == 0) goto LAB_0c7b9a3e;
    *(undefined1 *)(iVar5 + 0xa1) = *(undefined1 *)(iVar4 + 0x4c);
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 == 0) goto LAB_0c7b9a44;
    *(char *)(iVar4 + 0xa0) = (char)param_2;
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 == 0) goto LAB_0c7b9a38;
    uVar2 = *(undefined1 *)(iVar4 + 0xa1);
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 == 0) goto LAB_0c7b9a2e;
    iVar4 = FUN_0c7b8270(auStack_40,uVar2,*(undefined1 *)(iVar4 + 0xa0));
    if (iVar4 == 0) goto joined_r0x0c7b9908;
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 == 0) goto LAB_0c7b9a26;
    if (*(int *)(iVar4 + 100) != 0) {
      if (param_2 < 2) {
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) goto LAB_0c7b9a26;
        func_0x0c596708(*(undefined4 *)(iVar4 + 100),0);
      }
      else {
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
LAB_0c7b9a26:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b9a28);
          (*pcVar1)();
        }
        func_0x0c596708(*(undefined4 *)(iVar4 + 100),0xff,0);
      }
    }
  }
  iVar4 = FUN_0c7b8300(auStack_40);
  if (iVar4 == 4) {
    FUN_0c7b87c8();
  }
joined_r0x0c7b9908:
  if (iVar7 != 0) {
    switch(param_2) {
    case 0:
      uVar6 = 0x2cbd9654;
      break;
    case 1:
      uVar6 = FUN_0ca41974(0x2cc9c104);
      break;
    default:
      uVar6 = FUN_0ca41974(0x2cc9c120);
      break;
    case 3:
      uVar6 = FUN_0ca41974(0x2cc94b80);
      break;
    case 4:
      uVar6 = FUN_0ca41974(0x2cc94b68);
      break;
    case 5:
      uVar6 = FUN_0ca41974(0x2cc94b50);
      break;
    case 6:
      uVar6 = FUN_0ca41974(0x2cc94b30);
    }
    func_0x0c595c20(iVar7,uVar6);
  }
  uVar6 = FUN_0c7b8220(1,param_2);
  if (iVar3 != 0) {
    func_0x0c5963e8(iVar3,uVar6);
  }
  return;
}


