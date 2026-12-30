// FUN_0c12d8e0 @ 0xc12d8e0  (thumb)

void FUN_0c12d8e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x58);
    if ((int)(uint)(iVar1 == 0) <= *(int *)(param_1 + 0x5c)) {
      while (iVar1 = FUN_0c0ed380(param_1 + 0x18,iVar1), iVar1 == -4) {
        iVar1 = *(int *)(param_1 + 0x58);
      }
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    return;
  }
  uVar3 = 0xc12d91d;
  iVar1 = FUN_0c124180(0x2cb2a264,0x127,0);
  pcVar2 = *(code **)(*(int *)(iVar1 + 0x18) + 0xc);
  (*pcVar2)(*(int *)(iVar1 + 0x18),iVar1 + 0x20,*(undefined4 *)(iVar1 + 0x1c),pcVar2,param_4,0,
            &stack0xfffffff0,uVar3);
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  return;
}


