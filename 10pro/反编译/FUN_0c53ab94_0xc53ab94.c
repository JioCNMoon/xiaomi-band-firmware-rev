// FUN_0c53ab94 @ 0xc53ab94  (thumb)

void FUN_0c53ab94(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_30;
  undefined *puStack_24;
  
  uVar1 = func_0x0c4c79e0();
  iVar2 = func_0x0c4c8210(param_1);
  iVar3 = func_0x0c4c8310(param_1);
  iVar4 = func_0x0c4c8da8(param_1);
  if (iVar2 == 7) {
    if (*(int *)(iVar3 + 0x38) != 0) {
      *(int *)(iRam20119b58 + 8) = iVar3;
      uVar5 = *(undefined4 *)(iVar3 + 0x38);
      func_0x0c4c85c8(uVar5,0xd84ff,0);
      func_0x0c4c7d08(uVar5,0xff,0);
    }
    func_0x0c4c8980(auStack_44,0,0x2c);
    uStack_40 = 0x20005;
    uStack_3c = 9;
    puStack_30 = &UNK_0c5f8841;
    puStack_24 = &UNK_0ca4621d;
    uStack_38 = uVar1;
    (*pcRam200eb6e4)(auStack_44);
    return;
  }
  if (iVar2 != 0x47) {
    return;
  }
  *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar3 + 0x20);
  FUN_0c53aa50();
  return;
}


