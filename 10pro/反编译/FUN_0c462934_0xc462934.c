// FUN_0c462934 @ 0xc462934  (thumb)

void FUN_0c462934(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uStack_120;
  undefined1 auStack_11c [25];
  char cStack_103;
  char acStack_102 [230];
  
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd214e4,0x2cb9c75c);
  }
  else {
    pcVar7 = (char *)puVar3[1];
    uVar5 = 0;
    uVar6 = *puVar3;
    pcVar4 = pcVar7;
    while (uVar1 = func_0x0c4c85b0(pcVar7), uVar5 < uVar1) {
      uVar5 = uVar5 + 1;
      if (*pcVar4 == '.') {
        *pcVar4 = '_';
      }
      pcVar4 = pcVar4 + 1;
    }
    FUN_0c12a8bc(&uStack_120,0x100,0x2cb4c494,0x2cb9c768,pcVar7);
    pcVar4 = &cStack_103;
    do {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == '.') {
        *pcVar4 = '_';
      }
    } while (pcVar4 != acStack_102 + 0xe1);
    iVar2 = func_0x0c4c85b0(&uStack_120);
    *(undefined4 *)((int)&uStack_120 + iVar2) = uRam2cbc8160;
    auStack_11c[iVar2] = uRam2cbc8164;
    FUN_0c3f6930(uVar6,&uStack_120);
  }
  return;
}


