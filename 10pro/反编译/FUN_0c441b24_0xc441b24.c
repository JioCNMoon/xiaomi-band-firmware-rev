// FUN_0c441b24 @ 0xc441b24  (thumb)

void FUN_0c441b24(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 auStack_44 [6];
  undefined2 uStack_3e;
  undefined *puStack_30;
  undefined *puStack_24;
  
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c8ce8(param_1);
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  if ((puVar5 != (undefined4 *)0x0) && (iVar1 == 4)) {
    iVar1 = func_0x0c4c8100();
    iVar3 = func_0x0c4c79b0(iVar2);
    iVar4 = *(int *)(iVar2 + 0x1c);
    iVar2 = *(int *)(iVar2 + 0x20);
    FUN_0c43eac8(puVar5,8);
    uRam2010fda0 = *puVar5;
    uRam2010fda4 = puVar5[1];
    FUN_0c440650(0);
    FUN_0c440668();
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_3e = 0x26;
    puStack_30 = &UNK_0ca46249;
    puStack_24 = &UNK_0ca462d9;
    (*pcRam200eb6e4)(auStack_44);
    (**(code **)(iRam200eb688 + 0x2c))(0x100000,iVar4 + (iVar1 >> 1),iVar2 + (iVar3 >> 1));
    return;
  }
  return;
}


