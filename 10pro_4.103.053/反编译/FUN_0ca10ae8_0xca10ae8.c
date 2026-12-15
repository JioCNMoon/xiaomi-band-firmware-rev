// FUN_0ca10ae8 @ 0xca10ae8  (thumb)

uint FUN_0ca10ae8(int *param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0x148) == '\0') {
    iVar3 = *(int *)(*(int *)(iVar2 + 0x10) + 0x14);
    if ((*(ushort *)(*(int *)(iVar2 + 0x10) + 0x10) & 0xf) == 7) {
      if (*(code **)(iVar3 + 8) != (code *)0x0) {
        uVar1 = (**(code **)(iVar3 + 8))
                          (iVar3,param_4,
                           (uint)(param_1[7] * param_2 + param_3) / *(uint *)(iVar2 + 0x14),0,
                           param_5 / *(uint *)(iVar2 + 0x14),param_4);
        return uVar1 & (int)uVar1 >> 0x1f;
      }
      return 0xffffffda;
    }
    uVar1 = (**(code **)(iVar3 + 0xc))();
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  else {
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}


