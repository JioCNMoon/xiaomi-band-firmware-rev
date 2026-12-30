// FUN_0c500c94 @ 0xc500c94  (thumb)

int FUN_0c500c94(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar5;
  undefined4 in_r12;
  undefined8 uVar6;
  
  *(undefined4 *)(unaff_r7 + 0xc) = param_3;
  *(undefined4 *)(unaff_r7 + 0x28) = in_r12;
  *(undefined4 *)(unaff_r7 + 0x2c) = param_4;
  func_0x0c4c8980();
  uVar5 = *(undefined4 *)(unaff_r7 + unaff_r8 * 4 + 0x28);
  iVar1 = FUN_0c4f7738(*(undefined4 *)(unaff_r7 + 0xc),uVar5);
  uVar2 = FUN_0c4f7af4(iVar1,uVar5,9);
  *(undefined4 *)(unaff_r7 + 4) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
  iVar3 = FUN_0c4f7d2c(iVar1);
  *(int *)(unaff_r7 + 8) = iVar3;
  if (unaff_r8 == 0) {
    if (iVar3 == 0) {
      FUN_0c4f79d4();
    }
    else {
      FUN_0c125c38(0x2cbbea54);
    }
    FUN_0c12a8bc();
  }
  else {
    FUN_0c4f9950(*(undefined4 *)(unaff_r7 + 0xc),uVar5);
  }
  if (*(char *)(unaff_r7 + 0x30) == '\0') {
    unaff_r9 = 0;
  }
  if (unaff_r5 == 0) {
    unaff_r5 = FUN_0c408514();
    FUN_0c408560(unaff_r5,0,*(undefined4 *)(unaff_r7 + 4),unaff_r9);
  }
  else {
    FUN_0c408904();
    iVar3 = FUN_0c408c60();
    if (iVar3 == 0) {
      func_0x0c4c9570();
    }
    else {
      func_0x0c4c9570(iVar3,&UNK_0c5bff39);
    }
  }
  FUN_0c408ce0(unaff_r5,0);
  FUN_0c4ffe28(unaff_r5,3);
  *(int *)(unaff_r5 + 0x18) = unaff_r4;
  iVar3 = FUN_0c408c60(unaff_r5);
  if (iVar3 == 0) {
    func_0x0c4c83f0(unaff_r5,&UNK_0c5bff39,4,uVar5);
  }
  else {
    func_0x0c4c8960(iVar3,0x4000);
    func_0x0c4c91b0(iVar3,2);
    func_0x0c4c83f0(iVar3,&UNK_0c5bff39,4,uVar5);
  }
  isArray(unaff_r5,*(undefined4 *)(unaff_r7 + 8));
  if ((iVar1 == 0) || (*(int *)(unaff_r7 + 0xc) == 0)) {
    FUN_0c130d20(6,0x2cbbf46c,0x2cb7aa24,0x2cd2bfc8);
  }
  else {
    iVar3 = FUN_0c4ff868();
    *(undefined1 *)(iVar3 + 0x21) = 1;
    uVar6 = FUN_0c9e4aec();
    *(undefined8 *)(iVar3 + 0x18) = uVar6;
    if (**(int **)(unaff_r4 + 4) != iRam20117264) {
      uRam20117268 = 0;
      uRam2011726c = 0;
      iRam20117270 = 0;
      uRam20117274 = 0;
      iRam20117264 = **(int **)(unaff_r4 + 4);
    }
    if (unaff_r8 == 0) {
      uRam20117268 = FUN_0c4f7d2c(iVar1);
    }
    else if (unaff_r8 == 1) {
      iVar3 = FUN_0c4f7d2c(iVar1);
      if (iVar3 == 0) {
        uRam2011726c = FUN_0c4f7d2c(iVar1);
        iRam20117270 = 0;
        uRam20117274 = 0;
      }
      else {
        uRam2011726c = FUN_0c4f7d2c(iVar1);
        piVar4 = (int *)FUN_0c4f8ebe(*(undefined4 *)(unaff_r7 + 0xc),0x1e);
        if (piVar4 != (int *)0x0) {
          if (*piVar4 == 0x1f) {
            iRam20117270 = unaff_r8;
            uRam20117274 = FUN_0c4f7af4(piVar4,*piVar4,4);
          }
          else if (*piVar4 == 0x20) {
            iRam20117270 = 2;
            uRam20117274 = FUN_0c4f7af4(piVar4,*piVar4,4);
          }
        }
      }
    }
  }
  return unaff_r5;
}


