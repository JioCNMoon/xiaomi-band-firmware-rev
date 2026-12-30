// FUN_0c9db614 @ 0xc9db614  (thumb)

void FUN_0c9db614(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_84 [6];
  undefined2 uStack_7e;
  undefined1 uStack_7c;
  undefined *puStack_70;
  undefined1 *puStack_6c;
  undefined *puStack_64;
  undefined1 auStack_58 [8];
  undefined4 uStack_50;
  int iStack_34;
  int iStack_30;
  
  if (param_1 == 0) {
    return;
  }
  if ((param_2 != 0) && (iVar1 = func_0x0ca01068(param_2), iVar1 == 4)) {
    iVar1 = func_0x0ca013c8(param_2);
    iVar2 = func_0x0ca00438();
    iVar3 = func_0x0ca009b8(iVar1);
    iVar4 = *(int *)(iVar1 + 0x1c);
    iVar1 = *(int *)(iVar1 + 0x20) + (iVar3 >> 1);
    FUN_0c985608(auStack_58);
    iVar4 = iVar4 + (iVar2 >> 1);
    uStack_50 = 0x33;
    iStack_34 = iVar4;
    iStack_30 = iVar1;
    func_0x0ca00c08(auStack_84,0,0x2c);
    uStack_7e = *(undefined2 *)(param_1 + 2);
    puStack_70 = &UNK_0ca46249;
    puStack_64 = &UNK_0ca462d9;
    uStack_7c = 2;
    puStack_6c = auStack_58;
    (*pcRam200eb6e8)(auStack_84);
    (**(code **)(iRam200eb688 + 0x2c))(0x100000,iVar4,iVar1);
    return;
  }
  return;
}


