// sc6651_voltage @ 0xc95861d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sc6651_voltage(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  uVar2 = func_0x0c957eb4(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x80));
  iVar3 = func_0x0c958348(param_1,3,&uStack_25);
  if (-1 < iVar3) {
    iVar3 = *(int *)(param_1 + 0x20);
    uStack_1a = 7;
    uStack_1c = *(undefined2 *)(iVar3 + 8);
    uStack_20 = *(undefined4 *)(iVar3 + 0xc);
    uStack_24 = 3;
    uStack_25 = uVar2;
    uStack_23 = uVar2;
    iVar3 = func_0x0c9eb27c(**(undefined4 **)(iVar3 + 4),&uStack_20,&uStack_24,2);
    if (-1 < iVar3) {
      return iVar3;
    }
  }
  uVar1 = _DAT_0c9586a0;
  func_0x0ca4ef40(3,0,_DAT_0c9586a8,_DAT_0c9586a4,_DAT_0c9586a0,iVar3);
  func_0x0ca4ef40(3,0,_DAT_0c9586b0,_DAT_0c9586ac,uVar1,iVar3);
  return iVar3;
}


