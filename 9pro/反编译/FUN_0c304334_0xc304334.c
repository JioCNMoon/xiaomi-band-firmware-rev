//  @ 0xc304334  (thumb)

int FUN_0c304334(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  int *unaff_r7;
  uint unaff_r8;
  int iVar4;
  int unaff_r9;
  int unaff_r10;
  bool bVar5;
  
  if (in_r3 == 0) {
    iVar3 = -0x15;
  }
  else {
    iVar3 = FUN_0c303fa8();
    if (-1 < iVar3) {
      iVar4 = unaff_r7[1];
      uVar1 = func_0x0c434888(unaff_r9 + 1);
      iVar3 = FUN_0c303cfc(iVar4,unaff_r9 + 1,uVar1);
      if (iVar3 == -2) {
        iVar2 = func_0x0c071170(0x24);
        if (iVar2 == 0) {
          iVar3 = -0xc;
        }
        else {
          *(undefined4 *)(iVar2 + 0x1c) = 0;
          *(undefined4 *)(iVar2 + 0x20) = 0;
          *(undefined4 *)(iVar2 + 0x14) = 0;
          *(undefined2 *)(iVar2 + 0x18) = 0x101;
          *(undefined1 *)(iVar2 + 0x1a) = 0;
          func_0x0c481b70();
          func_0x0c069e40(iVar2);
          iVar3 = FUN_0c2fec72(iVar4,iVar2);
          if (-1 < iVar3) {
            iVar3 = *(byte *)(iVar4 + 0x19) - 1;
            *(char *)(iVar4 + 0x19) = (char)iVar3;
            func_0x0c069ed4(iVar4);
            *unaff_r7 = iVar2;
            bVar5 = (unaff_r8 & 0x12) != 0x12;
            if (bVar5) {
              iVar3 = 0;
            }
            iVar4 = *unaff_r7;
            *(int *)(unaff_r10 + 0x14) = iVar4;
            if (!bVar5) {
              iVar3 = *(int *)(iVar4 + 0x1c);
            }
            *(int *)(unaff_r10 + 8) = iVar3;
            *(undefined4 *)(unaff_r10 + 0xc) = 0;
            func_0x0c069ed4();
            func_0x0c069ed4();
            return 0;
          }
          func_0x0c481b5c(iVar2);
          func_0x0c070790(iVar2);
        }
      }
      else if (-1 < iVar3) {
        iVar3 = -0x11;
      }
      *(char *)(iVar4 + 0x19) = *(char *)(iVar4 + 0x19) + -1;
      func_0x0c069ed4(iVar4);
    }
  }
  func_0x0c069ed4();
  return iVar3;
}


