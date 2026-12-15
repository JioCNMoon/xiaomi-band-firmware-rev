// FUN_0c555414 @ 0xc555414  (thumb)

byte * FUN_0c555414(int param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  bool bVar8;
  
  piVar6 = *(int **)(param_1 + 0x40);
  if ((int *)(param_1 + 0x44) != piVar6) {
    uVar1 = func_0x0c5975d8(param_2);
    do {
      pbVar7 = (byte *)piVar6[4];
      if ((int)((uint)*pbVar7 << 0x1f) < 0) {
        uVar4 = *(uint *)(pbVar7 + 4);
        pbVar2 = *(byte **)(pbVar7 + 8);
      }
      else {
        uVar4 = (uint)(*pbVar7 >> 1);
        pbVar2 = pbVar7 + 1;
      }
      if ((uVar1 == uVar4) && (iVar3 = FUN_0ca4ed90(pbVar2,param_2,uVar1), iVar3 == 0))
      goto LAB_0c555468;
      piVar5 = (int *)piVar6[1];
      if ((int *)piVar6[1] == (int *)0x0) {
        do {
          piVar5 = (int *)piVar6[2];
          bVar8 = piVar6 == (int *)*piVar5;
          piVar6 = piVar5;
          if (bVar8) break;
          piVar6 = (int *)piVar5[2];
        } while (piVar5 != (int *)*piVar6);
      }
      else {
        do {
          piVar6 = piVar5;
          piVar5 = (int *)*piVar6;
        } while (piVar5 != (int *)0x0);
      }
    } while ((int *)(param_1 + 0x44) != piVar6);
  }
  pbVar7 = (byte *)FUN_0c5550c8(param_1,param_2);
  if (pbVar7 != (byte *)0x0) {
LAB_0c555468:
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(pbVar7 + 0xc);
    }
  }
  return pbVar7;
}


