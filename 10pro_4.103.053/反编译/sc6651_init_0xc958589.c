// sc6651_init @ 0xc958589  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sc6651_init(int param_1)

{
  byte bVar1;
  int iVar2;
  byte abStack_25 [5];
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  bVar1 = func_0x0c957eb4(*(int *)(*(int *)(param_1 + 0x24) + 0x80) + 0x60);
  iVar2 = func_0x0c958348(param_1,4,abStack_25);
  if (-1 < iVar2) {
    iVar2 = *(int *)(param_1 + 0x20);
    uStack_1c = *(undefined2 *)(iVar2 + 8);
    uStack_20 = *(undefined4 *)(iVar2 + 0xc);
    abStack_25[0] = bVar1 | abStack_25[0] & 0x80;
    uStack_1a = 7;
    abStack_25[1] = 4;
    abStack_25[2] = abStack_25[0];
    iVar2 = func_0x0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,abStack_25 + 1,2);
    if (-1 < iVar2) {
      return iVar2;
    }
  }
  func_0x0ca4ef40(3,0,_DAT_0c958618,_DAT_0c958614,_DAT_0c958610,iVar2);
  return iVar2;
}


