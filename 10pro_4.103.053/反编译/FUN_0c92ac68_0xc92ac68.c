// FUN_0c92ac68 @ 0xc92ac68  (thumb)

void FUN_0c92ac68(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c9576e8(param_2,param_3);
  if (param_4 != 0) {
    iVar2 = FUN_0c9f4e44(param_4);
    *param_1 = iVar2;
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 1) = 2;
      FUN_0ca4ef40(0x1404,0,0x2ccdf13c,0x2ce0b818,0x2ccdf080,param_3,param_4);
      return;
    }
    uVar3 = 0x2ccdf134;
    if (iVar1 != 0) {
      uVar3 = 0x2ccdf120;
    }
    FUN_0ca4ef40(0x1403,0,0x2ccdf158,0x2ce0b818,0x2ccdf080,param_3,param_4,uVar3);
  }
  *param_1 = iVar1;
  *(bool *)(param_1 + 1) = iVar1 != 0;
  if (iVar1 != 0) {
    FUN_0ca4ef40(0x1404,0,0x2ccdf184,0x2ce0b818,0x2ccdf080,param_3,*(undefined1 *)(iVar1 + 4));
  }
  return;
}


