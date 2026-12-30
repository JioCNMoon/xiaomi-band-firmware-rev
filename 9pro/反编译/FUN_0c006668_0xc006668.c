// FUN_0c006668 @ 0xc006668  (thumb)

undefined4 FUN_0c006668(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined8 uVar7;
  
  BreamLtoData_Init(0x11,0x20080835);
  uVar3 = 0x397;
  iVar4 = 0x20080740;
  while (uVar7 = func_0x0c00b744(0x20080871,uVar3), iVar2 = (int)uVar7,
        -1 < ((int)(uint)*(byte *)(iVar2 + 0x20082d14) >> ((uint)((ulonglong)uVar7 >> 0x20) & 0xff))
             << 0x1f) {
    BreamLtoData_Init(0x11,0x20080460);
    uVar3 = 0x398;
    iVar4 = 0x20080476;
  }
  if (iVar2 == 1) {
    puVar5 = (undefined1 *)0x200829f0;
  }
  else {
    puVar5 = (undefined1 *)0x20082a58;
  }
  uVar1 = (undefined1)((ulonglong)uVar7 >> 0x20);
  if (iVar2 == 1) {
    *puVar5 = uVar1;
    iVar6 = 0x200829f4;
  }
  else {
    *puVar5 = uVar1;
    iVar6 = 0x20082a5c;
  }
  FUN_0c0065f0(iVar2,iVar4 * 0x14 + iVar6,0);
  return 0;
}


