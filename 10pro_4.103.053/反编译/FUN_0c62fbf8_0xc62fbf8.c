// FUN_0c62fbf8 @ 0xc62fbf8  (thumb)

void FUN_0c62fbf8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (iRam201066e0 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4f1f8,0x2cc4e0d8,0x2cdc7df0);
  }
  else {
    piVar2 = *(int **)(iRam201066e0 + 8);
    iVar1 = iRam201066e0;
    if (0 < *piVar2) {
      iVar5 = 0;
      do {
        iVar6 = *(int *)(iVar5 * 0x2c + piVar2[1] + 0xc);
        iVar4 = iVar6 + 2;
        if (-1 < *(int *)(iVar1 + iVar4 * 4 + 4)) {
          iVar1 = FUN_0c62ed84();
          if (iVar1 == 0) {
            FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc7df0);
            return;
          }
          uVar3 = *(undefined4 *)(iRam201066e0 + iVar4 * 4 + 4);
          *(undefined4 *)(iVar1 + iVar6 * 4 + 0xe4) = uVar3;
          FUN_0ca4ef40(6,0,0x2cc4f2bc,0x2cc4e0d8,0x2cdc7df0,iVar5,iVar6,uVar3);
          FUN_0c62f890(iVar5);
          piVar2 = *(int **)(iRam201066e0 + 8);
          iVar1 = iRam201066e0;
        }
        *(undefined4 *)(iVar1 + iVar4 * 4 + 4) = 0xffffffff;
        iVar5 = iVar5 + 1;
      } while (iVar5 < *piVar2);
    }
    *(undefined1 *)(iVar1 + 4) = 0;
  }
  return;
}


