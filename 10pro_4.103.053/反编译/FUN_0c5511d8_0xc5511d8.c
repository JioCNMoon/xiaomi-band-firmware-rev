// FUN_0c5511d8 @ 0xc5511d8  (thumb)

undefined4 FUN_0c5511d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  bool bVar9;
  
  piVar7 = *(int **)(param_1 + 0x40);
  if ((int *)(param_1 + 0x44) != piVar7) {
    uVar2 = func_0x0c5975d8(param_3);
    do {
      pbVar8 = (byte *)piVar7[4];
      bVar1 = *pbVar8;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        uVar5 = *(uint *)(pbVar8 + 4);
        pbVar3 = *(byte **)(pbVar8 + 8);
      }
      else {
        uVar5 = (uint)(bVar1 >> 1);
        pbVar3 = pbVar8 + 1;
      }
      if ((uVar5 == uVar2) &&
         (iVar4 = FUN_0ca4ed90(pbVar3,param_3,uVar5,(uint)bVar1,param_4), iVar4 == 0)) {
        pbVar8[0x80] = 0;
        return 1;
      }
      piVar6 = (int *)piVar7[1];
      if ((int *)piVar7[1] == (int *)0x0) {
        do {
          piVar6 = (int *)piVar7[2];
          bVar9 = piVar7 == (int *)*piVar6;
          piVar7 = piVar6;
          if (bVar9) break;
          piVar7 = (int *)piVar6[2];
        } while (piVar6 != (int *)*piVar7);
      }
      else {
        do {
          piVar7 = piVar6;
          piVar6 = (int *)*piVar7;
        } while (piVar6 != (int *)0x0);
      }
    } while ((int *)(param_1 + 0x44) != piVar7);
  }
  return 0;
}


