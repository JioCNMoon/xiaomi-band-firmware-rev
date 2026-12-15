// FUN_0c5be424 @ 0xc5be424  (thumb)

void FUN_0c5be424(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [8];
  int iStack_68;
  undefined1 auStack_64 [4];
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined1 uStack_3c;
  
  func_0x0c596e18(auStack_70,0,0x58);
  auStack_70[0] = 3;
  func_0x0c596e18(auStack_64,0,0x2c);
  iStack_68 = param_2;
  if (param_2 == 0x15) {
    if (*(char *)(param_1 + 0x1ac) == '\0') {
      return;
    }
    iStack_60 = *(int *)(param_1 + 0x198);
    iStack_5c = *(int *)(param_1 + 0x19c);
    if (iStack_60 == 0 && iStack_5c == 0) {
      return;
    }
    uStack_7c = 0;
    uStack_78 = 0;
    iStack_80 = 0;
    uStack_3c = 4;
    uStack_74 = 0;
    FUN_0ca61a5c(1,&iStack_80);
    iStack_58 = iStack_80 - *(int *)(param_1 + 0x198);
    if (0 < iStack_58) {
      iStack_4c = (*(int *)(param_1 + 0x1a4) * 100) / iStack_58;
      iStack_50 = (*(int *)(param_1 + 0x1a8) * 100) / iStack_58;
      uStack_54 = *(undefined4 *)(param_1 + 0x1a0);
      iStack_48 = (100 - iStack_4c) - iStack_48;
    }
  }
  else {
    if (*(char *)(param_1 + 0x1d0) == '\0') {
      return;
    }
    if (*(int *)(param_1 + 0x1b0) == 0 && *(int *)(param_1 + 0x1b4) == 0) {
      return;
    }
    iStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    FUN_0ca61a5c(1,&iStack_80);
    iStack_5c = *(int *)(param_1 + 0x1b4);
    iVar2 = *(int *)(param_1 + 0x1b8);
    iStack_60 = *(int *)(param_1 + 0x1b0);
    bVar1 = *(int *)(param_1 + 0x1bc) != 0;
    if (bVar1 || iVar2 != 0) {
      uStack_54 = 1;
    }
    else {
      uStack_54 = 2;
    }
    uStack_3c = 6;
    iStack_58 = iStack_80 - iStack_60;
    if (bVar1 || iVar2 != 0) {
      iStack_40 = iVar2 - iStack_60;
    }
    else {
      *(int *)(param_1 + 0x1b8) = iStack_80;
      *(undefined4 *)(param_1 + 0x1bc) = uStack_7c;
      iStack_40 = iStack_58;
    }
    iStack_4c = *(int *)(param_1 + 0x1c0);
    iStack_50 = *(int *)(param_1 + 0x1c4);
    iStack_48 = *(int *)(param_1 + 0x1c8);
    uStack_44 = *(undefined4 *)(param_1 + 0x1cc);
  }
  uVar3 = (uint)uRam2ce06880;
  iVar2 = FUN_0c287554(*(undefined4 *)(param_1 + 400),auStack_70,uVar3);
  iVar2 = uVar3 - iVar2;
  if (iVar2 != 0) {
    iVar2 = -1;
  }
  FUN_0ca4ef40(6,0,0x2cc396d4,0x2cc39260,iVar2,iStack_68,iStack_60,iStack_5c,iStack_58,uStack_54,
               iStack_50,iStack_4c,iStack_48,uStack_44,iStack_40);
  return;
}


