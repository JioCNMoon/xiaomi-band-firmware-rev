// FUN_0c5db62c @ 0xc5db62c  (thumb)

void FUN_0c5db62c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int iVar5;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 in_r12;
  
  *(undefined4 *)(unaff_r4 + 0x504) = unaff_r6;
  *(char *)(unaff_r4 + 0x508) = (char)unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x520) = in_r12;
  *(undefined4 *)(unaff_r4 + 0x524) = in_r12;
  *(undefined4 *)(unaff_r4 + 0x52c) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x534) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x53c) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 0x514) = param_3;
  *(undefined4 *)(unaff_r4 + 0x518) = param_4;
  while( true ) {
    if (unaff_r8 == 3) {
      uVar3 = *unaff_r5;
      iVar5 = unaff_r5[1];
      *(undefined1 *)(unaff_r5 + 3) = 2;
    }
    else {
      if (unaff_r8 == 2) {
        uVar4 = 3;
      }
      else {
        uVar4 = (undefined1)unaff_r8;
      }
      *(undefined1 *)(unaff_r5 + 3) = uVar4;
      uVar3 = *unaff_r5;
      iVar5 = unaff_r5[1];
    }
    if ((iVar5 == 0) && (iVar5 = func_0x0c4c8d58(uVar3,0), iVar5 == 0)) break;
    func_0x0c4c7bf0(iVar5,(int)*(short *)(unaff_r5 + 6));
    func_0x0c4c9188(iVar5,*(undefined1 *)(unaff_r5 + 8),unaff_r5[9],unaff_r5[10]);
    func_0x0c4c7fa0(iVar5,unaff_r5[5]);
    *(undefined4 **)(iVar5 + 0x18) = unaff_r5 + 3;
    iVar2 = FUN_0c5d6c14();
    if (iVar2 == 0) {
      func_0x0c4c83f0(iVar5);
    }
    unaff_r8 = unaff_r8 + 1;
    unaff_r5[1] = iVar5;
    unaff_r5 = unaff_r5 + 0x28;
    if (unaff_r8 == 5) {
      iVar5 = FUN_0c5db0f0(0x201238fc);
      *(int *)(unaff_r4 + 0x324) = iVar5;
      if (iVar5 != 0) {
        clear_data(iVar5,0);
        iVar5 = *(int *)(unaff_r4 + 0x324);
      }
      func_0x0c4c8960(iVar5,1);
      iVar5 = FUN_0c5db0f0(0x2012399c);
      *(int *)(unaff_r4 + 0x3c4) = iVar5;
      if (iVar5 != 0) {
        clear_data(iVar5,0);
      }
      iVar5 = FUN_0c5db0f0(0x20123a3c);
      *(int *)(unaff_r4 + 0x464) = iVar5;
      if (iVar5 != 0) {
        CheckRegExpected(iVar5,0);
      }
      iVar5 = *(int *)(unaff_r4 + 0x504);
      *(undefined4 *)(unaff_r4 + 0x540) = 10;
      if ((iVar5 == 0) && (iVar5 = func_0x0c4c8138(*(undefined4 *)(unaff_r4 + 0x500)), iVar5 == 0))
      {
        FUN_0c130d20(3,0x2cb9b8b8,0x2cbf5f50,0x2cd421a4);
      }
      else {
        func_0x0c4c8628(iVar5,*(undefined4 *)(unaff_r4 + 0x520),*(undefined4 *)(unaff_r4 + 0x524));
        func_0x0c4c9188(iVar5,*(undefined1 *)(unaff_r4 + 0x528),*(undefined4 *)(unaff_r4 + 0x52c),
                        *(undefined4 *)(unaff_r4 + 0x530));
        *(undefined2 *)unaff_r7 = 0xffff;
        *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
        func_0x0c4c82e0(iVar5,*unaff_r7,0x20000);
        func_0x0c4c8a98(iVar5,10,0x20000);
        func_0x0c4c92f8(iVar5,0x19,0);
        *(undefined2 *)(unaff_r7 + 1) = 0xffff;
        *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
        func_0x0c4c82e0(iVar5,unaff_r7[1],0);
        func_0x0c4c8a98(iVar5,10,0);
        func_0x0c4c7ef0(iVar5,0);
        func_0x0c4c8618(iVar5,0x10e);
        func_0x0c4c9428(0,0x43b40000,iVar5);
        func_0x0c4c8028(iVar5,*(undefined4 *)(unaff_r4 + 0x534),*(undefined4 *)(unaff_r4 + 0x538));
        func_0x0c4c91b0(iVar5,2);
        func_0x0c4c7ef8(iVar5,0,0x30000);
        FUN_0c9882bc(iVar5);
      }
      *(int *)(unaff_r4 + 0x504) = iVar5;
      FUN_0c5db184();
      return;
    }
  }
  FUN_0c130d20(3,0x2cb9bc88,0x2cbf5f50,0x2cd421d4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc5db6ce);
  puRam00000018 = unaff_r5 + 3;
  (*pcVar1)();
}


