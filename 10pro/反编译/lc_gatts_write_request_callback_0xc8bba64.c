// lc_gatts_write_request_callback @ 0xc8bba64  (FUN_0c3a2658)

void lc_gatts_write_request_callback(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = param_1[3];
  uVar4 = iVar1 + 1;
  if (uVar4 <= (uint)param_1[4]) {
LAB_0c8bba74:
    param_1[3] = uVar4;
    return;
  }
  uVar4 = param_1[2];
  if (uVar4 == 0) goto LAB_0c8bbab4;
  iVar2 = param_1[4] - uVar4;
  uVar3 = iVar2 + (iVar2 + 1U >> 1);
  do {
    iVar1 = iVar1 - uVar4;
    uVar5 = iVar1 + 1U;
    if (iVar1 + 1U < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      func_0x0c138ff8(uVar4);
      param_1[2] = 0;
      param_1[3] = iVar1;
      param_1[4] = 0;
    }
    else {
      iVar2 = func_0x0c139090(uVar4,uVar5);
      uVar4 = iVar2 + iVar1 + 1;
      param_1[2] = iVar2;
      param_1[3] = iVar2 + iVar1;
      param_1[4] = uVar5 + iVar2;
      if (uVar4 <= uVar5 + iVar2) goto LAB_0c8bba74;
    }
    iVar1 = func_0x0c124180(0x2cc8eb74,0x81,0);
LAB_0c8bbab4:
    if (*param_1 == 0) {
      iVar2 = func_0x0c689664(1);
      uVar4 = param_1[2];
      iVar1 = param_1[3];
      *param_1 = iVar2;
      param_1[1] = iVar2;
    }
    uVar3 = param_1[5];
  } while( true );
}


