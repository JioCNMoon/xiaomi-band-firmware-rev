// FUN_0c4dd2ac @ 0xc4dd2ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4dd2ac(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  
  FUN_0c4eeb14();
  uRam20114bc9 = 0;
  uRam20114bd4 = 0;
  uRam20114bc8 = 0;
  uRam20114be0 = 0;
  uRam20114bac = 0;
  uRam20114bdc = 0;
  uRam20114bcc = 0;
  uRam20114bb0 = 0;
  if (iRam20114bb4 != 0) {
    func_0x0c4c8c08();
    iRam20114bb4 = 0;
  }
  *_FUN_0c4dd470 = 0;
  uRam20114ba8 = 0;
  uRam20114bb8 = 0;
  uRam20114b9c = 0;
  uRam20114b88 = 0;
  uRam20114b81 = 0;
  uRam20114b94 = 0;
  uRam20114ba4 = 0;
  uRam20114ba0 = 0;
  if (iRam20114b90 != 0) {
    FUN_0c9e5108();
    iRam20114b90 = 0;
    uRam200d55c4 = 1;
  }
  uRam20114b69 = 0;
  uRam20114b7c = 0;
  cRam20114b7d = '\0';
  uRam20114b70 = 0;
  uRam20114b67 = 0;
  if (cRam20114b68 != '\0') {
    FUN_0c130d20(6,0x2cbb9a90,0x2cb7aa24,0x2cd29f20);
    backOut(&UNK_0c59929d);
  }
  cRam20114b68 = 0;
  if (iRam20114bc4 != 0) {
    iVar2 = FUN_0c4a5fac();
    FUN_0c130d20(6,0x2cbb9ab8,0x2cb7aa24,0x2cd2a020,*(byte *)(iVar2 + 0x14) & 1,
                 ((uint)*(byte *)(iVar2 + 0x14) << 0x1c) >> 0x1f);
    if ((*(byte *)(iVar2 + 0x14) & 9) != 9) {
      iVar2 = FUN_0c4a5fac();
      bVar4 = *(byte *)(iVar2 + 0x14);
      bVar5 = (int)((uint)bVar4 << 0x1f) < 0;
      if (bVar5) {
        bVar4 = bVar4 & 0xf7;
      }
      if (bVar5) {
        *(byte *)(iVar2 + 0x14) = bVar4;
      }
    }
    FUN_0c9b2e74(iRam20114bc4,2);
    FUN_0c9b2cbc(iRam20114bc4,1);
    FUN_0c9b2d10(iRam20114bc4,1);
    FUN_0c9b2bfc(iRam20114bc4);
    FUN_0c9b2acc(iRam20114bc4);
    iRam20114bc4 = 0;
  }
  CURLOPT_PROXYTYPE();
  if (cRam20114b7d == '\0') {
LAB_0c4dd3ee:
    if (iRam20114b74 != 0) goto LAB_0c4dd3f4;
  }
  else {
    if (iRam20114b78 == 0) {
      if (iRam20114b74 == 0) {
        return;
      }
    }
    else {
      if (*(int *)(iRam20114bd8 + 0x1c) != 0) {
        iVar3 = FUN_0c4f7738(*(int *)(iRam20114bd8 + 0x1c),0x18);
        iVar1 = iRam20114bd8;
        iVar2 = iRam20114b78;
        if (iVar3 == 0) {
          return;
        }
        *(undefined1 *)(iVar3 + 5) = 1;
        FUN_0c4f8138(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar1 + 0x1c),iVar3,0);
        FUN_0c130d20(6,0x2cbb9ad8,0x2cb7aa24,0x2cd2a008,*(undefined4 *)(iRam20114b78 + 4));
        goto LAB_0c4dd3ee;
      }
      if (iRam20114b74 == 0) goto LAB_0c4dd400;
    }
LAB_0c4dd3f4:
    FUN_0c4f75d8();
    iRam20114b74 = 0;
  }
  if (iRam20114b78 == 0) {
    return;
  }
LAB_0c4dd400:
  func_0x0c4c7aa8(iRam20114b78);
  iRam20114b78 = 0;
  return;
}


