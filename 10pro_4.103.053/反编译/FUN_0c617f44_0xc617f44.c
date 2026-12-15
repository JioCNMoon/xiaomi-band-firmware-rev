// FUN_0c617f44 @ 0xc617f44  (thumb)

uint FUN_0c617f44(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined2 uStack_c0;
  undefined4 uStack_28;
  uint uStack_24;
  undefined1 uStack_19;
  
  iVar3 = iRam201057e0;
  if (iRam201057e0 == 0) {
    return param_1;
  }
  if (*(char *)(iRam201057e0 + 0xbc) == '\0') {
    return param_1;
  }
  if (param_2 == 0) {
    uStack_28 = 0x2cdc68f0;
    uStack_24 = param_2;
    FUN_0ca4ef40(6,0,0x2cc4b0ec,0x2cc4a27c);
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)*(byte *)(param_2 + 1);
    uStack_28 = 0x2cdc68f0;
    uStack_24 = uVar4;
    FUN_0ca4ef40(6,0,0x2cc4b0ec,0x2cc4a27c);
    iVar2 = iRam201057e0;
    if (uVar4 == 2) {
      iVar3 = *(int *)(iVar3 + 0xb4);
      if (iVar3 != 0) {
        func_0x0c596e18(auStack_d8,0,0xc0);
        uStack_c0 = 500;
        uStack_c8 = 0x1c;
        auStack_d8[0] = 0x12;
        iVar3 = FUN_0c9875a0(iVar3,auStack_d8,&UNK_0c9858f1,&UNK_0c618705,iVar2);
        return (uint)(iVar3 < 1);
      }
      return 6;
    }
  }
  uStack_28 = 0x2cdc68f0;
  uStack_24 = uVar4;
  FUN_0ca4ef40(3,0,0x2cc4b114,0x2cc4a27c);
  if (*(char *)(iRam201057e0 + 0xbc) == '\0') {
    if (*(char *)(iVar3 + 0xbd) == '\0') goto LAB_0c61801c;
LAB_0c617ff0:
    iVar3 = iRam201057e0;
    if (*(int *)(iRam201057e0 + 0xb4) == 0) goto LAB_0c61801c;
    uStack_28 = 0x2cdc6858;
    FUN_0ca4ef40(6,0,0x2cc4afe8,0x2cc4a27c);
    uVar4 = FUN_0c9862c8(*(undefined4 *)(iVar3 + 0xb4),1,0);
  }
  else {
    piVar1 = (int *)(iRam201057e0 + 0xb4);
    *(undefined1 *)(iRam201057e0 + 0xbc) = 0;
    if (*piVar1 != 0) {
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c986464(*piVar1,0,0,1);
    }
    uStack_28 = 0x2cdc6770;
    uVar4 = FUN_0ca4ef40(6,0,0x2cc4ac3c,0x2cc4a27c);
    if (*(char *)(iVar3 + 0xbd) != '\0') goto LAB_0c617ff0;
  }
  if (iRam201057e0 == 0) {
    return uVar4;
  }
LAB_0c61801c:
  uStack_19 = 2;
  uVar4 = FUN_0c5f5820(iRam201057e0,0,&uStack_19);
  return uVar4;
}


