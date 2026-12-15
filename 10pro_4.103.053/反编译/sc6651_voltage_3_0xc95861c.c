// sc6651_voltage_3 @ 0xc95861c  (thumb)

int sc6651_voltage_3(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  uVar1 = FUN_0c957eb4(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x80));
  iVar2 = FUN_0c958348(param_1,3,&uStack_25);
  if (-1 < iVar2) {
    iVar2 = *(int *)(param_1 + 0x20);
    uStack_1a = 7;
    uStack_1c = *(undefined2 *)(iVar2 + 8);
    uStack_20 = *(undefined4 *)(iVar2 + 0xc);
    uStack_24 = 3;
    uStack_25 = uVar1;
    uStack_23 = uVar1;
    iVar2 = FUN_0c9eb27c(**(undefined4 **)(iVar2 + 4),&uStack_20,&uStack_24,2);
    if (-1 < iVar2) {
      return iVar2;
    }
  }
  FUN_0ca4ef40(3,0,0x2ccea688,0x2ce0dbb4,0x2cbd7260,iVar2);
  FUN_0ca4ef40(3,0,0x2ccea6a8,0x2ce0dbc8,0x2cbd7260,iVar2);
  return iVar2;
}


