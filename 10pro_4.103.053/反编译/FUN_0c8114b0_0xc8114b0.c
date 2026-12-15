// FUN_0c8114b0 @ 0xc8114b0  (thumb)

void FUN_0c8114b0(undefined4 param_1,int *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_2 != (int *)0x0) && (iVar2 = *param_2, iVar2 != 0)) {
    if (iVar2 != 0) {
      if (*(byte *)(iVar2 + 0x198) != param_3) {
        *(char *)(iVar2 + 0x198) = (char)param_3;
        if (param_3 != 0) {
          uVar1 = (**(code **)(*(int *)(iVar2 + 0x74) + 0x5c))();
          func_0x0c596508(iVar2 + 0xd8,uVar1);
          uVar1 = (**(code **)(*(int *)(iVar2 + 0x74) + 0x60))();
          func_0x0c596508(iVar2 + 0xf8,uVar1);
        }
        FUN_0ca4ef40(6,0,0x2ccacd10,0x2ccac298,0x2cdeb29c,param_3);
      }
      return;
    }
    return;
  }
  return;
}


