// FUN_0c930bb8 @ 0xc930bb8  (thumb)

uint * FUN_0c930bb8(uint *param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iStack_30;
  uint *puStack_2c;
  undefined1 auStack_28 [8];
  undefined4 uStack_20;
  
  if (param_1 == (uint *)0x0) {
    uStack_20 = 0x72;
    FUN_0ca4ef40(3,0,0x2cce0ad0,0x2cce0a8c);
  }
  if (param_2 == 0) {
    uStack_20 = 0x73;
    FUN_0ca4ef40(3,0,0x2cce0ad0,0x2cce0a8c);
  }
  if ((int)param_3 < 1) {
    uStack_20 = 0x74;
    FUN_0ca4ef40(3,0,0x2cce0ad0,0x2cce0a8c);
  }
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


