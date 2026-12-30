// FUN_0c300ae8 @ 0xc300ae8  (thumb)

undefined4 FUN_0c300ae8(int param_1,uint param_2,int *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  uVar4 = param_4;
  if (((param_1 != 0) && (param_3 != (int *)0x0)) &&
     (uVar4 = (uint)*(ushort *)(param_1 + 0x1a), param_2 < uVar4)) goto LAB_0c300b04;
  uVar2 = 0x421;
  while( true ) {
    uVar7 = FUN_0c064b8a(0x2c6f0d92,uVar2,0,uVar4,param_4);
LAB_0c300b04:
    iVar1 = (int)((ulonglong)uVar7 >> 0x20);
    uVar4 = *(uint *)((int)uVar7 + 0x1c);
    iVar5 = *(int *)(uVar4 + iVar1 * 8);
    if (iVar5 != 0) break;
    uVar2 = 0x426;
  }
  iVar6 = *(int *)(iVar5 + 0x14);
  iVar1 = func_0x0c434888(*(undefined4 *)(uVar4 + iVar1 * 8 + 4));
  iVar1 = iVar1 + *param_3 + 1 + iVar6;
  *param_3 = iVar1;
  if (*(char *)(iVar5 + 0x18) == '\x01') {
    *param_3 = iVar1 + 0x24;
    param_3[1] = (param_3[1] + *(int *)(iVar5 + 0x14)) - *(int *)(iVar5 + 0x1c);
    uVar4 = param_3[2];
    param_3[2] = uVar4 + 1;
    param_3[3] = param_3[3] + (uint)(0xfffffffe < uVar4);
  }
  else {
    uVar4 = *(int *)(iVar5 + 0x14) + (uint)*(ushort *)(iVar5 + 0x1a) * -8;
    param_3[1] = param_3[1] + uVar4;
    uVar4 = uVar4 >> 3;
    uVar3 = param_3[4];
    param_3[4] = uVar3 + uVar4;
    param_3[5] = param_3[5] + (uint)CARRY4(uVar3,uVar4);
    *param_3 = iVar1 + 0x20;
  }
  return 0;
}


