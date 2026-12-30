// FUN_0c46b250 @ 0xc46b250  (thumb)

void FUN_0c46b250(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)param_5;
  if ((param_1 != 0) && (*(byte *)(param_1 + 0xd73) != uVar3)) {
    uVar4 = param_1;
    if ((*(char *)(param_1 + 6) != '\0') && (uVar2 = (uint)*(byte *)(param_1 + 7), uVar2 == 0)) {
      uVar4 = uVar3;
      FUN_0c461c20(*(undefined4 *)(param_1 + 0xc),0x12,param_3,param_4,uVar3,0,param_3,param_4);
      param_2 = uVar2;
    }
    uVar1 = FUN_0c486a24(param_3,param_4,1000000000,0,uVar4,param_2);
    city_list_create(2,0x2c75e582,0x2c7993c6,0x49,0x2c75e582,uVar3,uVar1);
    *(byte *)(param_1 + 0xd73) = param_5;
  }
  return;
}


