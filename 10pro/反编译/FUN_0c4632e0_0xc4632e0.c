// FUN_0c4632e0 @ 0xc4632e0  (thumb)

undefined4 FUN_0c4632e0(undefined4 param_1,int *param_2)

{
  undefined3 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  char cStack_10c;
  char acStack_10b [231];
  
  if (param_2 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd212a8,0x2cb9c968);
    return 0;
  }
  iVar7 = *param_2;
  if (iVar7 == 0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21288,0x2cb5e608);
    iVar7 = *param_2;
  }
  else {
    puVar5 = &uStack_12c;
    uStack_128 = uRam2cd21610;
    uStack_124 = uRam2cd21614;
    uStack_120 = uRam2cd21618;
    uStack_11c = uRam2cd2161c;
    uStack_118 = uRam2cd21620;
    uStack_114 = uRam2cd21624;
    uStack_110 = uRam2cd21628;
    do {
      puVar5 = puVar5 + 1;
      uVar6 = *puVar5;
      uVar2 = func_0x0c4c85b0(uVar6);
      iVar3 = FUN_0c130c48(iVar7,uVar6,uVar2);
      if (iVar3 == 0) {
        uVar2 = FUN_0c1306b4(0x2cb9c9a4);
        FUN_0c9da7e0(param_1,uVar2);
        uVar2 = FUN_0c1306b4(0x2cb9c9d4);
        FUN_0c9da7f0(param_1,uVar2);
        return 1;
      }
    } while (puVar5 != &uStack_110);
  }
  FUN_0c12a8bc(&uStack_128,0x100,0x2cb4c494,0x2cb9c788,iVar7);
  pcVar4 = &cStack_10c;
  do {
    pcVar4 = pcVar4 + 1;
    if (*pcVar4 == '.') {
      *pcVar4 = '_';
    }
  } while (pcVar4 != acStack_10b + 0xe2);
  iVar7 = func_0x0c4c85b0(&uStack_128);
  *(undefined4 *)((int)&uStack_128 + iVar7) = uRam2cbc8160;
  *(undefined1 *)((int)&uStack_124 + iVar7) = uRam2cbc8164;
  iVar7 = FUN_0c135784(&uStack_128,0);
  if (iVar7 == 0) {
    uVar2 = FUN_0c1306b4(&uStack_128);
    FUN_0c9da7e0(param_1,uVar2);
  }
  else {
    uVar2 = FUN_0c1306b4(0x2cb9c368);
    FUN_0c9da7e0(param_1,uVar2);
    FUN_0c462e34(*param_2);
  }
  FUN_0c12a8bc(&uStack_128,0x100,0x2cb4c494,0x2cb9c768,*param_2);
  pcVar4 = acStack_10b;
  do {
    pcVar4 = pcVar4 + 1;
    if (*pcVar4 == '.') {
      *pcVar4 = '_';
    }
  } while (pcVar4 != acStack_10b + 0xe2);
  iVar7 = func_0x0c4c85b0(&uStack_128);
  *(undefined4 *)((int)&uStack_128 + iVar7) = uRam2cbc8160;
  *(undefined1 *)((int)&uStack_124 + iVar7) = uRam2cbc8164;
  iVar7 = FUN_0c135784(&uStack_128,0);
  if (iVar7 == 0) {
    uVar2 = FUN_0c1306b4(&uStack_128);
    FUN_0c9da7f0(param_1,uVar2);
  }
  else {
    uVar2 = FUN_0c1306b4(0x2cb9c974);
    FUN_0c9da7f0(param_1,uVar2);
  }
  uVar1 = FUN_0c4631c4(*param_2);
  uStack_12c = CONCAT13(uStack_12c._3_1_,uVar1);
  FUN_0c9da840(param_1,uStack_12c);
  return 1;
}


