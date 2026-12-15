// FUN_0c62fad0 @ 0xc62fad0  (thumb)

void FUN_0c62fad0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  
  iVar1 = FUN_0c62edec();
  if (iVar1 == 2) {
    if ((iRam201066e0 == 0) || (*(int *)(iRam201066e0 + 8) == 0)) {
      FUN_0ca4ef40(4,0,0x2cc4f250,0x2cc4e0d8,0x2cdc7e60);
    }
    else {
      iVar1 = func_0x0c595db0(param_2);
      if (iVar1 == 0) {
        FUN_0ca4ef40(4,0,0x2cc4f27c,0x2cc4e0d8,0x2cdc7e60);
      }
      else {
        piVar4 = *(int **)(iRam201066e0 + 8);
        if (0 < *piVar4) {
          iVar5 = 0;
          iVar2 = iRam201066e0;
          do {
            uVar7 = *(undefined4 *)(iVar1 + *(int *)(piVar4[1] + iVar5 * 0x2c + 0xc) * 4);
            uVar3 = (uint)*(byte *)(iVar2 + 4);
            iVar8 = iVar5;
            uVar9 = uVar7;
            FUN_0ca4ef40(6,0,0x2cc4f298,0x2cc4e0d8,0x2cdc7e48,uVar3,iVar5,uVar7);
            iVar2 = iRam201066e0;
            piVar4 = *(int **)(iRam201066e0 + 8);
            iVar6 = *(int *)(piVar4[1] + iVar5 * 0x2c + 0xc);
            if (*(char *)(iRam201066e0 + 4) == '\0') {
              iVar2 = FUN_0c62ed84();
              if (iVar2 == 0) {
                FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc7e48,uVar3,iVar8,uVar9);
                piVar4 = *(int **)(iRam201066e0 + 8);
                iVar2 = iRam201066e0;
              }
              else {
                *(undefined4 *)(iVar2 + iVar6 * 4 + 0xe4) = uVar7;
                FUN_0c62f890(iVar5);
                piVar4 = *(int **)(iRam201066e0 + 8);
                iVar2 = iRam201066e0;
              }
            }
            else {
              *(undefined4 *)(iRam201066e0 + iVar6 * 4 + 0xc) = uVar7;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < *piVar4);
        }
      }
    }
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc4f230,0x2cc4e0d8,0x2cdc7e60);
  return;
}


