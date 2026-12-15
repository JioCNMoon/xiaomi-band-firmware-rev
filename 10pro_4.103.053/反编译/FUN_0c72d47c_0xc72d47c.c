// FUN_0c72d47c @ 0xc72d47c  (thumb)

undefined4 FUN_0c72d47c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar2 = param_2 + 6;
  FUN_0ca4ef40(6,0,0x2cc83498,0x2cc83358,0x2cdd82dc,iVar2);
  if (*(char *)(param_1 + 0x6c0) != '\0') {
    uVar4 = 0;
    iVar5 = param_1 + 0x38c;
    do {
      iVar1 = FUN_0ca4ed90(iVar5,param_2,6);
      if (iVar1 == 0) {
        uVar3 = *(byte *)(param_1 + 0x6c0) - 1;
        if ((int)uVar4 < (int)uVar3) {
          func_0x0c595c58(uVar4 * 0x29 + 0x38c + param_1,uVar4 * 0x29 + 0x3b5 + param_1,
                          (*(byte *)(param_1 + 0x6c0) - uVar4) * 0x29 + -0x29);
        }
        *(char *)(param_1 + 0x6c0) = (char)uVar3;
        func_0x0c596e18((uVar3 & 0xff) * 0x29 + param_1 + 0x38c,0);
        uVar3 = (uint)*(byte *)(param_1 + 0x6c1);
        if (uVar3 == uVar4) {
          *(undefined4 *)(param_1 + 0x6c4) = 0;
          *(undefined1 *)(param_1 + 0x6c1) = 0xff;
          *(undefined4 *)(param_1 + 0x6c8) = 0;
          *(undefined4 *)(param_1 + 0x6cc) = 0;
          *(undefined4 *)(param_1 + 0x6d0) = 0;
        }
        else if ((int)uVar4 < (int)uVar3) {
          uVar4 = uVar3 - 1 & 0xff;
          *(char *)(param_1 + 0x6c1) = (char)(uVar3 - 1);
          if (uVar4 < 0x14) {
            iVar2 = uVar4 * 0x29;
            *(int *)(param_1 + 0x6c4) = iVar2 + 0x38c + param_1;
            FUN_0ca4ef40(6,0,0x2cc834b0,0x2cc83358,0x2cdd82dc,param_1 + iVar2 + 0x392,
                         *(undefined1 *)(iVar2 + param_1 + 0x3b3));
          }
        }
        iVar2 = FUN_0c914580(0x2cc834e0,0x2cc834cc,param_1 + 0x38c,0x336);
        if (iVar2 != 0x336) {
          FUN_0ca4ef40(3,0,0x2cc8350c,0x2cc83358,0x2cdd8398,iVar2);
        }
        if (iRam2010c8fc != 0) {
          FUN_0c5f5820(iRam2010c8fc,0);
        }
        return 1;
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0x29;
    } while ((int)uVar4 < (int)(uint)*(byte *)(param_1 + 0x6c0));
  }
  FUN_0ca4ef40(4,0,0x2cc83534,0x2cc83358,0x2cdd82dc,iVar2);
  return 0;
}


