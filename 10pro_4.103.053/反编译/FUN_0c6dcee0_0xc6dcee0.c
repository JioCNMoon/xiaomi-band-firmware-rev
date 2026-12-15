// FUN_0c6dcee0 @ 0xc6dcee0  (thumb)

int * FUN_0c6dcee0(int *param_1)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 auStack_d8 [16];
  undefined2 uStack_c8;
  undefined1 uStack_c0;
  undefined4 uStack_58;
  undefined1 *puStack_54;
  undefined1 auStack_50 [56];
  undefined4 uStack_18;
  uint uStack_14;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0xc)) {
    return param_1;
  }
  uStack_14 = (uint)*(byte *)param_1[2];
  switch(uStack_14) {
  case 1:
  case 5:
    iVar4 = FUN_0c6e00c8();
    uStack_18 = 0x2cdd33e4;
    param_1 = (int *)FUN_0ca4ef40(6,0,0x2cc70a40,0x2cc6f468);
    if (iVar4 != 0) {
      uVar5 = 1;
code_r0x0c6dcf30:
      if (iVar4 == 0) {
        return (int *)0x6;
      }
      func_0x0c596e18(auStack_d8,0,0xc0);
      uStack_c8 = 0x39;
      auStack_d8[0] = 0x1d;
      uStack_c0 = uVar5;
      iVar4 = FUN_0c9875a0(iVar4,auStack_d8,&UNK_0c9858f1,0,0);
      return (int *)(uint)(iVar4 < 1);
    }
    break;
  case 2:
  case 3:
  case 6:
  case 7:
    iVar4 = FUN_0c6e00c8();
    uStack_18 = 0x2cdd33e4;
    param_1 = (int *)FUN_0ca4ef40(6,0,0x2cc70a20,0x2cc6f468);
    if (iVar4 != 0) {
      uVar5 = 0;
      goto code_r0x0c6dcf30;
    }
    break;
  case 4:
    uStack_18 = 0x2cdd33e4;
    FUN_0ca4ef40(6,0,0x2cc70a5c,0x2cc6f468);
    cVar1 = FUN_0c54c948(0x2cc6fb48,0);
    if ((cVar1 != '\0') && (pcVar3 = (char *)ps_record_2(1,0x10), pcVar3 != (char *)0x0)) {
      *pcVar3 = cVar1;
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3[8] = '\0';
      pcVar3[9] = '\0';
      pcVar3[10] = '\0';
      pcVar3[0xb] = '\0';
      pcVar3[0xc] = -1;
      pcVar3[0xd] = -1;
      pcVar3[0xe] = -1;
      pcVar3[0xf] = -1;
      FUN_0c6e325c(0xc6db2bd,0xc6daafd);
    }
    func_0x0c596e18(auStack_50,0,0x40);
    piVar2 = (int *)FUN_0c6e283c(auStack_50,0x40);
    if (piVar2 == (int *)0x0) {
      uStack_58 = 0x2cdd2e10;
      puStack_54 = auStack_50;
      FUN_0ca4ef40(6,0,0x2cc702c4,0x2cc6f468);
      piVar2 = (int *)ps_record_2(1,0x4c);
      if (piVar2 != (int *)0x0) {
        FUN_0ca4ecfc(piVar2,auStack_50,0x40);
        piVar2[0x10] = 0;
        piVar2[0x11] = 0;
        piVar2[0x12] = -1;
        piVar2 = (int *)FUN_0c6e325c(0xc6dafa5,0xc6da691,piVar2);
        return piVar2;
      }
    }
    return piVar2;
  }
  return param_1;
}


