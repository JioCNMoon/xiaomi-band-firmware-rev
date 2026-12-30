// FUN_0c4ef350 @ 0xc4ef350  (thumb)

void FUN_0c4ef350(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int aiStack_1f0 [2];
  char acStack_1e8 [8];
  int iStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  int iStack_1c8;
  int iStack_1c4;
  undefined1 auStack_1c0 [296];
  int iStack_98;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  undefined1 uStack_80;
  
  piVar4 = *(int **)(param_1 + 0xc);
  iVar5 = *piVar4;
  bVar1 = *(byte *)(piVar4 + 2);
  uVar2 = (undefined1)piVar4[6];
  iStack_1e0 = *piVar4;
  iStack_1dc = piVar4[1];
  iStack_1d8 = piVar4[2];
  iStack_1d4 = piVar4[3];
  iStack_1d0 = piVar4[4];
  iStack_1cc = piVar4[5];
  iStack_1c8 = piVar4[6];
  iStack_1c4 = piVar4[7];
  readjust_scroll(aiStack_1f0,0xc);
  readjust_scroll(acStack_1e8,1);
  if ((iVar5 == 0x11) || (iVar5 == 10)) {
    iVar3 = FUN_0c31afe0(0x2cbbcf9c,0);
    if (iVar3 == 0) {
      FUN_0c9d9c64(6);
      func_0x0c4c8980(auStack_1c0,0,0x1a0);
      iStack_90 = iStack_1d8;
      iStack_8c = iStack_1d4;
      iStack_88 = iStack_1d0;
      iStack_84 = iStack_1cc;
      iStack_98 = iVar5;
      uStack_80 = uVar2;
      FUN_0c4ee2c0(0x33,0,0,1,auStack_1c0);
      return;
    }
  }
  else if (((iVar5 == 6) && (acStack_1e8[0] == '\x02')) && (aiStack_1f0[0] << 8 < 0)) {
    CURLOPT_USERPWD(0);
    FUN_0c50d7cc(1);
    FUN_0c4bb738(6,iStack_1cc,iStack_1d8,iStack_1d4,iStack_1d0,iStack_1cc,uVar2);
    func_0x0c4c7ed0(&UNK_0c5b0ae5,200,0);
    FUN_0c50d7cc(0);
    return;
  }
  if (bVar1 - 1 < 10) {
    FUN_0c9d9c64(6);
    CURLOPT_USERPWD(0);
    FUN_0c50d7cc(1);
    FUN_0c4bb738(iVar5,iStack_1cc,iStack_1d8,iStack_1d4,iStack_1d0,iStack_1cc,uVar2);
    FUN_0c50d7cc(0);
    return;
  }
  CURLOPT_USERPWD(0);
  FUN_0c50d7cc(1);
  FUN_0c4bb738(iVar5,iStack_1cc,iStack_1d8,iStack_1d4,iStack_1d0,iStack_1cc,uVar2);
  func_0x0c4c7ed0(&UNK_0c5b0b35,200,0);
  FUN_0c50d7cc(0);
  return;
}


