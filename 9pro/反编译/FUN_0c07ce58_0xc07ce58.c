// FUN_0c07ce58 @ 0xc07ce58  (thumb)

int FUN_0c07ce58(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  uVar10 = 0;
  bVar1 = false;
  uVar2 = 0x200;
  while( true ) {
    iVar3 = FUN_0c06e7d6(param_2,param_3,0x2c5e7f8b);
    if (iVar3 == -1) {
      iVar3 = -1;
      iVar5 = iVar3;
      if (!bVar1) {
        iVar4 = FUN_0c06f508();
        if (*(int *)(iVar4 + 8) == param_2 + -1) {
          iVar5 = FUN_0c06f508();
          uStack_30 = FUN_0c065b16(param_3[*(int *)(iVar5 + 8)]);
          auStack_34[0] = (undefined1)uVar10;
          uStack_2a = 3;
          uStack_2c = uVar2;
          iVar5 = FUN_0c06b10c(0xff07,auStack_34);
          if (iVar5 < 0) {
            (**(code **)(param_1 + 0x14))(param_1,0x2c5ea2c5,*param_3,0x2c5e7f91,-iVar5);
            iVar5 = iVar3;
          }
        }
        else {
          iVar3 = FUN_0c06f508();
          uVar7 = 0x2c5ea3d2;
          if (param_2 <= *(int *)(iVar3 + 8)) {
            uVar7 = 0x2c5ea29e;
          }
          (**(code **)(param_1 + 0x18))(param_1,uVar7,*param_3);
        }
      }
      return iVar5;
    }
    if (iVar3 != 0x6d) break;
    puVar6 = (undefined4 *)FUN_0c06f508();
    uVar10 = FUN_0c065b16(*puVar6);
    bVar12 = 0xfe < uVar10;
    bVar11 = uVar10 == 0xff;
LAB_0c07cef4:
    if (bVar12 && !bVar11) {
      uVar7 = 0x2c5ea281;
      pcVar9 = *(code **)(param_1 + 0x14);
      uVar8 = *param_3;
LAB_0c07cefc:
      (*pcVar9)(param_1,uVar7,uVar8);
      bVar1 = true;
    }
  }
  if (iVar3 == 0x73) {
    puVar6 = (undefined4 *)FUN_0c06f508();
    uVar2 = FUN_0c065b16(*puVar6);
    bVar12 = 0x3fff < uVar10;
    bVar11 = uVar10 == 0x4000;
    goto LAB_0c07cef4;
  }
  pcVar9 = *(code **)(param_1 + 0x14);
  if (iVar3 == 0x3a) {
    uVar8 = *param_3;
    uVar7 = 0x2c5ea29e;
  }
  else {
    uVar8 = *param_3;
    uVar7 = 0x2c5ea266;
  }
  goto LAB_0c07cefc;
}


