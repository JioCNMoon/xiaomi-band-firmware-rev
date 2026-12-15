// FUN_0c3769a4 @ 0xc3769a4  (thumb)

uint FUN_0c3769a4(uint *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  undefined4 unaff_r4;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar6 = iRam201032ac;
  if ((iRam201032ac == 0) && (iVar6 = FUN_0c3742ac(), iVar6 == 0)) {
    uVar2 = 0;
  }
  else {
    iVar6 = iVar6 + 0x1074;
    FUN_0c279a58(iVar6);
    iVar3 = iRam201032ac;
    if ((iRam201032ac != 0) || (iVar3 = FUN_0c3742ac(), iVar3 != 0)) {
      iVar1 = FUN_0c370e70(param_2);
      for (piVar4 = *(int **)(iVar3 + (((uint)(iVar1 * 0x61c88647) >> 0x18) + 0x100) * 8);
          piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        iVar3 = func_0x0c597140(param_2,piVar4[2]);
        if (iVar3 == 0) {
          switch(param_3) {
          case 2:
            *param_1 = (uint)(piVar4[0x19] << 0x1d) >> 0x1f;
            break;
          case 3:
            *param_1 = (uint)(piVar4[0x19] << 0x1c) >> 0x1f;
            break;
          case 4:
            *param_1 = piVar4[0x1b];
            break;
          default:
            break;
          case 7:
            *param_1 = (uint)(piVar4[0x19] << 0x1a) >> 0x1f;
            break;
          case 0xb:
            goto LAB_0c376a5a;
          case 0xc:
            goto code_r0x0c376a3a;
          }
          goto code_r0x0c279a74;
        }
      }
    }
    if (param_3 == 0xb) {
LAB_0c376a5a:
      FUN_0c279a74(iVar6);
      iVar6 = iRam201032ac;
      if ((iRam201032ac == 0) && (iVar6 = FUN_0c3742ac(), iVar6 == 0)) {
        uVar2 = 0;
        uVar5 = 0;
      }
      else {
        FUN_0c2799f4(iVar6 + 0x1058);
        iVar3 = func_0x0c597140(iVar6 + 0x1028,param_2);
        uVar5 = (uint)(iVar3 == 0);
        uVar2 = FUN_0c279a10(iVar6 + 0x1058);
      }
      *param_1 = uVar5;
      return uVar2;
    }
    if (param_3 != 0xc) {
code_r0x0c279a74:
      iVar6 = FUN_0ca4598c(iVar6);
      if (iVar6 == 0) {
        return 0;
      }
      FUN_0ca3dfe4(0x2cbe504c,0x19f,0);
      *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
      iVar6 = FUN_0ca45a54();
      if (iVar6 == 0) {
        return 0;
      }
      FUN_0ca3dfe4(0x2cbe504c,0x1a5,0);
      *(undefined4 *)(extraout_r1_00 * 2) = unaff_r4;
      iVar6 = FUN_0ca4598c();
      if (iVar6 == 0) {
        return 0;
      }
      FUN_0ca3dfe4(0x2cbe504c,0x1b9,0);
      *(undefined4 *)(extraout_r1_01 * 2) = unaff_r4;
      iVar6 = FUN_0ca458ec();
      if (iVar6 == 0) {
        return 0;
      }
      uVar7 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
      iVar6 = (int)((ulonglong)uVar7 >> 0x20);
      *(undefined4 *)(iVar6 * 2) = unaff_r4;
      iVar6 = FUN_0ca461b4((int)uVar7,0,iVar6);
      if (iVar6 == 0) {
        return 0;
      }
      piVar4 = (int *)FUN_0ca40254();
      return -*piVar4;
    }
code_r0x0c376a3a:
    FUN_0c279a74(iVar6);
    uVar2 = FUN_0c3768c8(param_2);
    *param_1 = uVar2;
  }
  return uVar2;
}


