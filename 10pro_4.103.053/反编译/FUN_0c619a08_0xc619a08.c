// FUN_0c619a08 @ 0xc619a08  (thumb)

void FUN_0c619a08(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((param_1 == 0) || (*(byte **)(param_1 + 8) == (byte *)0x0)) {
    return;
  }
  uVar2 = (uint)**(byte **)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = uVar2;
  FUN_0ca4ef40(6,0,0x2cc4bb78,0x2cc4a27c,0x2cdc6b94,uVar2);
  if (*(int *)(iVar1 + 0x400) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(iVar1 + 0x400) = 0;
  }
  if (uVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c619a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x30))(iVar1);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc4bb9c,0x2cc4a27c,0x2cdc6b94,uVar3);
  return;
}


