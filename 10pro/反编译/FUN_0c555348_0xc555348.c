// FUN_0c555348 @ 0xc555348  (thumb)

undefined4 FUN_0c555348(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char acStack_a0 [63];
  undefined1 uStack_61;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  iVar5 = iRam2011c67c;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbd4b00,0x2cbd4ddc,0x2cd365c8);
  }
  else {
    if (iRam2011c67c != 0) {
      FUN_0c130bd8(acStack_a0,param_1,0x3f);
      uStack_61 = 0;
      pcVar3 = acStack_a0;
      while (acStack_a0[0] != '\0') {
        while (acStack_a0[0] == ' ') {
          *pcVar3 = '_';
          pcVar3 = pcVar3 + 1;
          acStack_a0[0] = *pcVar3;
          if (acStack_a0[0] == '\0') goto LAB_0c55538a;
        }
        pcVar3 = pcVar3 + 1;
        acStack_a0[0] = *pcVar3;
      }
LAB_0c55538a:
      iVar1 = func_0x0c4c85b0(acStack_a0);
      *(undefined4 *)(acStack_a0 + iVar1) = uRam2cbd498c;
      acStack_a0[iVar1 + 4] = cRam2cbd4990;
      do {
        FUN_0c130d20(3,0x2cbd4b40,0x2cbd4ddc,0x2cd365c8);
        iVar1 = func_0x0c4c9518(param_1,iVar5);
        if (iVar1 == 0) {
          uStack_60 = uRam2cbd45fc;
          uStack_5c = uRam2cbd4600;
          uStack_58 = uRam2cbd4604;
          uStack_54 = uRam2cbd4608;
          uStack_50 = uRam2cbd460c;
          func_0x0c4c7f10((int)&uStack_50 + 3,acStack_a0);
          FUN_0c5578c0(&uStack_60);
          uVar2 = hostname(&uStack_60);
          FUN_0c556344(acStack_a0);
          FUN_0c130d20(3,0x2cbd4b80,0x2cbd4ddc,0x2cd365c8);
          if (*(int *)(iVar5 + 0xd8) == 0) {
            iVar1 = *(int *)(iVar5 + 0xdc);
            uVar4 = 0;
            iRam2011c67c = iVar1;
            if (iVar1 != 0) goto LAB_0c555420;
          }
          else {
            iVar1 = *(int *)(iVar5 + 0xdc);
            *(int *)(*(int *)(iVar5 + 0xd8) + 0xdc) = iVar1;
            if (iVar1 != 0) {
              uVar4 = *(undefined4 *)(iVar5 + 0xd8);
LAB_0c555420:
              *(undefined4 *)(iVar1 + 0xd8) = uVar4;
            }
          }
          func_0x0c4c7aa8(iVar5);
          goto LAB_0c55542a;
        }
        iVar5 = *(int *)(iVar5 + 0xdc);
      } while (iVar5 != 0);
      uStack_60 = uRam2cbd45fc;
      uStack_5c = uRam2cbd4600;
      uStack_58 = uRam2cbd4604;
      uStack_54 = uRam2cbd4608;
      uStack_50 = uRam2cbd460c;
      func_0x0c4c7f10((int)&uStack_50 + 3,acStack_a0);
      FUN_0c5578c0(&uStack_60);
      uVar2 = hostname(&uStack_60);
      FUN_0c556344(acStack_a0);
LAB_0c55542a:
      FUN_0c130d20(6,0x2cbd4b5c,0x2cbd4ddc,0x2cd365c8,&uStack_60,uVar2);
      return 0;
    }
    FUN_0c130d20(4,0x2cbd4b1c,0x2cbd4ddc,0x2cd365c8);
  }
  return 0xffffffff;
}


