// sc6651_set_cc_curr_3 @ 0xc9584f8  (thumb)

int sc6651_set_cc_curr_3(int param_1)

{
  byte bVar1;
  int iVar2;
  byte abStack_25 [5];
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  bVar1 = FUN_0c957eb4(*(int *)(*(int *)(param_1 + 0x24) + 0x80) + 0x78);
  iVar2 = FUN_0c958348(param_1,1,abStack_25);
  if (-1 < iVar2) {
    iVar2 = *(int *)(param_1 + 0x20);
    uStack_1c = *(undefined2 *)(iVar2 + 8);
    uStack_20 = *(undefined4 *)(iVar2 + 0xc);
    abStack_25[0] = bVar1 | abStack_25[0] & 0xf0;
    uStack_1a = 7;
    abStack_25[1] = 1;
    abStack_25[2] = abStack_25[0];
    iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
    if (-1 < iVar2) {
      return iVar2;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccea64c,0x2ce0dbd8,0x2cbd7260,iVar2);
  return iVar2;
}


