//  @ 0xc373c08  (thumb)

void FUN_0c373c08(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int extraout_r1;
  int iVar5;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r10;
  
  func_0x0c0761d8(unaff_r7 + 3);
  if (unaff_r8 != 0) {
    if (*(char *)(unaff_r8 + 4) == '\b') {
      iVar2 = func_0x0c35c476();
      if (iVar2 != 0) {
        func_0x0c15e46c();
        if (extraout_r1 == 6) {
          func_0x0c35e5e0(3,0x2c740680,0x2c709cb5,0x201);
        }
        else if (extraout_r1 == -7) {
          iVar2 = func_0x0c35c2f8();
          unaff_r7[1] = iVar2;
          FUN_0c3705c0();
          func_0x0c14c12c();
        }
        func_0x0c35baf8();
      }
    }
    else if (*(char *)(unaff_r8 + 4) == '\x05') {
      FUN_0c3705c0();
    }
  }
  iVar2 = 0;
  do {
    unaff_r7[1] = iVar2;
    if (*(uint *)(unaff_r6 + 0xc) <= (uint)unaff_r7[1]) {
      *(byte *)(unaff_r4 + 0x1c) = *(byte *)(unaff_r4 + 0x1c) & 0xfe;
      FUN_0c373454();
      return;
    }
    iVar2 = *(int *)(*(int *)(unaff_r6 + 0x18) + unaff_r7[1] * 4);
    if ((iVar2 != 0) &&
       (iVar3 = func_0x0c434c78(*(undefined4 *)(iVar2 + 0x10),0x2c75d42c), iVar3 != 0)) {
      if (unaff_r10 == 0) {
        iVar3 = *(int *)(iVar2 + 0x10);
        *unaff_r7 = iVar3;
        uVar4 = func_0x0c434888(iVar3);
        func_0x0c0781a8(unaff_r7 + 3,*unaff_r7,uVar4);
        unaff_r10 = FUN_0c36b924();
        func_0x0c0761d8(unaff_r7 + 3);
      }
      uVar6 = *(undefined4 *)(iVar2 + 0x10);
      uVar4 = func_0x0c434888(uVar6);
      iVar3 = func_0x0c3643b4(uVar6,uVar4);
      cVar1 = *(char *)(iVar2 + 4);
      *(int *)(iVar2 + 8) = iVar3;
      if (iVar3 == 0x275d) {
        if (cVar1 == '\b') {
LAB_0c373d1e:
          if (unaff_r10 == 0) {
            func_0x0c377fd0();
          }
          else {
            func_0x0c3752f4();
          }
        }
      }
      else {
        if (cVar1 == '\b') goto LAB_0c373d1e;
        if ((iVar3 == 0x2763) && (cVar1 == '\a')) {
          iVar3 = *(int *)(iVar2 + 0x18);
          for (uVar7 = 0; uVar7 < *(uint *)(iVar2 + 0xc); uVar7 = uVar7 + 1) {
            if ((iVar3 == 0) || (iVar5 = *(int *)(*(int *)(iVar3 + uVar7 * 4) + 0x10), iVar5 == 0))
            {
              func_0x0c35e5e0(3,0x2c7406b4,0x2c709cb5,0x23c);
            }
            else {
              *unaff_r7 = iVar5;
              uVar4 = func_0x0c434888(iVar5);
              uVar4 = func_0x0c364374(*unaff_r7,uVar4);
              *(undefined4 *)(*(int *)(iVar3 + uVar7 * 4) + 8) = uVar4;
              iVar5 = *(int *)(iVar3 + uVar7 * 4);
              if (*(char *)(iVar5 + 4) == '\b') {
                if (unaff_r10 == 0) {
                  func_0x0c377fd0();
                }
                else {
                  func_0x0c3752f4();
                }
              }
              else {
                iVar5 = *(int *)(iVar5 + 0x10);
                *unaff_r7 = iVar5;
                uVar4 = func_0x0c434888(iVar5,iVar5,uVar4);
                func_0x0c0781a8(unaff_r7 + 3,*unaff_r7,uVar4);
                scroll_to_next();
                func_0x0c0761d8(unaff_r7 + 3);
              }
            }
          }
        }
      }
    }
    iVar2 = unaff_r7[1] + 1;
  } while( true );
}


