// FUN_0c1471d8 @ 0xc1471d8  (thumb)

void FUN_0c1471d8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_20 [16];
  
  if (param_1 != 0) {
    if (3 < *(byte *)(param_1 + 1) - 7) {
      FUN_0c175ce8(2,0x2cbdaad0,0x22e,0x2cd812b4,0x2cbdad2c);
      return;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x10) + param_2 * 4) = param_3;
    iVar1 = *(int *)(param_1 + 0x18);
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_0c172d78(auStack_20,0,0,*(ushort *)(param_1 + 4) - 1,*(ushort *)(param_1 + 6) - 1);
      (**(code **)(iVar1 + 0x10))(param_1,auStack_20);
    }
  }
  return;
}


