// FUN_0c51dc20 @ 0xc51dc20  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c51dc3e) */

void FUN_0c51dc20(undefined2 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  while( true ) {
    *(undefined2 *)((int)unaff_r6 + 0x3e) = param_1;
    *(short *)(unaff_r7 + 0x3e) = (short)param_3;
    uVar1 = 0xd;
    param_3 = (uint)*(ushort *)((int)unaff_r6 + unaff_r7);
    if (-1 < (int)(param_3 - 0xbc)) goto LAB_0c51dcbe;
    if (!SBORROW4(param_3,0xbc)) break;
    *(undefined2 *)(unaff_r6 + 8) = 0x11;
    *(undefined2 *)(unaff_r7 + 0x3e) = 0xd;
    *(short *)(unaff_r7 + 0x3e) = (short)param_2;
    *(undefined2 *)(unaff_r7 + 0x3e) = 0xd;
    param_1 = 0xd;
    param_4 = uVar1;
  }
  puVar6 = (undefined4 *)0x0;
  func_0x0c4c8980(0xd,param_2,param_3);
  puVar7 = (undefined4 *)(param_3 + 0x19);
  do {
    puVar8 = puVar7 + 4;
    uVar1 = *puVar6;
    uVar3 = puVar6[1];
    uVar4 = puVar6[2];
    uVar5 = puVar6[3];
    puVar9 = puVar6 + 4;
    puVar6 = puVar6 + 4;
    *puVar7 = uVar1;
    puVar7[1] = uVar3;
    puVar7[2] = uVar4;
    puVar7[3] = uVar5;
    puVar7 = puVar8;
  } while (puVar9 != unaff_r6);
  *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
  iVar2 = FUN_0c9ae7d4(0xd0000006,0x2cba48a8);
  *(int *)(param_3 + 0x4a4) = iVar2;
  if (iVar2 != 0) {
    return;
  }
  uVar1 = 3;
  param_4 = 0x2cd2d788;
LAB_0c51dcbe:
  FUN_0c130d20(uVar1,0x2cbc5c5c,0x2cbc5c48,param_4);
  return;
}


