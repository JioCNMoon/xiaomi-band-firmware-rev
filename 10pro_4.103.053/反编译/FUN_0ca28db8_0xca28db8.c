// FUN_0ca28db8 @ 0xca28db8  (thumb)

uint * FUN_0ca28db8(uint *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iStack_30;
  uint *puStack_2c;
  undefined1 auStack_28 [20];
  
  iStack_30 = param_2;
  puStack_2c = param_3;
  if (param_1 == (uint *)0x0) {
    puVar1 = param_1;
    FUN_0ca3dfe4(0x2ccf9fa8,0x91,0);
  }
  else if ((param_2 == 0) && (param_3 != (uint *)0x0)) {
    puVar1 = (uint *)0xfffffff2;
  }
  else {
    puVar1 = (uint *)(*param_1 & 1);
    if (puVar1 == (uint *)0x0) {
      puVar1 = (uint *)0xfffffff7;
    }
    else {
      uVar3 = param_1[4];
      if ((uVar3 != 0) && (iVar2 = *(int *)(uVar3 + 0x14), iVar2 != 0)) {
        if (*(int *)(iVar2 + 0x20) == 0) {
          if ((*(code **)(iVar2 + 8) != (code *)0x0) && (puVar1 = param_3, param_3 != (uint *)0x0))
          {
            if ((int)param_3 < 0) {
              puVar1 = (uint *)0xffffffea;
            }
            else {
              puVar1 = (uint *)(**(code **)(iVar2 + 8))(param_1);
            }
          }
        }
        else {
          puVar1 = (uint *)FUN_0ca2a190(auStack_28,&iStack_30,1);
          if (puVar1 == (uint *)0x0) {
            puVar1 = (uint *)(**(code **)(*(int *)(uVar3 + 0x14) + 0x20))(param_1,auStack_28);
          }
        }
      }
    }
  }
  return puVar1;
}


