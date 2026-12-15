// FUN_0c5a1cec @ 0xc5a1cec  (thumb)

void FUN_0c5a1cec(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_118 [260];
  
  (**(code **)(*param_1 + 0x30))(param_1,param_1,0x2cc36e00,0);
  func_0x0c596e18(auStack_118,0,0xff);
  iVar1 = FUN_0c54c588(0x2cc36e00,auStack_118,0x2cd1a488);
  if (0 < iVar1) {
    uVar3 = FUN_0ca48748(auStack_118,0,0x10);
    *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_1 + 0x2e);
    *(undefined8 *)(param_1 + 0x2e) = uVar3;
    FUN_0ca4ef40(6,0,0x2cc36e34,0x2cc36d0c,uVar3);
    return;
  }
  puVar2 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc36e1c,0x2cc36d0c,iVar1,*puVar2);
  return;
}


