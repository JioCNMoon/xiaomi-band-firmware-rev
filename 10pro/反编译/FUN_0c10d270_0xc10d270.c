// FUN_0c10d270 @ 0xc10d270  (thumb)

code * FUN_0c10d270(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  code *unaff_r4;
  undefined4 *puVar7;
  int unaff_r5;
  byte *pbVar8;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  byte *pbVar9;
  byte *pbVar10;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) == 0)) {
LAB_0c10d322:
    FUN_0c124180(0x2cb26e6c,0x4d6,0);
LAB_0c10d32e:
    FUN_0c124180(0x2cb26e6c,0x4d9,0);
LAB_0c10d33a:
    FUN_0c124180(0x2cb26e6c,0x4e3,0);
    param_2 = unaff_r5;
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
    if ((iVar5 == 0) || (pbVar8 = *(byte **)(param_1 + 0x14), pbVar8 == (byte *)0x0))
    goto LAB_0c10d32e;
    if (1 < *pbVar8) {
      FUN_0c124180(0x2cb26e6c,0x4dc,0);
      return (code *)0xfffffff4;
    }
    iVar5 = *(int *)(iVar5 + (uint)*pbVar8 * 8);
    if ((iVar5 == 0) || (iVar5 = *(int *)(iVar5 + 0x10), iVar5 == 0)) {
      FUN_0c124180(0x2cb26e6c,0x4df,0);
      goto LAB_0c10d322;
    }
    unaff_r5 = param_2;
    if ((param_2 == 0) || (*(int *)(param_2 + 0x14) != 0)) goto LAB_0c10d33a;
    puVar2 = (undefined4 *)report_screen_on_count_power_event(0x28);
    if (puVar2 == (undefined4 *)0x0) {
      return (code *)0xfffffff4;
    }
    puVar1 = puVar2;
    pbVar10 = pbVar8;
    do {
      pbVar9 = pbVar10;
      puVar7 = puVar1;
      uVar3 = *(undefined4 *)(pbVar9 + 4);
      uVar4 = *(undefined4 *)(pbVar9 + 8);
      uVar6 = *(undefined4 *)(pbVar9 + 0xc);
      pbVar10 = pbVar9 + 0x10;
      *puVar7 = *(undefined4 *)pbVar9;
      puVar7[1] = uVar3;
      puVar7[2] = uVar4;
      puVar7[3] = uVar6;
      puVar1 = puVar7 + 4;
    } while (pbVar10 != pbVar8 + 0x20);
    uVar3 = *(undefined4 *)(pbVar9 + 0x14);
    puVar7[4] = *(undefined4 *)pbVar10;
    puVar7[5] = uVar3;
    puVar2[7] = 0;
    unaff_r4 = *(code **)(iVar5 + 0x30);
    if ((unaff_r4 == (code *)0x0) ||
       (unaff_r4 = (code *)(*unaff_r4)(pbVar8 + 8,puVar2 + 2), unaff_r8 = puVar2,
       unaff_r10 = (undefined4 *)0x0, -1 < (int)unaff_r4)) goto LAB_0c10d30c;
  }
  puVar2 = unaff_r10;
  aod_alarm_cb(unaff_r8);
LAB_0c10d30c:
  *(undefined4 **)(param_2 + 0x14) = puVar2;
  return unaff_r4;
}


