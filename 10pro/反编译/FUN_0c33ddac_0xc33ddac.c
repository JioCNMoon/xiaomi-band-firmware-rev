// FUN_0c33ddac @ 0xc33ddac  (thumb)

void FUN_0c33ddac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x574) + 0xc4))();
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x470) != '\x02') goto LAB_0c33ddc6;
    FUN_0c33d698(param_1);
  }
  if (*(char *)(param_1 + 0x470) == '\x02') {
    return;
  }
LAB_0c33ddc6:
  pcVar2 = *(code **)(*(int *)(param_1 + 0x574) + 0x50);
  (*pcVar2)(param_1,0,param_3,pcVar2,param_4);
  return;
}


