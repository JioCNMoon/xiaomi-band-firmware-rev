// FUN_0c3332e4 @ 0xc3332e4  (thumb)

int FUN_0c3332e4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if ((param_1 == (undefined4 *)0x0) ||
     (puVar5 = (undefined4 *)param_1[4], puVar5 == (undefined4 *)0x0)) {
    FUN_0c130d20(3,0x2cb62a78,0x2cb62860);
  }
  else {
    uVar8 = puVar5[1];
    do {
      puVar6 = puVar5;
      uVar2 = *puVar6;
      uVar9 = (uint)*(byte *)(puVar6 + 5);
      uVar10 = uVar8;
      FUN_0c130d20(6,0x2cb62aa4,0x2cb62860,puVar6[4],uVar9,uVar2,uVar8);
      uVar4 = puVar6[1];
      if (uVar4 == 0) {
LAB_0c3333b4:
        FUN_0c130d20(3,0x2cb62adc,0x2cb62860,puVar6[4],uVar9,uVar2,uVar10);
        return 0;
      }
      uVar3 = puVar6[2];
      if (uVar3 == 0 && puVar6[3] == 0) goto LAB_0c3333b4;
      if ((uVar4 & 0xfff) != 0) {
        FUN_0c130d20(3,0x2cb62b18,0x2cb62860,puVar6[4],uVar9,uVar2,uVar10);
        return 0;
      }
      puVar5 = (undefined4 *)puVar6[6];
      if (puVar5 == (undefined4 *)0x0) {
        if ((code *)*param_1 != (code *)0x0) {
          (*(code *)*param_1)(param_1[1]);
        }
        iVar7 = param_1[4];
        if (iVar7 == 0) {
          return 0;
        }
        do {
          FUN_0c130d20(6,0x2cb62ba0,0x2cb62860,*(undefined4 *)(iVar7 + 0x10),uVar9,uVar2,uVar10);
          iVar1 = FUN_0c333f8c(iVar7,param_1[2],param_1[3]);
          if (iVar1 == 0) {
            FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62bc0);
            return 0;
          }
          FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62bc0);
          iVar7 = *(int *)(iVar7 + 0x18);
        } while (iVar7 != 0);
        return iVar1;
      }
      uVar8 = puVar5[1];
      uVar9 = puVar6[3] + (uint)CARRY4(uVar4,uVar3);
    } while (uVar9 == 0 && (uVar8 <= uVar4 + uVar3) <= uVar9);
    FUN_0c130d20(3,0x2cb62b5c,0x2cb62860,puVar6[4],puVar5[4],uVar2,uVar10);
  }
  return 0;
}


