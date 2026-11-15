// scroll_to_prev @ 0xc373d14  (thumb)

void scroll_to_prev(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  undefined4 uVar4;
  uint uVar5;
  int unaff_r10;
  char in_ZR;
  
  do {
    *(int *)(unaff_r8 + 8) = param_1;
    if (in_ZR == '\0') {
      if (param_4 == 8) goto LAB_0c373d1e;
      if ((param_1 == 0x2763) && (param_4 == 7)) {
        iVar1 = *(int *)(unaff_r8 + 0x18);
        for (uVar5 = 0; uVar5 < *(uint *)(unaff_r8 + 0xc); uVar5 = uVar5 + 1) {
          if ((iVar1 == 0) || (iVar3 = *(int *)(*(int *)(iVar1 + uVar5 * 4) + 0x10), iVar3 == 0)) {
            func_0x0c35e5e0(3,0x2c7406b4,0x2c709cb5,0x23c);
          }
          else {
            *unaff_r7 = iVar3;
            uVar2 = func_0x0c434888(iVar3);
            uVar2 = func_0x0c364374(*unaff_r7,uVar2);
            *(undefined4 *)(*(int *)(iVar1 + uVar5 * 4) + 8) = uVar2;
            iVar3 = *(int *)(iVar1 + uVar5 * 4);
            if (*(char *)(iVar3 + 4) == '\b') {
              if (unaff_r10 == 0) {
                func_0x0c377fd0();
              }
              else {
                func_0x0c3752f4();
              }
            }
            else {
              iVar3 = *(int *)(iVar3 + 0x10);
              *unaff_r7 = iVar3;
              uVar2 = func_0x0c434888(iVar3,iVar3,uVar2);
              func_0x0c0781a8(unaff_r7 + 3,*unaff_r7,uVar2);
              scroll_to_next();
              func_0x0c0761d8(unaff_r7 + 3);
            }
          }
        }
      }
    }
    else if (param_4 == 8) {
LAB_0c373d1e:
      if (unaff_r10 == 0) {
        func_0x0c377fd0();
      }
      else {
        func_0x0c3752f4();
      }
    }
    do {
      unaff_r7[1] = unaff_r7[1] + 1;
      if (*(uint *)(unaff_r6 + 0xc) <= (uint)unaff_r7[1]) {
        *(byte *)(unaff_r4 + 0x1c) = *(byte *)(unaff_r4 + 0x1c) & 0xfe;
        FUN_0c373454();
        return;
      }
      unaff_r8 = *(int *)(*(int *)(unaff_r6 + 0x18) + unaff_r7[1] * 4);
    } while ((unaff_r8 == 0) ||
            (iVar1 = func_0x0c434c78(*(undefined4 *)(unaff_r8 + 0x10),0x2c75d42c), iVar1 == 0));
    if (unaff_r10 == 0) {
      iVar1 = *(int *)(unaff_r8 + 0x10);
      *unaff_r7 = iVar1;
      uVar2 = func_0x0c434888(iVar1);
      func_0x0c0781a8(unaff_r7 + 3,*unaff_r7,uVar2);
      unaff_r10 = FUN_0c36b924();
      func_0x0c0761d8(unaff_r7 + 3);
    }
    uVar4 = *(undefined4 *)(unaff_r8 + 0x10);
    uVar2 = func_0x0c434888(uVar4);
    param_1 = func_0x0c3643b4(uVar4,uVar2);
    in_ZR = param_1 == 0x275d;
    param_4 = (uint)*(byte *)(unaff_r8 + 4);
  } while( true );
}


