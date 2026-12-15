// sc6651_init_4 @ 0xc95a024  (thumb)

int sc6651_init_4(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  byte abStack_25 [5];
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  bVar1 = FUN_0c957eb4(*(int *)(*(int *)(param_1 + 0x24) + 0x80) + 0x60);
  FUN_0ca4ef40(3,0,0x2ccead18,0x2ce0dd64,0x2cbd7268,param_2);
  iVar2 = FUN_0c959dd0(param_1,0x13,abStack_25);
  if (-1 < iVar2) {
    iVar2 = *(int *)(param_1 + 0x20);
    uStack_20 = *(undefined4 *)(iVar2 + 0xc);
    uStack_1a = 7;
    uStack_1c = *(undefined2 *)(iVar2 + 8);
    abStack_25[0] = bVar1 | abStack_25[0] & 0x80;
    abStack_25[1] = 0x13;
    abStack_25[2] = abStack_25[0];
    iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
    if (-1 < iVar2) {
      return 0;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccead34,0x2ce0dd7c,0x2cbd7268,iVar2);
  return iVar2;
}


