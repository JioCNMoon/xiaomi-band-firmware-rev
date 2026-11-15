// FUN_0c4cf5d8 @ 0xc4cf5d8  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c4cf52c) overlaps instruction at (ram,0x0c4cf52a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller FUN_0c1093f8 at the same address */

void FUN_0c4cf5d8(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined8 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar5 = (uint)uRame00368ed;
  if (0xd2 < uVar5) {
    _EXTR_OVERWRITE = 0x2cbab56c;
    uRam0c4cf5dc = 0x2cbb6e30;
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  }
  do {
    func_0x0c4c8090(unaff_r10);
    iVar2 = func_0x0c4c9448(unaff_r10,0,0x5a);
    *(int *)((int)unaff_r7 + 0x14) = iVar2;
    if (iVar2 == 0) {
      func_0x0c4c79b0(unaff_r10);
      uVar7 = func_0x0c67ddd8();
      func_0x0c67deac((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x33333333,0x3ff33333);
    }
    else {
      uVar3 = func_0x0c4c79b0(unaff_r10);
      uVar7 = func_0x0c67ddd8(*(undefined4 *)(iVar2 + 0xc));
      uVar7 = func_0x0c67deac((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x9999999a,0x3fc99999);
      *unaff_r7 = uVar7;
      uVar7 = func_0x0c67ddd8(uVar3);
      func_0x0c67db40(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),(int)uVar7,
                      (int)((ulonglong)uVar7 >> 0x20));
    }
    uVar3 = func_0x0c67e40c();
    func_0x0c4c80e8(unaff_r10,uVar3);
    do {
      unaff_r10 = *(int *)(unaff_r8 + 0x3c);
      do {
        func_0x0c4c8830(unaff_r10,3,0);
        do {
          func_0x0c4c91b0(uVar5,0x10);
          func_0x0c4c8960(uVar5,0x100000);
          iVar2 = func_0x0c4c9578(unaff_r6);
          if (iVar2 == 0) {
            func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd28e4c,0x2cb349dc);
            iVar2 = func_0x0c4c9578(unaff_r5);
            if (iVar2 != 0) goto LAB_0c4cf30c;
LAB_0c4cf590:
            func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd28e4c,0x2cb349dc);
          }
          else {
            iVar2 = func_0x0c4c81d8();
            func_0x0c4c9550(unaff_r6,iVar2 + -1);
            iVar2 = func_0x0c4c9578(unaff_r5);
            if (iVar2 == 0) goto LAB_0c4cf590;
LAB_0c4cf30c:
            iVar2 = func_0x0c4c81d8();
            func_0x0c4c9550(unaff_r5,iVar2 + -1);
          }
          func_0x0c4c8318(uVar5,0);
          unaff_r9 = func_0x0c4c8810(0x200d5018,unaff_r9);
          while( true ) {
            if (unaff_r9 == 0) {
                    /* WARNING: Read-only address (ram,0x0c4cf5d8) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c4cf5dc) is FUN_0c506d60 */
              uVar6 = *(undefined4 *)(unaff_r7 + 1);
              uVar3 = func_0x0c4c8d58(uVar6,0);
              func_0x0c4c9188(uVar3,5,0);
              func_0x0c4c7fa0(uVar3,_EXTR_OVERWRITE);
              uVar3 = func_0x0c988474(uVar6);
              func_0x0c4c8960(uVar3,0x40000);
              func_0x0c4c7ef8(uVar3,0,0x20);
              func_0x0c4c8628(uVar3,0xa0,0x58);
              func_0x0c4c8500(uVar3,100,0);
              *(undefined2 *)(unaff_r7 + 3) = 0x88ff;
              *(undefined1 *)((int)unaff_r7 + 0x1a) = 0x47;
              func_0x0c988510(uVar3,*(undefined4 *)(unaff_r7 + 3));
              func_0x0c9884ec(uVar3,uRam0c4cf5dc);
              func_0x0c4c9188(uVar3,5,0,0xfffffffc);
              func_0x0c4c83f0(uVar3,&UNK_0c58f76d,4,0);
              return;
            }
                    /* WARNING: Read-only address (ram,0x0c4cf5d8) is FUN_0c506d60 */
                    /* WARNING: Read-only address (ram,0x0c4cf5dc) is FUN_0c506d60 */
            uVar5 = func_0x0c4c81e0(*(undefined4 *)((int)unaff_r7 + 0xc),0);
            if (uVar5 != 0) break;
            func_0x0c130d20(3,0x2cbb6e6c,0x2cbb6e5c,0x2cd28e64);
            unaff_r9 = func_0x0c4c8810(0x200d5018,unaff_r9);
          }
          func_0x0c4c8960(uVar5,2);
          func_0x0c4c8628(uVar5,0x138,0x200007d1);
          func_0x0c4c83f8(uVar5,0xff,0);
          *(undefined2 *)(unaff_r7 + 2) = 0;
          *(undefined1 *)((int)unaff_r7 + 0x12) = 0;
          func_0x0c4c8cb8(uVar5,*(undefined4 *)(unaff_r7 + 2),0);
          func_0x0c4c8900(uVar5,0xff,0);
          func_0x0c4c8770(uVar5,0,0);
          func_0x0c4c89c0(uVar5,0,0);
          func_0x0c4c7c60(uVar5,0,0);
          func_0x0c4c80a0(uVar5,0,0);
          func_0x0c4c93c0(uVar5,0,0);
          func_0x0c4c8500(uVar5,0,0);
          func_0x0c4c9188(uVar5,9,0,0);
          func_0x0c4c9520(unaff_r7 + 3,0,0x10);
          uVar3 = func_0x0c4cde84(*(undefined4 *)(unaff_r9 + 8));
          func_0x0c4c89d0(unaff_r7 + 3,uVar3,0x10);
          uVar6 = *(undefined4 *)(unaff_r7 + 3);
          uVar3 = func_0x0c125c38(*(undefined4 *)((int)unaff_r7 + 0x1c));
          *(undefined4 *)(uVar5 + 0x18) = *(undefined4 *)(unaff_r9 + 8);
          unaff_r5 = func_0x0c4c8d58(uVar5,0);
          unaff_r6 = func_0x0c4c8d58(uVar5,0);
          if ((*(byte *)(unaff_r9 + 0x11) & 0x3e) == 0) {
            uVar4 = 0x2cbb6eb0;
          }
          else {
            uVar4 = 0x2cbb6e84;
          }
          func_0x0c4c7fa0(unaff_r5,uVar4);
          iVar2 = func_0x0c4c8df0(0x200d5018);
          if (iVar2 == 1) {
            uVar4 = 0x2cbb6edc;
          }
          else {
            uVar4 = 0x2cbb6f08;
          }
          func_0x0c4c7fa0(unaff_r6,uVar4);
          func_0x0c4c83f0(unaff_r5,&UNK_0c58f76d,4,2);
          func_0x0c4c83f0(unaff_r6,&UNK_0c58f76d,4,1);
          func_0x0c4c8960(unaff_r5,2);
          func_0x0c4c8960(unaff_r6,2);
          uVar1 = func_0x0c4c9448(*(undefined4 *)((int)unaff_r7 + 0xc),0,0x27);
          *(uint *)((int)unaff_r7 + 0x14) = uVar1;
          if ((uVar1 & 0xff) == 1) {
            func_0x0c4c8ef0(unaff_r5,uVar5,3,0,0);
            func_0x0c4c8ef0(unaff_r6,uVar5,1,0,0);
          }
          else {
            func_0x0c4c8ef0(unaff_r5,uVar5,1,0,0);
            func_0x0c4c8ef0(unaff_r6,uVar5,3,0,0);
          }
          uVar6 = func_0x0c4ce424(uVar6,0x40);
          func_0x0c4cd64c(1);
          unaff_r8 = func_0x0c4ce990(uVar5,uVar6,uVar3,0,0,&UNK_0c58f131,0);
          func_0x0c4c9188(unaff_r8,2,0,0xc);
          iVar2 = func_0x0c3fb858();
        } while ((iVar2 != 9) && (iVar2 = func_0x0c3fb858(), iVar2 != 0x12));
        func_0x0c4c8628(*(undefined4 *)(unaff_r8 + 0x38),*(int *)(unaff_r8 + 0x44) + -0x50,
                        0x200007d1);
        func_0x0c4c8628(*(undefined4 *)(unaff_r8 + 0x3c),*(int *)(unaff_r8 + 0x44) + -0x50,
                        0x200007d1);
        unaff_r10 = *(int *)(unaff_r8 + 0x3c);
      } while (unaff_r10 == 0);
      iVar2 = func_0x0c3fb858();
    } while (iVar2 != 9);
  } while( true );
}


