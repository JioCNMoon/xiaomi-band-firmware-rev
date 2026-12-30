// FUN_0c0240ec @ 0xc0240ec  (thumb)

undefined4 FUN_0c0240ec(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  if (!in_CY || in_ZR) goto LAB_0c024104;
  FUN_0c028c48(0x11,0x2009e664);
  uVar3 = 0x397;
  param_3 = 0x2009e56f;
  while( true ) {
    uVar6 = func_0x0c02933c(0x200b0548,uVar3,param_3);
LAB_0c024104:
    iVar2 = (int)uVar6;
    if (((int)(uint)*(byte *)(iVar2 + 0x200b27f8) >> ((uint)((ulonglong)uVar6 >> 0x20) & 0xff)) <<
        0x1f < 0) break;
    FUN_0c028c48(0x11,0x2009e28f);
    uVar3 = 0x398;
    param_3 = 0x2009e2a5;
  }
  if (iVar2 == 1) {
    puVar5 = (undefined1 *)0x200b2548;
  }
  else {
    puVar5 = (undefined1 *)0x200b24f4;
  }
  uVar1 = (undefined1)((ulonglong)uVar6 >> 0x20);
  if (iVar2 == 1) {
    *puVar5 = uVar1;
    iVar4 = 0x200b254c;
  }
  else {
    *puVar5 = uVar1;
    iVar4 = 0x200b24f8;
  }
  eJC(iVar2,param_3 * 0x14 + iVar4,0);
  return 0;
}


