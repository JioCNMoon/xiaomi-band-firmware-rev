// FUN_0c466f8c @ 0xc466f8c  (thumb)

void FUN_0c466f8c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  bool bVar6;
  
  *(int *)(unaff_r4 + 0x18) = unaff_r10;
  func_0x0c4c9570(param_1,&UNK_0c526789);
  func_0x0c4c83f0();
  iVar1 = func_0x0c4c86e0();
  if (iVar1 != 0) {
    FUN_0c462f94(iVar1,*(undefined4 *)(unaff_r10 + 0x20));
    iVar1 = func_0x0c4c86e0();
    if (iVar1 != 0) {
      func_0x0c4c9490(iVar1,*(undefined4 *)(unaff_r10 + 0xc));
      if ((*(char *)(unaff_r10 + 7) < '\0') ||
         ((*(int *)(unaff_r10 + 4) << 1 | (uint)(*(byte *)(unaff_r10 + 3) >> 7)) != 0x22)) {
        iVar2 = func_0x0c4c86e0();
        if (iVar2 == 0) goto LAB_0c467172;
        func_0x0c4c9490(iVar2,*(undefined4 *)(unaff_r10 + 0x10));
        *(undefined2 *)(unaff_r7 + 2) = 0xffff;
        *(undefined1 *)((int)unaff_r7 + 10) = 0xff;
        if (-1 < *(char *)(unaff_r10 + 7)) {
          uVar4 = *(int *)(unaff_r10 + 4) << 1 | (uint)(*(byte *)(unaff_r10 + 3) >> 7);
          if (uVar4 == 3) {
            uVar3 = *(undefined4 *)(unaff_r10 + 0x34);
            *(short *)(unaff_r7 + 2) = (short)uVar3;
            *(char *)((int)unaff_r7 + 10) = (char)((uint)uVar3 >> 0x10);
          }
          else if ((uVar4 == 0xe) || (uVar4 == 5)) {
            *(undefined2 *)(unaff_r7 + 2) = 0x2750;
          }
          else if (uVar4 == 0x36) {
            *(undefined2 *)(unaff_r7 + 2) = 0xd9c4;
            *(undefined1 *)((int)unaff_r7 + 10) = 0x30;
          }
          else if (uVar4 == 0x1b) {
            *(undefined2 *)(unaff_r7 + 2) = 0x7af7;
            *(undefined1 *)((int)unaff_r7 + 10) = 0x27;
          }
          else {
            bVar6 = uVar4 == 0x1f;
            if (bVar6) {
              uVar4 = 0x5c87;
            }
            if (bVar6) {
              *(short *)(unaff_r7 + 2) = (short)uVar4;
            }
          }
        }
        func_0x0c4c8a70(iVar2,unaff_r7[2],0);
        unaff_r7[1] = 4;
      }
      else {
        FUN_0c130d20(6,0x2cb9dce0,0x2cb9d7e0,0x2cd21840);
        unaff_r7[1] = 5;
      }
      iVar2 = func_0x0c4c86e0();
      if (iVar2 != 0) {
        uVar3 = *(undefined4 *)(unaff_r10 + 0x14);
        *unaff_r7 = iVar2;
        func_0x0c4c9490(iVar2,uVar3);
        iVar2 = FUN_0c46c214(0x120,0x2010ce74,*(undefined4 *)(unaff_r10 + 0x14));
        iVar5 = *unaff_r7;
        if (iVar2 < 0x33) {
          uVar3 = 0x2d;
        }
        else {
          uVar3 = 0x5a;
        }
        *(int *)(unaff_r10 + 0x30) = iVar2;
        func_0x0c4c80e8(iVar5,uVar3);
        FUN_0c465344(*(undefined4 *)(unaff_r10 + 0x2c),0,unaff_r7 + 2,0x40);
        iVar2 = func_0x0c4c86e0();
        if (iVar2 != 0) {
          func_0x0c4c9490(iVar2,unaff_r7 + 2);
          iVar2 = func_0x0c4c86e0();
          unaff_r7[1] = iVar2;
          if ((iVar2 != 0) && (iVar2 = func_0x0c4c86e0(), iVar2 != 0)) {
            if (unaff_r8 < 2) {
              func_0x0c4c8960(unaff_r7[1],1);
              func_0x0c4c8960(iVar2,1);
              func_0x0c4c8628(iVar1,0xe8,0x2a);
            }
            else {
              func_0x0c4c8d60(iVar2,0x2cb9dcf8,unaff_r8 + -1);
              iVar5 = unaff_r7[1];
              func_0x0c4c91b0(iVar5,1);
              func_0x0c4c91b0(iVar2,1);
              func_0x0c4c8628(iVar1,0xa0,0x2a);
              func_0x0c4c8ef0(iVar2,iVar5,9,0);
            }
            func_0x0c4c8090();
          }
          goto LAB_0c466f26;
        }
      }
    }
  }
LAB_0c467172:
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21840);
LAB_0c466f26:
  func_0x0c4c8090();
  func_0x0c4c79b0();
  func_0x0c4c80e8();
  func_0x0c4c8090();
  return;
}


