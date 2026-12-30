// FUN_0c47e2c8 @ 0xc47e2c8  (thumb)

void FUN_0c47e2c8(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uStack_88;
  undefined1 auStack_7c [4];
  int iStack_78;
  int iStack_74;
  undefined1 auStack_50 [8];
  char cStack_48;
  
  iVar1 = FUN_0c47a4dc();
  func_0x0c4c8980(auStack_50,0);
  uStack_88 = FUN_0c131664(0);
  FUN_0c1349ac(&uStack_88,auStack_7c);
  uVar2 = FUN_0c47a43c(0);
  func_0x0c4c89d0(0x201114e0,uVar2,0x38);
  func_0x0c4c89d0(auStack_50,uVar2);
  if (iVar1 < 1) {
    uVar4 = 0;
    uVar5 = uVar4;
  }
  else {
    uVar4 = 0;
    uVar5 = 0;
    do {
      piVar3 = (int *)FUN_0c47a43c(uVar4);
      if ((char)piVar3[2] != '\0') {
        if (iStack_78 + iStack_74 * 0x3c < *piVar3 + piVar3[1] * 0x3c) {
          func_0x0c4c89d0(auStack_50,piVar3);
          goto LAB_0c47e358;
        }
        if (uVar5 == 0) {
          uVar5 = uVar4;
        }
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while ((int)uVar4 < iVar1);
    uVar4 = 0;
  }
LAB_0c47e358:
  if (cStack_48 == '\0') {
    iVar1 = FUN_0c47a43c(uVar5);
    if (iVar1 != 0) {
      func_0x0c4c89d0(0x201114e0,iVar1,0x38);
    }
  }
  else {
    func_0x0c4c89d0(0x201114e0,auStack_50);
    uVar5 = uVar4;
  }
  uRam2011151c = uVar5;
  return;
}


