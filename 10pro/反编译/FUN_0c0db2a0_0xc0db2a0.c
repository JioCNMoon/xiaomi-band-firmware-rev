// FUN_0c0db2a0 @ 0xc0db2a0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0db3a2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c0db2a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_1c = param_2;
  uStack_18 = param_3;
  if (iRam200ec280 != 0) {
    uStack_1c = CONCAT13(0xff,(int3)param_2);
    *(byte *)(iRam200ec280 + 0x58) = (byte)param_1 ^ 1;
    if (param_1 == 0) {
      iVar1 = FUN_0c0d0738();
      iVar3 = iRam200ec280;
      if (iVar1 == 0) {
        *(undefined1 *)(iRam200ec280 + 0xd8) = 0;
        *(undefined1 *)(iVar3 + 0x23d) = 1;
        *(undefined1 *)(iVar3 + 0x241) = 1;
        *(undefined4 *)(iVar3 + 0xa8) = 0;
        *(undefined4 *)(iVar3 + 0xac) = 0xbff00000;
        *(undefined2 *)(iVar3 + 0x244) = 0x100;
        *(undefined4 *)(iVar3 + 0x1c0) = 0;
        *(undefined4 *)(iVar3 + 0x1c4) = 0;
        *(undefined4 *)(iVar3 + 0x178) = 0;
        *(undefined4 *)(iVar3 + 0x17c) = 0;
        *(undefined4 *)(iVar3 + 0x180) = 0;
        *(undefined4 *)(iVar3 + 0x184) = 0;
        *(undefined4 *)(iVar3 + 0x188) = 0;
        *(undefined4 *)(iVar3 + 0x18c) = 0;
        *(undefined4 *)(iVar3 + 0x1b0) = 0;
        *(undefined4 *)(iVar3 + 0x1b4) = 0;
        *(undefined4 *)(iVar3 + 0x1a8) = 0;
        *(undefined4 *)(iVar3 + 0x1ac) = 0;
        *(undefined4 *)(iVar3 + 0x1d8) = 0;
        *(undefined4 *)(iVar3 + 0x1b8) = *(undefined4 *)(iVar3 + 400);
        *(undefined4 *)(iVar3 + 0x1bc) = *(undefined4 *)(iVar3 + 0x194);
        *(undefined4 *)(iVar3 + 0x1dc) = 0;
        *(undefined2 *)(iVar3 + 0x242) = 0;
        *(undefined4 *)(iVar3 + 0x1e0) = 0;
        *(undefined4 *)(iVar3 + 0x298) = 0x3f800000;
        iVar1 = iRam200ec278;
        if ((*(char *)(iVar3 + 0x72) == -0x30) && (iRam200ec278 != 0)) {
          if (*(char *)(iRam200ec278 + 0x618) != '\0') {
            *(undefined2 *)(iRam200ec278 + 0xae) = 0;
            *(undefined1 *)(iVar1 + 0xb0) = 0;
            *(undefined2 *)(iVar1 + 0x6c) = 0;
            *(undefined1 *)(iVar1 + 0x6e) = 0;
          }
          *(undefined4 *)(iVar1 + 0x60) = 0;
          *(undefined2 *)(iVar1 + 0x8c) = 0;
          *(undefined2 *)(iVar1 + 0xa8) = 0;
          *(undefined4 *)(iVar1 + 100) = 0;
        }
        FUN_0c0cfef0();
        iVar3 = iRam200ec280;
        iVar1 = FUN_0c67e3cc(*(undefined4 *)(iRam200ec280 + 0x158),
                             *(undefined4 *)(iRam200ec280 + 0x15c),0,0x3ff00000);
        if (iVar1 != 0) {
          if (*(char *)(iVar3 + 0x72) == -0x30) {
            FUN_0c0d9cd0((int)*(undefined8 *)(iVar3 + 0x160),
                         (int)((ulonglong)*(undefined8 *)(iVar3 + 0x160) >> 0x20),
                         (int)*(undefined8 *)(iVar3 + 0x168),iVar3 + 0x160,iVar3 + 0x168,
                         (int)&uStack_1c + 3,1);
            if (iRam200ec278 == 0) {
              uVar2 = 0xbf800000;
            }
            else {
              uVar2 = *(undefined4 *)(iRam200ec278 + 0x68);
            }
            uVar4 = FUN_0c67ddfc(uVar2);
            *(undefined8 *)(iRam200ec280 + 0x198) = uVar4;
          }
          iVar3 = FUN_0c0d0798((int)*(undefined8 *)(iRam200ec280 + 0x158),
                               (int)((ulonglong)*(undefined8 *)(iRam200ec280 + 0x158) >> 0x20),
                               (int)*(undefined8 *)(iRam200ec280 + 0x160),
                               (int)((ulonglong)*(undefined8 *)(iRam200ec280 + 0x160) >> 0x20),
                               (int)*(undefined8 *)(iRam200ec280 + 0x168),
                               (int)((ulonglong)*(undefined8 *)(iRam200ec280 + 0x168) >> 0x20),
                               (int)*(undefined8 *)(iRam200ec280 + 0x198),(int)uStack_1c._3_1_);
          if (iVar3 != 0) goto connected;
        }
        return;
      }
    }
    else {
      iVar1 = FUN_0c0d0738();
      iVar3 = iRam200ec280;
      if (iVar1 == 0) {
        *(undefined1 *)(iRam200ec280 + 0xd8) = 0;
        *(undefined4 *)(iVar3 + 0xa8) = 0;
        *(undefined4 *)(iVar3 + 0xac) = 0xbff00000;
        *(undefined4 *)(iVar3 + 0x1c0) = 0;
        *(undefined4 *)(iVar3 + 0x1c4) = 0;
        *(undefined4 *)(iVar3 + 0x178) = 0;
        *(undefined4 *)(iVar3 + 0x17c) = 0;
        *(undefined4 *)(iVar3 + 0x180) = 0;
        *(undefined4 *)(iVar3 + 0x184) = 0;
        *(undefined4 *)(iVar3 + 0x188) = 0;
        *(undefined4 *)(iVar3 + 0x18c) = 0;
        *(undefined4 *)(iVar3 + 0x1b0) = 0;
        *(undefined4 *)(iVar3 + 0x1b4) = 0;
        *(undefined4 *)(iVar3 + 0x1a8) = 0;
        *(undefined4 *)(iVar3 + 0x1ac) = 0;
        *(undefined4 *)(iVar3 + 0x158) = 0;
        *(undefined4 *)(iVar3 + 0x15c) = 0;
        *(undefined4 *)(iVar3 + 0x1b8) = *(undefined4 *)(iVar3 + 400);
        *(undefined4 *)(iVar3 + 0x1bc) = *(undefined4 *)(iVar3 + 0x194);
        *(undefined1 *)(iVar3 + 0x23d) = 1;
        *(undefined4 *)(iVar3 + 0x1d8) = 0;
        *(undefined1 *)(iVar3 + 0x241) = 1;
        *(undefined4 *)(iVar3 + 0x1dc) = 0;
        return;
      }
    }
  }
connected:
  FUN_0c36f218(2,0x2ccd366e,0x2ccd3799,2);
  return;
}


