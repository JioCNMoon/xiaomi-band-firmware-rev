// sc6651_init @ 0xc95a025  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sc6651_init(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  byte abStack_25 [5];
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  bVar2 = func_0x0c957eb4(*(int *)(*(int *)(param_1 + 0x24) + 0x80) + 0x60);
  uVar1 = _DAT_0c95a0d0;
  func_0x0ca4ef40(3,0,_DAT_0c95a0c4,_DAT_0c95a0c0,_DAT_0c95a0d0,param_2);
  iVar3 = func_0x0c959dd0(param_1,0x13,abStack_25);
  if (-1 < iVar3) {
    iVar3 = *(int *)(param_1 + 0x20);
    uStack_20 = *(undefined4 *)(iVar3 + 0xc);
    uStack_1a = 7;
    uStack_1c = *(undefined2 *)(iVar3 + 8);
    abStack_25[0] = bVar2 | abStack_25[0] & 0x80;
    abStack_25[1] = 0x13;
    abStack_25[2] = abStack_25[0];
    iVar3 = func_0x0c9eb27c(**(undefined4 **)(iVar3 + 4),&uStack_20,abStack_25 + 1,2);
    if (-1 < iVar3) {
      return 0;
    }
  }
  func_0x0ca4ef40(3,0,_DAT_0c95a0cc,_DAT_0c95a0c8,uVar1,iVar3);
  return iVar3;
}


