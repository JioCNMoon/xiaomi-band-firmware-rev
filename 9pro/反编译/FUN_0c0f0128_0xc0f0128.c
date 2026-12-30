// FUN_0c0f0128 @ 0xc0f0128  (thumb)

undefined4 FUN_0c0f0128(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  puVar5 = (undefined4 *)param_1[3];
  uVar1 = *puVar5;
  iVar4 = param_2;
  FUN_0c06b0e8(6,0x2c6473a5,0x2c7439c5,0x2c649bab,uVar1,param_2);
  iVar2 = 0;
  while( true ) {
    if ((int)puVar5[1] <= iVar2) {
      FUN_0c06b0e8(6,0x2c6473c1,0x2c7439c5,0x2c649bab,uVar1,iVar4);
      return 0xffffffff;
    }
    iVar6 = puVar5[2] + iVar2 * 0xc;
    if (*(int *)(puVar5[2] + iVar2 * 0xc) == param_2) break;
    iVar2 = iVar2 + 1;
  }
  pcVar3 = *(code **)(iVar6 + 4);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(*param_1);
  }
  iVar4 = *(int *)(iVar6 + 8);
  if (iVar4 != 0) {
    iVar2 = param_1[3];
    param_1[2] = iVar2;
    param_1[3] = iVar4;
    pcVar3 = *(code **)(iVar2 + 0x10);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(*param_1);
    }
    if ((*(code **)(param_1[3] + 0xc) != (code *)0x0) &&
       (iVar4 = (**(code **)(param_1[3] + 0xc))(*param_1), iVar4 != 0)) {
      param_1[3] = param_1[1];
      (**(code **)(param_1[1] + 0xc))(*param_1);
    }
  }
  return 0;
}


