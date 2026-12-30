// FUN_0c5af04e @ 0xc5af04e  (thumb)

void FUN_0c5af04e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r7;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    if (param_1 == 8) {
      if (iRam2011ff3c == 9) {
        *(undefined2 *)(unaff_r7 + 8) = 0x111;
        sports_control_algo(*(undefined4 *)(unaff_r7 + 8));
        FUN_0c5a9fc8(0xf);
      }
      else {
        handle_other_sport();
      }
    }
    return;
  }
  iVar1 = func_0x0c4c8310();
  uVar2 = func_0x0c4c8928();
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  func_0x0c4c7b50(uVar2,unaff_r7 + 8);
  iVar3 = iVar1 + 0xd8;
  do {
    if ((((*(char *)(iVar1 + 0x2c) == '\0') && (*(int *)(iVar1 + 0x1c) < *(int *)(unaff_r7 + 8))) &&
        (*(int *)(unaff_r7 + 8) < *(int *)(iVar1 + 0x24))) &&
       ((*(int *)(iVar1 + 0x20) < *(int *)(unaff_r7 + 0xc) &&
        (*(int *)(unaff_r7 + 0xc) < *(int *)(iVar1 + 0x28))))) {
      iRam2011ff3c = iRam2011ff3c + 1;
      *(undefined1 *)(iVar1 + 0x2c) = 1;
      FUN_0c130d20(6,0x2cbe8b94,0x2cbe6f9c,0x2cd3eab4);
      *(undefined2 *)(unaff_r7 + 4) = 0x7afa;
      *(undefined1 *)(unaff_r7 + 6) = 0x27;
      func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(unaff_r7 + 4),0);
    }
    if (((*(char *)(iVar1 + 0x44) == '\0') && (*(int *)(iVar1 + 0x34) < *(int *)(unaff_r7 + 8))) &&
       ((*(int *)(unaff_r7 + 8) < *(int *)(iVar1 + 0x3c) &&
        ((*(int *)(iVar1 + 0x38) < *(int *)(unaff_r7 + 0xc) &&
         (*(int *)(unaff_r7 + 0xc) < *(int *)(iVar1 + 0x40))))))) {
      iRam2011ff3c = iRam2011ff3c + 1;
      *(undefined1 *)(iVar1 + 0x44) = 1;
      FUN_0c130d20(6,0x2cbe8b94,0x2cbe6f9c,0x2cd3eab4);
      *(undefined2 *)(unaff_r7 + 4) = 0x7afa;
      *(undefined1 *)(unaff_r7 + 6) = 0x27;
      func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(unaff_r7 + 4),0);
    }
    if ((((*(char *)(iVar1 + 0x5c) == '\0') && (*(int *)(iVar1 + 0x4c) < *(int *)(unaff_r7 + 8))) &&
        (*(int *)(unaff_r7 + 8) < *(int *)(iVar1 + 0x54))) &&
       ((*(int *)(iVar1 + 0x50) < *(int *)(unaff_r7 + 0xc) &&
        (*(int *)(unaff_r7 + 0xc) < *(int *)(iVar1 + 0x58))))) {
      iRam2011ff3c = iRam2011ff3c + 1;
      *(undefined1 *)(iVar1 + 0x5c) = 1;
      FUN_0c130d20(6,0x2cbe8b94,0x2cbe6f9c,0x2cd3eab4);
      *(undefined2 *)(unaff_r7 + 4) = 0x7afa;
      *(undefined1 *)(unaff_r7 + 6) = 0x27;
      func_0x0c4c8cb8(*(undefined4 *)(iVar1 + 0x48),*(undefined4 *)(unaff_r7 + 4),0);
    }
    iVar1 = iVar1 + 0x48;
  } while (iVar3 != iVar1);
  return;
}


