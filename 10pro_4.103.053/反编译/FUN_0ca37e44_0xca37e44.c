// FUN_0ca37e44 @ 0xca37e44  (thumb)

void FUN_0ca37e44(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_70;
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [4];
  int iStack_64;
  int iStack_60;
  
  if (param_1 == 0) {
    return;
  }
  if ((uRam200ee68c & 0x50000) != 0) {
    uVar3 = *(undefined4 *)(param_1 + 8);
    iVar4 = *(int *)(param_1 + 0x30);
    FUN_0ca2f9a8(uVar3,param_2,*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84),
                 &iStack_70,auStack_6c);
    iStack_70 = iStack_70 + 1;
    if (((int)(uRam200ee68c << 0xe) < 0) && (0 < iStack_70)) {
      iVar2 = 1;
      do {
        iVar1 = FUN_0ca2ffd0(uVar3,param_1 + 0x80,iVar2);
        if ((((iVar1 != 0) && (iVar1 = FUN_0ca2ff88(uVar3,iVar1,iVar2), iVar1 != 0)) &&
            ((FUN_0ca35f84(uVar3,iVar1,0,auStack_68), iStack_64 != iVar4 || (iStack_60 != iVar2))))
           && ((int)(uRam200ee68c << 0xf) < 0)) {
          FUN_0ca4ef40(6,0,0x2ccfbabc,iVar4,iVar2,iVar1,iStack_64,iStack_60);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 <= iStack_70);
    }
  }
  return;
}


