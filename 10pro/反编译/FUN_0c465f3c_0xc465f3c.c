// FUN_0c465f3c @ 0xc465f3c  (thumb)

void FUN_0c465f3c(undefined1 *param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  
  iVar1 = FUN_0c9db048(iRam20110e80,iRam20110e84,0);
  if (iRam20110e88 == 0) goto LAB_0c465f92;
  switch(*param_1) {
  case 0:
  case 2:
    if (*(int *)(param_1 + 0xc) != iRam20110e84 || *(int *)(param_1 + 8) != iRam20110e80)
    goto LAB_0c465f92;
    if (iVar1 == 0) {
      FUN_0c4056b0();
      goto code_r0x0c465fd2;
    }
    break;
  case 1:
    break;
  case 3:
    if (*(int *)(param_1 + 0xc) != iRam20110e84 || *(int *)(param_1 + 8) != iRam20110e80)
    goto LAB_0c465f92;
  case 5:
    FUN_0c4056b0();
code_r0x0c465fd2:
    func_0x0c4c8980(auStack_4c,0,0x2c);
    uStack_48 = 0x140001;
    (*pcRam200eb6e0)(auStack_4c);
    FUN_0c467b14();
    return;
  case 4:
    uVar3 = (uint)(byte)param_1[0x1c];
    if (uVar3 != 0) {
      iVar1 = 0;
      iVar2 = *(int *)(param_1 + 0x18);
      do {
        while (*(int *)(iVar2 + iVar1 * 8 + 4) == iRam20110e84 &&
               *(int *)(iVar2 + iVar1 * 8) == iRam20110e80) {
          FUN_0c4056b0();
          func_0x0c4c8980(auStack_4c,0,0x2c);
          uStack_48 = 0x140001;
          (*pcRam200eb6e0)(auStack_4c);
          uVar3 = (uint)(byte)param_1[0x1c];
          iVar1 = iVar1 + 1;
          if ((int)uVar3 <= iVar1) goto LAB_0c465f92;
          iVar2 = *(int *)(param_1 + 0x18);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)uVar3);
    }
    goto LAB_0c465f92;
  case 6:
    if ((iVar1 == 0) ||
       (*(int *)(param_1 + 0xc) != iRam20110e84 || *(int *)(param_1 + 8) != iRam20110e80))
    goto LAB_0c465f92;
    break;
  default:
    goto LAB_0c465f92;
  }
  func_0x0c4c8a30(iRam20110e88);
  FUN_0c4659d0(iRam20110e88,extraout_r1,iRam20110e80,iRam20110e84);
LAB_0c465f92:
  FUN_0c467b14();
  return;
}


