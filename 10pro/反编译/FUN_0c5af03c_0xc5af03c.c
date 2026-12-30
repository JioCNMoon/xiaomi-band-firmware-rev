// FUN_0c5af03c @ 0xc5af03c  (thumb)

void FUN_0c5af03c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = func_0x0c4c8210();
  if (1 < (iVar1 - 1U & 0xffff)) {
    if (iVar1 == 8) {
      if (iRam2011ff3c == 9) {
        iStack_20 = CONCAT22(iStack_20._2_2_,0x111);
        sports_control_algo(iStack_20);
        FUN_0c5a9fc8(0xf);
      }
      else {
        handle_other_sport();
      }
    }
    return;
  }
  iVar1 = func_0x0c4c8310(param_1);
  uVar2 = func_0x0c4c8928(param_1);
  iStack_20 = 0;
  iStack_1c = 0;
  func_0x0c4c7b50(uVar2,&iStack_20);
  iVar3 = iVar1 + 0xd8;
  do {
    if ((((*(char *)(iVar1 + 0x2c) == '\0') && (*(int *)(iVar1 + 0x1c) < iStack_20)) &&
        (iStack_20 < *(int *)(iVar1 + 0x24))) &&
       ((*(int *)(iVar1 + 0x20) < iStack_1c && (iStack_1c < *(int *)(iVar1 + 0x28))))) {
      iVar4 = iRam2011ff3c + 1;
      iRam2011ff3c = iVar4;
      *(undefined1 *)(iVar1 + 0x2c) = 1;
      FUN_0c130d20(6,0x2cbe8b94,0x2cbe6f9c,0x2cd3eab4,iVar4);
      func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 0x18),0x277afa,0);
    }
    if (((*(char *)(iVar1 + 0x44) == '\0') && (*(int *)(iVar1 + 0x34) < iStack_20)) &&
       ((iStack_20 < *(int *)(iVar1 + 0x3c) &&
        ((*(int *)(iVar1 + 0x38) < iStack_1c && (iStack_1c < *(int *)(iVar1 + 0x40))))))) {
      iVar4 = iRam2011ff3c + 1;
      iRam2011ff3c = iVar4;
      *(undefined1 *)(iVar1 + 0x44) = 1;
      FUN_0c130d20(6,0x2cbe8b94,0x2cbe6f9c,0x2cd3eab4,iVar4);
      func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 0x30),0x277afa,0);
    }
    if ((((*(char *)(iVar1 + 0x5c) == '\0') && (*(int *)(iVar1 + 0x4c) < iStack_20)) &&
        (iStack_20 < *(int *)(iVar1 + 0x54))) &&
       ((*(int *)(iVar1 + 0x50) < iStack_1c && (iStack_1c < *(int *)(iVar1 + 0x58))))) {
      iVar4 = iRam2011ff3c + 1;
      iRam2011ff3c = iVar4;
      *(undefined1 *)(iVar1 + 0x5c) = 1;
      FUN_0c130d20(6,0x2cbe8b94,0x2cbe6f9c,0x2cd3eab4,iVar4);
      func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 0x48),0x277afa,0);
    }
    iVar1 = iVar1 + 0x48;
  } while (iVar3 != iVar1);
  return;
}


