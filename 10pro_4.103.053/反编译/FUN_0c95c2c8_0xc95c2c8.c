// FUN_0c95c2c8 @ 0xc95c2c8  (thumb)

int FUN_0c95c2c8(int param_1)

{
  int iVar1;
  int iVar2;
  byte abStack_25 [5];
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  abStack_25[0] = 0;
  iVar1 = FUN_0c957eb4(*(int *)(*(int *)(param_1 + 0x24) + 0x80) + 0x120);
  iVar2 = FUN_0c95bf5c(param_1,5,abStack_25);
  if (-1 < iVar2) {
    iVar2 = *(int *)(param_1 + 0x20);
    uStack_1c = *(undefined2 *)(iVar2 + 8);
    uStack_1a = 7;
    uStack_20 = *(undefined4 *)(iVar2 + 0xc);
    abStack_25[0] = abStack_25[0] & 0x9f | (byte)(iVar1 << 5);
    abStack_25[1] = 5;
    abStack_25[2] = abStack_25[0];
    iVar1 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cceb678,iVar2);
  return iVar2;
}


