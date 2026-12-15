// FUN_0c95a1e0 @ 0xc95a1e0  (thumb)

void FUN_0c95a1e0(int param_1)

{
  int iVar1;
  byte abStack_25 [5];
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  if (*(char *)(param_1 + 0x88) == '\0') {
    return;
  }
  iVar1 = FUN_0c959dd0(param_1,0x5a,abStack_25);
  if (-1 < iVar1) {
    iVar1 = *(int *)(param_1 + 0x20);
    uStack_20 = *(undefined4 *)(iVar1 + 0xc);
    uStack_1a = 7;
    uStack_1c = *(undefined2 *)(iVar1 + 8);
    abStack_25[0] = abStack_25[0] & 0xfe | 1;
    abStack_25[1] = 0x5a;
    abStack_25[2] = abStack_25[0];
    FUN_0c9eb27c(**(undefined4 **)(iVar1 + 4),&uStack_20,abStack_25 + 1,2);
  }
  FUN_0ca4ef40(6,0,0x2cceaddc,0x2ce0de80,0x2cbd7268);
  if (*(char *)(param_1 + 0x88) != '\0') {
    if (*(int *)(param_1 + 0x80) == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x50) / 100;
      iVar1 = FUN_0ca6c144(0,param_1 + 0x70,0xc95a1e1,param_1,iVar1,iVar1 >> 0x1f);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cceadf4,0x2ce0de80,0x2cbd7268,iVar1);
      }
    }
    else {
      FUN_0ca6c348(0,param_1 + 0x70);
      iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x50) / 100;
      FUN_0ca6c144(0,param_1 + 0x70,0xc95a1e1,param_1,iVar1,iVar1 >> 0x1f);
    }
  }
  return;
}


