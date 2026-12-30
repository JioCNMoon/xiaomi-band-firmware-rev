// FUN_0c7a0048 @ 0xc7a0048  (thumb)

int * FUN_0c7a0048(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  uVar1 = FUN_0c1760c8(*param_1,0x2cc87f80);
  iVar2 = FUN_0c17607c();
  if (iVar2 == 0) {
    func_0x0c4c88b8(2,0x2cc87c64,0x13c,0x2cda2b14,0x2cc87f8c);
  }
  else {
    piVar3 = (int *)func_0x0c4c7a40(8);
    if (piVar3 == (int *)0x0) {
      func_0x0c4c88b8(3,0x2cc87c64,0x144,0x2cda2b14,0x2cc87fa4);
    }
    else {
      func_0x0c4c9520(piVar3,0,8);
      iVar4 = func_0x0c4c7a40(iVar2 * 0x28);
      *piVar3 = iVar4;
      if (iVar4 == 0) {
        uVar1 = 0x14d;
        uVar7 = 0x2cc87fcc;
LAB_0c7a01f2:
        func_0x0c4c88b8(3,0x2cc87c64,uVar1,0x2cda2b14,uVar7);
      }
      else {
        func_0x0c4c9520(iVar4,0,iVar2 * 0x28);
        piVar3[1] = iVar2;
        if (iVar2 < 1) {
          return piVar3;
        }
        iVar4 = 0;
        while( true ) {
          iVar5 = FUN_0c17609c(uVar1,iVar4);
          if (iVar5 == 0) {
            func_0x0c4c88b8(3,0x2cc87c64,0x157,0x2cda2b14,0x2cc87ff8,iVar4);
            goto LAB_0c7a015c;
          }
          iVar9 = *piVar3 + iVar4 * 0x28;
          iVar6 = FUN_0c1760c8(iVar5,0x2cc87dac);
          if (iVar6 == 0) break;
          iVar8 = 0;
          FUN_0c130bd8(iVar9,*(undefined4 *)(iVar6 + 0x10),0x1f);
          *(undefined1 *)(iVar9 + 0x1f) = 0;
          uVar7 = FUN_0c1760c8(iVar5,0x2cc8801c);
          iVar5 = FUN_0c17607c();
          if (iVar5 == 0) {
            uVar1 = 0x163;
            uVar7 = 0x2cc88028;
            goto LAB_0c7a01f2;
          }
          iVar10 = iVar5 << 5;
          iVar6 = func_0x0c4c7a40(iVar10);
          *(int *)(iVar9 + 0x20) = iVar6;
          if (iVar6 == 0) {
            uVar1 = 0x16b;
            uVar7 = 0x2cc8803c;
            goto LAB_0c7a01f2;
          }
          func_0x0c4c9520(iVar6,0,iVar10);
          if (0 < iVar5) {
            iVar10 = 0;
          }
          *(int *)(iVar9 + 0x24) = iVar5;
          if (0 < iVar5) {
            do {
              iVar6 = FUN_0c17609c(uVar7,iVar8);
              if (iVar6 == 0) {
                func_0x0c4c88b8(3,0x2cc87c64,0x175,0x2cda2b14,0x2cc88068,iVar8);
                goto LAB_0c7a015c;
              }
              iVar6 = FUN_0c130bd8(*(int *)(iVar9 + 0x20) + iVar8 * 0x20,
                                   *(undefined4 *)(iVar6 + 0x10),0x1f);
              iVar8 = iVar8 + 1;
              *(char *)(iVar6 + 0x1f) = (char)iVar10;
            } while (iVar5 != iVar8);
          }
          iVar4 = iVar4 + 1;
          if (iVar2 == iVar4) {
            return piVar3;
          }
        }
        func_0x0c4c88b8(2,0x2cc87c64,0x15c,0x2cda2b14,0x2cc87d90);
      }
LAB_0c7a015c:
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        iVar4 = piVar3[1];
        if (0 < iVar4) {
          iVar5 = 0;
          do {
            while (iVar6 = iVar2 + iVar5 * 0x28, *(int *)(iVar6 + 0x20) == 0) {
              iVar5 = iVar5 + 1;
              if (iVar4 <= iVar5) goto LAB_0c7a018e;
            }
            func_0x0c4c7aa8();
            *(undefined4 *)(iVar6 + 0x20) = 0;
            iVar4 = piVar3[1];
            iVar5 = iVar5 + 1;
            iVar2 = *piVar3;
          } while (iVar5 < iVar4);
        }
LAB_0c7a018e:
        func_0x0c4c7aa8(iVar2);
        *piVar3 = 0;
      }
      func_0x0c4c7aa8(piVar3);
    }
  }
  return (int *)0x0;
}


