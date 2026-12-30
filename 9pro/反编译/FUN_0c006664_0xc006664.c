// FUN_0c006664 @ 0xc006664  (thumb)

undefined4 FUN_0c006664(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  if (!in_CY || in_ZR) goto LAB_0c00667c;
  BreamLtoData_Init(0x11,0x20080835,param_3,param_4,param_4);
  uVar3 = 0x397;
  param_3 = 0x20080740;
  while( true ) {
    uVar6 = func_0x0c00b744(0x20080871,uVar3);
LAB_0c00667c:
    iVar2 = (int)uVar6;
    if (((int)(uint)*(byte *)(iVar2 + 0x20082d14) >> ((uint)((ulonglong)uVar6 >> 0x20) & 0xff)) <<
        0x1f < 0) break;
    BreamLtoData_Init(0x11,0x20080460);
    uVar3 = 0x398;
    param_3 = 0x20080476;
  }
  if (iVar2 == 1) {
    puVar4 = (undefined1 *)0x200829f0;
  }
  else {
    puVar4 = (undefined1 *)0x20082a58;
  }
  uVar1 = (undefined1)((ulonglong)uVar6 >> 0x20);
  if (iVar2 == 1) {
    *puVar4 = uVar1;
    iVar5 = 0x200829f4;
  }
  else {
    *puVar4 = uVar1;
    iVar5 = 0x20082a5c;
  }
  FUN_0c0065f0(iVar2,param_3 * 0x14 + iVar5,0);
  return 0;
}


