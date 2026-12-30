// FUN_0c100f90 @ 0xc100f90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c100f90(undefined4 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = FUN_0c100f16();
  if (iVar2 != 0) {
    param_3 = iVar2;
  }
  *(int *)(param_2 + 0x4c) = param_3;
  uVar3 = FUN_0c100f08(param_1);
  *(undefined4 *)(param_2 + 0x28) = uVar3;
  uVar3 = FUN_0c100f08(param_1);
  *(undefined4 *)(param_2 + 0x2c) = uVar3;
  uVar1 = FUN_0c100ea0(param_1);
  *(undefined1 *)(param_2 + 6) = uVar1;
  uVar1 = FUN_0c100ea0(param_1);
  *(undefined1 *)(param_2 + 7) = uVar1;
  uVar1 = FUN_0c100ea0(param_1);
  *(undefined1 *)(param_2 + 8) = uVar1;
  iVar4 = FUN_0c100f08(param_1);
  iVar2 = iVar4;
  if (iVar4 + 1U < 0x40000000) goto LAB_0c100fe8;
  do {
    do {
      iVar4 = FUN_0c0fb2f8(*param_1);
LAB_0c100fe8:
      uVar3 = FUN_0c0f9d40(*param_1,iVar4 << 2,0);
      *(undefined4 *)(param_2 + 0x34) = uVar3;
      *(int *)(param_2 + 0x14) = iVar2;
      FUN_0c100e40(param_1,uVar3,iVar4 << 2);
      iVar2 = FUN_0c100f08(param_1);
    } while (0xfffffff < iVar2 + 1U);
    uVar3 = FUN_0c0f9d40(*param_1,iVar2 << 4,0);
    *(undefined4 *)(param_2 + 0x30) = uVar3;
    *(int *)(param_2 + 0x10) = iVar2;
    for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
      *(undefined1 *)(*(int *)(param_2 + 0x30) + iVar4 * 0x10 + 8) = 0;
    }
    for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
      iVar8 = *(int *)(param_2 + 0x30);
      puVar9 = (undefined4 *)(iVar8 + iVar4 * 0x10);
      uVar3 = FUN_0c100ea0(param_1);
      switch(uVar3) {
      case 0:
        bVar6 = 0;
        break;
      case 1:
        bVar6 = 1;
        break;
      default:
        goto LAB_0c1011ac;
      case 3:
        FUN_0c100e40(param_1,&uStack_30,8);
        *puVar9 = uStack_30;
        puVar9[1] = uStack_2c;
        *(undefined1 *)(puVar9 + 2) = 3;
        goto LAB_0c1011ac;
      case 4:
      case 0x14:
        iVar7 = FUN_0c100f16(param_1,param_2);
        if (iVar7 == 0) {
          iVar7 = FUN_0c100e20(param_1,_FUN_0c1012dc);
        }
        *(int *)(iVar8 + iVar4 * 0x10) = iVar7;
        bVar6 = *(byte *)(iVar7 + 4) | 0x40;
        break;
      case 0x11:
        bVar6 = 0x11;
        break;
      case 0x13:
        FUN_0c100e40(param_1,&uStack_30,8);
        bVar6 = 0x13;
        *puVar9 = uStack_30;
        puVar9[1] = uStack_2c;
      }
      *(byte *)(puVar9 + 2) = bVar6;
