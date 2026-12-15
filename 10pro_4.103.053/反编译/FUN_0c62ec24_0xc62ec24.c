// FUN_0c62ec24 @ 0xc62ec24  (thumb)

void FUN_0c62ec24(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_98 [2];
  undefined2 uStack_90;
  undefined1 auStack_8e [118];
  
  if (iRam201066dc != 0) {
    func_0x0c596e18(auStack_98,0,0x80);
    auStack_98[0] = uRam2cc4effc;
    auStack_98[1] = uRam2cc4f000;
    uStack_90 = (undefined2)uRam2cc4f004;
    auStack_8e[0] = (undefined1)((uint)uRam2cc4f004 >> 0x10);
    if (*(int *)(iRam201066dc + 0xc) < 0) {
      iVar1 = 10;
    }
    else {
      iVar1 = FUN_0ca468b8(auStack_8e,0x2cc4f008,*(undefined1 *)(iRam201066dc + 0x10),
                           *(undefined4 *)(iRam201066dc + 0x14));
      iVar1 = iVar1 + 10;
      if (0 < *(int *)(iRam201066dc + 0xc)) {
        iVar2 = FUN_0ca468b8((int)auStack_98 + iVar1,0x2cc4f008,*(undefined1 *)(iRam201066dc + 0x18)
                             ,*(undefined4 *)(iRam201066dc + 0x1c));
        iVar1 = iVar1 + iVar2;
        if (1 < *(int *)(iRam201066dc + 0xc)) {
          iVar2 = FUN_0ca468b8((int)auStack_98 + iVar1,0x2cc4f008,
                               *(undefined1 *)(iRam201066dc + 0x20),
                               *(undefined4 *)(iRam201066dc + 0x24));
          iVar1 = iVar1 + iVar2;
          if (2 < *(int *)(iRam201066dc + 0xc)) {
            iVar2 = FUN_0ca468b8((int)auStack_98 + iVar1,0x2cc4f008,
                                 *(undefined1 *)(iRam201066dc + 0x28),
                                 *(undefined4 *)(iRam201066dc + 0x2c));
            iVar1 = iVar1 + iVar2;
            if (3 < *(int *)(iRam201066dc + 0xc)) {
              iVar2 = FUN_0ca468b8((int)auStack_98 + iVar1,0x2cc4f008,
                                   *(undefined1 *)(iRam201066dc + 0x30),
                                   *(undefined4 *)(iRam201066dc + 0x34));
              iVar1 = iVar1 + iVar2;
              if (4 < *(int *)(iRam201066dc + 0xc)) {
                iVar2 = FUN_0ca468b8((int)auStack_98 + iVar1,0x2cc4f008,
                                     *(undefined1 *)(iRam201066dc + 0x38),
                                     *(undefined4 *)(iRam201066dc + 0x3c));
                iVar1 = iVar1 + iVar2;
                if (5 < *(int *)(iRam201066dc + 0xc)) {
                  iVar2 = FUN_0ca468b8((int)auStack_98 + iVar1,0x2cc4f008,
                                       *(undefined1 *)(iRam201066dc + 0x40),
                                       *(undefined4 *)(iRam201066dc + 0x44));
                  iVar1 = iVar1 + iVar2;
                  if (6 < *(int *)(iRam201066dc + 0xc)) {
                    iVar2 = 7;
                    do {
                      iVar3 = iRam201066dc + iVar2 * 8;
                      iVar3 = FUN_0ca468b8((int)auStack_98 + iVar1,0x2cc4f008,
                                           *(undefined1 *)(iVar3 + 0x10),
                                           *(undefined4 *)(iVar3 + 0x14));
                      iVar2 = iVar2 + 1;
                      iVar1 = iVar1 + iVar3;
                    } while (iVar2 <= *(int *)(iRam201066dc + 0xc));
                  }
                }
              }
            }
          }
        }
      }
    }
    *(undefined2 *)((int)auStack_98 + iVar1) = uRam2cbefbd8;
    FUN_0ca4ef40(6,0,0x2cc4c4a4,0x2cc4e0d8,0x2cdc7c28,auStack_98);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7c28);
  return;
}


