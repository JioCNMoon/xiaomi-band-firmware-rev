// FUN_0c6112b4 @ 0xc6112b4  (thumb)

void FUN_0c6112b4(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_4 + 1;
  uVar3 = param_4;
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  if (iVar2 != 0) {
    uVar3 = uVar3 << 0x10;
  }
  uVar1 = param_3 << 0x18 | param_2 << 7 | uVar3;
  if (param_3 < 0x100) {
    FUN_0c60d9bc(param_1,uVar1 | 0x4e,iVar2,uVar3,param_4);
    *(char *)(param_1 + 0x34) = (char)param_2 + '\x01';
    return;
  }
  FUN_0c60d9bc(param_1,uVar1 | 0x804e,iVar2,uVar3,param_4);
  FUN_0c60d9bc(param_1,(param_3 >> 8) << 7 | 0x52);
  *(char *)(param_1 + 0x34) = (char)param_2 + '\x01';
  return;
}