LAB_0c1011ac:
    }
    iVar4 = FUN_0c100f08(param_1);
    if (iVar4 + 1U < 0x20000000) {
      uVar3 = FUN_0c0f9d40(*param_1,iVar4 << 3,0);
      *(undefined4 *)(param_2 + 0x3c) = uVar3;
      *(int *)(param_2 + 0xc) = iVar4;
      for (iVar2 = 0; iVar2 < iVar4; iVar2 = iVar2 + 1) {
        *(undefined4 *)(*(int *)(param_2 + 0x3c) + iVar2 * 8) = 0;
        iVar8 = *(int *)(param_2 + 0x3c);
        uVar1 = FUN_0c100ea0(param_1);
        *(undefined1 *)(iVar8 + iVar2 * 8 + 4) = uVar1;
        iVar8 = *(int *)(param_2 + 0x3c);
        uVar1 = FUN_0c100ea0(param_1);
        *(undefined1 *)(iVar8 + iVar2 * 8 + 5) = uVar1;
        iVar8 = *(int *)(param_2 + 0x3c);
        uVar1 = FUN_0c100ea0(param_1);
        *(undefined1 *)(iVar2 * 8 + iVar8 + 6) = uVar1;
      }
      iVar2 = FUN_0c100f08(param_1);
      if (iVar2 + 1U < 0x40000000) {
        uVar3 = FUN_0c0f9d40(*param_1,iVar2 << 2,0);
        *(undefined4 *)(param_2 + 0x38) = uVar3;
        *(int *)(param_2 + 0x1c) = iVar2;
        for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
          *(undefined4 *)(*(int *)(param_2 + 0x38) + iVar4 * 4) = 0;
        }
        for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
          iVar8 = *(int *)(param_2 + 0x38);
          uVar3 = FUN_0c10ac98(*param_1);
          *(undefined4 *)(iVar8 + iVar4 * 4) = uVar3;
          if (((int)((uint)*(byte *)(param_2 + 5) << 0x1a) < 0) &&
             ((*(byte *)(*(int *)(*(int *)(param_2 + 0x38) + iVar4 * 4) + 5) & 0x18) != 0)) {
            FUN_0c0f80b4(*param_1,param_2);
          }
          FUN_0c100f90(param_1,*(undefined4 *)(*(int *)(param_2 + 0x38) + iVar4 * 4),
                       *(undefined4 *)(param_2 + 0x4c));
        }
        uVar3 = FUN_0c100f08(param_1);
        uVar5 = FUN_0c0f9d40(*param_1,uVar3,0);
        *(undefined4 *)(param_2 + 0x40) = uVar5;
        *(undefined4 *)(param_2 + 0x18) = uVar3;
        FUN_0c100e40(param_1,uVar5,uVar3);
        iVar2 = FUN_0c100f08(param_1);
        if (iVar2 + 1U < 0x20000000) {
          uVar3 = FUN_0c0f9d40(*param_1,iVar2 << 3,0);
          *(undefined4 *)(param_2 + 0x44) = uVar3;
          *(int *)(param_2 + 0x24) = iVar2;
          for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
            iVar8 = *(int *)(param_2 + 0x44);
            uVar3 = FUN_0c100f08(param_1);
            *(undefined4 *)(iVar8 + iVar4 * 8) = uVar3;
            iVar8 = *(int *)(param_2 + 0x44);
            uVar3 = FUN_0c100f08(param_1);
            *(undefined4 *)(iVar4 * 8 + iVar8 + 4) = uVar3;
          }
          iVar2 = FUN_0c100f08(param_1);
          if (iVar2 + 1U < 0x15555556) {
            uVar3 = FUN_0c0f9d40(*param_1,iVar2 * 0xc,0);
            *(undefined4 *)(param_2 + 0x48) = uVar3;
            *(int *)(param_2 + 0x20) = iVar2;
            for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
              *(undefined4 *)(*(int *)(param_2 + 0x48) + iVar4 * 0xc) = 0;
            }
            for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
              iVar8 = *(int *)(param_2 + 0x48);
              uVar3 = FUN_0c100f16(param_1,param_2);
              iVar7 = iVar4 * 0xc;
              *(undefined4 *)(iVar8 + iVar7) = uVar3;
              iVar8 = *(int *)(param_2 + 0x48);
              uVar3 = FUN_0c100f08(param_1);
              *(undefined4 *)(iVar8 + iVar7 + 4) = uVar3;
              iVar8 = *(int *)(param_2 + 0x48);
              uVar3 = FUN_0c100f08(param_1);
              *(undefined4 *)(iVar7 + iVar8 + 8) = uVar3;
            }
            iVar2 = FUN_0c100f08(param_1);
            for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
              iVar8 = *(int *)(param_2 + 0x3c);
              uVar3 = FUN_0c100f16(param_1,param_2);
              *(undefined4 *)(iVar8 + iVar4 * 8) = uVar3;
            }
            return;
          }
        }
      }
    }
  } while( true );
}


