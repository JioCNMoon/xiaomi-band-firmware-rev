// FUN_0c47e890 @ 0xc47e890  (thumb)

void FUN_0c47e890(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_7c [4];
  undefined4 uStack_78;
  undefined1 auStack_50 [8];
  char cStack_48;
  int iStack_3c;
  
  iVar1 = func_0x0c4c8310();
  func_0x0c4c89d0(auStack_50,*(undefined4 *)(iVar1 + 0xa4),0x38);
  iVar4 = *(int *)(iVar1 + 0x14);
  if (iVar4 < 1) {
    iVar3 = 0;
LAB_0c47e8f6:
    if (iVar4 != iVar3) goto LAB_0c47e8fa;
  }
  else {
    if ((*(char *)(iVar1 + 0x20) == '\0') || (iVar3 = *(int *)(iVar1 + 0x24), iVar3 == -1)) {
      if (iVar4 == 1) goto joined_r0x0c47e964;
      if ((*(char *)(iVar1 + 0x3c) == '\0') || (iVar3 = *(int *)(iVar1 + 0x40), iVar3 == -1)) {
        if (iVar4 == 2) goto joined_r0x0c47e964;
        if ((*(char *)(iVar1 + 0x58) == '\0') || (iVar3 = *(int *)(iVar1 + 0x5c), iVar3 == -1)) {
          if (iVar4 == 3) goto joined_r0x0c47e964;
          if ((*(char *)(iVar1 + 0x74) == '\0') || (iVar3 = *(int *)(iVar1 + 0x78), iVar3 == -1)) {
            if (iVar4 == 4) goto joined_r0x0c47e964;
            if ((*(char *)(iVar1 + 0x90) == '\0') || (iVar3 = *(int *)(iVar1 + 0x94), iVar3 == -1))
            {
              iVar3 = 5;
              goto LAB_0c47e8f6;
            }
            iVar4 = 4;
          }
          else {
            iVar4 = 3;
          }
        }
        else {
          iVar4 = 2;
        }
      }
      else {
        iVar4 = 1;
      }
    }
    else {
      iVar4 = 0;
    }
    iStack_3c = iVar3;
    if (*(int *)(iVar1 + 0x14) != iVar4) goto LAB_0c47e8fa;
  }
joined_r0x0c47e964:
  if (iStack_3c < 1) {
    iStack_3c = 0;
  }
LAB_0c47e8fa:
  iVar4 = *(int *)(iVar1 + 0xa4);
  cStack_48 = '\x01';
  if (*(int *)(iVar4 + 0x40) != 4) {
    *(undefined4 *)(iVar4 + 0x40) = 2;
    FUN_0c130d20(6,0x2cba4ae4,0x2cba48a8,0x2cd233d0,*(undefined4 *)(*(int *)(iVar1 + 0xa4) + 0x14),
                 iStack_3c);
    func_0x0c4c89d0(*(undefined4 *)(iVar1 + 0xa4),auStack_50,0x38);
    func_0x0c4c8980(auStack_7c,0,0x2c);
    uStack_78 = 0x280004;
    (*pcRam200eb6e4)(auStack_7c);
    return;
  }
  uVar2 = *(undefined4 *)(iVar4 + 0x14);
  iVar4 = iStack_3c;
  FUN_0c130d20(6,0x2cba4ac0,0x2cba48a8,0x2cd233d0,uVar2,iStack_3c);
  if ((*(int *)(*(int *)(iVar1 + 0xa4) + 0x14) != iStack_3c) ||
     (*(char *)(*(int *)(iVar1 + 0xa4) + 8) != cStack_48)) {
    FUN_0c130d20(6,0x2cba4440,0x2cba48a8,0x2cd233d0,uVar2,iVar4);
    uVar2 = FUN_0c479c4c(*(undefined4 *)(iVar1 + 0xa4),auStack_50);
    func_0x0c4c89d0(*(undefined4 *)(iVar1 + 0xa4),uVar2,0x38);
  }
  FUN_0c9b6fb4();
  return;
}


