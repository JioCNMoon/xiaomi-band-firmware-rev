/* EXTR_OVERWRITE @ 0xc4cf5d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void EXTR_OVERWRITE(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined8 *unaff_r7;
  int unaff_r9;
  undefined4 uVar8;
  undefined8 uVar9;
  
code_r0x0c4cf5d8:
  iVar7 = func_0x0c4c95cc(unaff_r5);
  if (iVar7 != 0) goto LAB_0c4cf360;
  do {
    func_0x0c4c890c(2,_DAT_0c4cf63c,0x4b,_DAT_0c4cf638);
    while( true ) {
      func_0x0c4c836c(unaff_r4,0);
      unaff_r9 = func_0x0c4c8864(uRam0c4cf600,unaff_r9);
      while( true ) {
        if (unaff_r9 == 0) {
          uVar3 = *(undefined4 *)(unaff_r7 + 1);
          uVar2 = func_0x0c4c8dac(uVar3,0);
          func_0x0c4c91dc(uVar2,5,0);
          func_0x0c4c7ff4(uVar2,uRam0c4cf62c);
          uVar2 = func_0x0c9884c8(uVar3);
          func_0x0c4c89b4(uVar2,0x40000);
          func_0x0c4c7f4c(uVar2,0,0x20);
          func_0x0c4c867c(uVar2,0xa0,0x58);
          func_0x0c4c8554(uVar2,100,0);
          *(undefined2 *)(unaff_r7 + 3) = 0x88ff;
          *(undefined1 *)((int)unaff_r7 + 0x1a) = 0x47;
          func_0x0c988564(uVar2,*(undefined4 *)(unaff_r7 + 3));
          func_0x0c988540(uVar2,uRam0c4cf630);
          func_0x0c4c91dc(uVar2,5,0,0xfffffffc);
          func_0x0c4c8444(uVar2,uRam0c4cf61c,4,0);
          return;
        }
        unaff_r4 = func_0x0c4c8234(*(undefined4 *)((int)unaff_r7 + 0xc),0);
        if (unaff_r4 != 0) break;
        func_0x0c130d74(3,uRam0c4cf628,uRam0c4cf624,uRam0c4cf620);
        unaff_r9 = func_0x0c4c8864(uRam0c4cf600,unaff_r9);
      }
      func_0x0c4c89b4(unaff_r4,2);
      func_0x0c4c867c(unaff_r4,0x138,uRam0c4cf608);
      func_0x0c4c844c(unaff_r4,0xff,0);
      *(undefined2 *)(unaff_r7 + 2) = 0;
      *(undefined1 *)((int)unaff_r7 + 0x12) = 0;
      func_0x0c4c8d0c(unaff_r4,*(undefined4 *)(unaff_r7 + 2),0);
      func_0x0c4c8954(unaff_r4,0xff,0);
      func_0x0c4c87c4(unaff_r4,0,0);
      func_0x0c4c8a14(unaff_r4,0,0);
      func_0x0c4c7cb4(unaff_r4,0,0);
      func_0x0c4c80f4(unaff_r4,0,0);
      func_0x0c4c9414(unaff_r4,0,0);
      func_0x0c4c8554(unaff_r4,0,0);
      func_0x0c4c91dc(unaff_r4,9,0,0);
      func_0x0c4c9574(unaff_r7 + 3,0,0x10);
      uVar2 = func_0x0c4cded8(*(undefined4 *)(unaff_r9 + 8));
      func_0x0c4c8a24(unaff_r7 + 3,uVar2,0x10);
      uVar8 = *(undefined4 *)(unaff_r7 + 3);
      uVar3 = func_0x0c125c8c(*(undefined4 *)((int)unaff_r7 + 0x1c));
      *(undefined4 *)(unaff_r4 + 0x18) = *(undefined4 *)(unaff_r9 + 8);
      unaff_r5 = func_0x0c4c8dac(unaff_r4,0);
      uVar4 = func_0x0c4c8dac(unaff_r4,0);
      uVar2 = uRam0c4cf60c;
      if ((*(byte *)(unaff_r9 + 0x11) & 0x3e) == 0) {
        uVar2 = uRam0c4cf610;
      }
      func_0x0c4c7ff4(unaff_r5,uVar2);
      iVar7 = func_0x0c4c8e44(uRam0c4cf600);
      uVar2 = uRam0c4cf614;
      if (iVar7 != 1) {
        uVar2 = uRam0c4cf618;
      }
      func_0x0c4c7ff4(uVar4,uVar2);
      func_0x0c4c8444(unaff_r5,uRam0c4cf61c,4,2);
      func_0x0c4c8444(uVar4,uRam0c4cf61c,4,1);
      func_0x0c4c89b4(unaff_r5,2);
      func_0x0c4c89b4(uVar4,2);
      uVar5 = func_0x0c4c949c(*(undefined4 *)((int)unaff_r7 + 0xc),0,0x27);
      *(uint *)((int)unaff_r7 + 0x14) = uVar5;
      if ((uVar5 & 0xff) == 1) {
        func_0x0c4c8f44(unaff_r5,unaff_r4,3);
        func_0x0c4c8f44(uVar4,unaff_r4,1);
      }
      else {
        func_0x0c4c8f44(unaff_r5,unaff_r4,1,0);
        func_0x0c4c8f44(uVar4,unaff_r4,3,0);
      }
      uVar2 = func_0x0c4ce478(uVar8,0x40);
      FNM_PATHNAME(1);
      iVar7 = func_0x0c4ce9e4(unaff_r4,uVar2,uVar3,0);
      func_0x0c4c91dc(iVar7,2,0,0xc);
      iVar1 = func_0x0c3fb8ac();
      if ((iVar1 == 9) || (iVar1 = func_0x0c3fb8ac(), iVar1 == 0x12)) {
        func_0x0c4c867c(*(undefined4 *)(iVar7 + 0x38),*(int *)(iVar7 + 0x44) + -0x50,uRam0c4cf608);
        func_0x0c4c867c(*(undefined4 *)(iVar7 + 0x3c),*(int *)(iVar7 + 0x44) + -0x50,uRam0c4cf608);
        iVar1 = *(int *)(iVar7 + 0x3c);
        if (iVar1 != 0) {
          iVar6 = func_0x0c3fb8ac();
          if (iVar6 == 9) {
            func_0x0c4c80e4(iVar1);
            iVar6 = func_0x0c4c949c(iVar1,0,0x5a);
            *(int *)((int)unaff_r7 + 0x14) = iVar6;
            if (iVar6 == 0) {
              func_0x0c4c7a04(iVar1);
              uVar9 = func_0x0c67de2c();
              func_0x0c67df00((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x33333333,uRam0c4cf6b4);
            }
            else {
              uVar2 = func_0x0c4c7a04(iVar1);
              uVar9 = func_0x0c67de2c(*(undefined4 *)(iVar6 + 0xc));
              uVar9 = func_0x0c67df00((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uRam0c4cf6b8,
                                      uRam0c4cf6bc);
              *unaff_r7 = uVar9;
              uVar9 = func_0x0c67de2c(uVar2);
              func_0x0c67db94(*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4),(int)uVar9,
                              (int)((ulonglong)uVar9 >> 0x20));
            }
            uVar2 = func_0x0c67e460();
            func_0x0c4c813c(iVar1,uVar2);
          }
          iVar1 = *(int *)(iVar7 + 0x3c);
        }
        func_0x0c4c8884(iVar1,3,0);
      }
      func_0x0c4c9204(unaff_r4,0x10);
      func_0x0c4c89b4(unaff_r4,0x100000);
      iVar7 = func_0x0c4c95cc(uVar4);
      if (iVar7 == 0) {
        func_0x0c4c890c(2,_DAT_0c4cf63c,0x4b,_DAT_0c4cf638);
        goto code_r0x0c4cf5d8;
      }
      iVar7 = func_0x0c4c822c();
      func_0x0c4c95a4(uVar4,iVar7 + -1);
      iVar7 = func_0x0c4c95cc(unaff_r5);
      if (iVar7 == 0) break;
LAB_0c4cf360:
      iVar7 = func_0x0c4c822c();
      func_0x0c4c95a4(unaff_r5,iVar7 + -1);
    }
  } while( true );
}

