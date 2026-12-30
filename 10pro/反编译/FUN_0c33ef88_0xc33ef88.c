// FUN_0c33ef88 @ 0xc33ef88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c33ef88(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar3 = param_1;
  iVar4 = param_2;
  uVar5 = param_3;
  uVar6 = param_4;
  FUN_0c130d20(6,0x2cb68444,0x2cd07c14,0x611,param_1,param_2,param_3,param_4);
  uVar2 = FUN_0c67e758((int)((ulonglong)param_1 * 1000000000),
                       param_2 * 1000000000 + (int)((ulonglong)param_1 * 1000000000 >> 0x20),param_3
                       ,param_4);
  uVar1 = FUN_0c67e758((uint)uVar2 + 0xd3b7b284,
                       (int)((ulonglong)uVar2 >> 0x20) - (uint)((uint)uVar2 < 0x2c484d7c),0x1b1bd4,
                       _FUN_0c33f00c);
  if (uVar1 < 0x100) {
    FUN_0c130d20(6,0x2cb684b8,0x2cd07c14,0x61d,uVar1,iVar4,uVar5,uVar6);
    return uVar1;
  }
  FUN_0c130d20(3,0x2cb68470,0x2cd07c14,0x61a,uVar3,iVar4,uVar5,uVar6);
  return 0x90;
}


