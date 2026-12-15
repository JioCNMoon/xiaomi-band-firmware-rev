// FUN_0ca10a84 @ 0xca10a84  (thumb)

uint FUN_0ca10a84(int *param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(*param_1 + 0x10);
  uVar2 = *(uint *)(*param_1 + 0x14);
  param_5 = param_5 / uVar2;
  uVar2 = (uint)(param_1[7] * param_2 + param_3) / uVar2;
  iVar3 = *(int *)(iVar1 + 0x14);
  if ((*(ushort *)(iVar1 + 0x10) & 0xf) != 7) {
    uVar2 = (**(code **)(iVar3 + 8))(iVar1,param_4,uVar2,0,param_5);
    return uVar2 & (int)uVar2 >> 0x1f;
  }
  if (*(code **)(iVar3 + 4) != (code *)0x0) {
    uVar2 = (**(code **)(iVar3 + 4))(iVar3,param_5,uVar2,0,param_5,param_4);
    return uVar2 & (int)uVar2 >> 0x1f;
  }
  return 0xffffffda;
}


