// FUN_0c5f64f4 @ 0xc5f64f4  (thumb)

void FUN_0c5f64f4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = func_0x0c595ce0(0x2cdc4470);
  if ((iVar2 == 1) && (iVar2 = func_0x0c596998(param_2), iVar2 == 0x30)) {
    iVar2 = func_0x0c5976f0(param_2);
    FUN_0c5f622c();
    for (iVar5 = 0; bVar1 = func_0x0c596478(*(undefined4 *)(iVar2 + 0x34)), iVar5 < (int)(uint)bVar1
        ; iVar5 = iVar5 + 1) {
      uVar3 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x34),iVar5);
      iVar4 = func_0x0c596100(uVar3,0,0x5a);
      func_0x0c595d88(uVar3,*(int *)(iVar2 + 0x38) - *(int *)(iVar4 + 0x10),0);
    }
  }
  return;
}


