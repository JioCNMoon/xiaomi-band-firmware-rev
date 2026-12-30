// FUN_0c46ff28 @ 0xc46ff28  (thumb)

void FUN_0c46ff28(uint *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  
  uVar10 = CONCAT44(param_2,param_4);
  if (*(short *)((int)param_1 + 0xe) == 3) goto LAB_0c46ff48;
  uVar3 = 0;
  uVar2 = 0x4a3;
  while( true ) {
    uVar10 = FUN_0c064b8a(0x2c7071bf,uVar2,uVar3);
LAB_0c46ff48:
    uVar1 = *(ushort *)((int)((ulonglong)uVar10 >> 0x20) + 0xe);
    uVar3 = uVar1 & 0x400;
    if ((uVar1 & 0x400) != 0) break;
    uVar2 = 0x4a4;
  }
  uVar4 = param_1[1];
  if (uVar4 <= *param_1) {
    if (uVar4 == 0) {
      param_1[1] = 0x10;
      uVar4 = FUN_0c354860((int)uVar10,0x200);
    }
    else {
      uVar7 = uVar4 + (uVar4 + 1 >> 1);
      param_1[1] = uVar7;
      uVar4 = FUN_0c35d270((int)uVar10,param_1[2],uVar4 << 5,uVar7 * 0x20);
    }
    param_1[2] = uVar4;
  }
  uVar4 = param_1[2];
  puVar9 = (undefined4 *)(uVar4 + *param_1 * 0x20);
  uVar2 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  *puVar9 = *param_2;
  puVar9[1] = uVar2;
  puVar9[2] = uVar5;
  puVar9[3] = uVar6;
  *(undefined2 *)((int)param_2 + 0xe) = 0;
  iVar8 = uVar4 + *param_1 * 0x20;
  uVar2 = param_3[1];
  uVar5 = param_3[2];
  uVar6 = param_3[3];
  *(undefined4 *)(iVar8 + 0x10) = *param_3;
  *(undefined4 *)(iVar8 + 0x14) = uVar2;
  *(undefined4 *)(iVar8 + 0x18) = uVar5;
  *(undefined4 *)(iVar8 + 0x1c) = uVar6;
  *(undefined2 *)((int)param_3 + 0xe) = 0;
  *param_1 = *param_1 + 1;
  return;
}


