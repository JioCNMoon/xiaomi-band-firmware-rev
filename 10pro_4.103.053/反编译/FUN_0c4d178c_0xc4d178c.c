// FUN_0c4d178c @ 0xc4d178c  (thumb)

undefined8
FUN_0c4d178c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  ulonglong uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar9;
  undefined8 uVar10;
  undefined8 uStack_30;
  
  uVar10 = FUN_0c9c1e5c(0x20);
  iVar3 = (int)uVar10;
  uVar10 = FUN_0c4c1a20(param_1,(int)((ulonglong)uVar10 >> 0x20),*param_6,param_6[1]);
  uVar8 = (undefined4)((ulonglong)uVar10 >> 0x20);
  FUN_0c4c794c(param_1,uVar8,(int)uVar10,uVar8,iVar3);
  piVar4 = (int *)FUN_0c4c1a10(param_1,extraout_r1,param_3,param_4,uRam20103f00);
  if ((*piVar4 == 0) || (iVar9 = *(int *)(*piVar4 + 4), iVar9 == 0)) {
    FUN_0ca4ef40(4,0,0x2cc208a4,0x2cc20898,0xd2);
  }
  else {
    piVar4 = *(int **)(iVar9 + 0x30);
    uStack_30._0_4_ = 0;
    uStack_30._4_4_ = 3;
    if (piVar4 != (int *)0x0) {
      puVar5 = (undefined1 *)FUN_0c9c1e5c(8);
      if (puVar5 != (undefined1 *)0x0) {
        *(undefined4 *)(puVar5 + 4) = 0;
      }
      *puVar5 = 10;
      puVar6 = (undefined4 *)FUN_0c9c1e5c(8);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
        puVar6[1] = 0;
      }
      *(undefined4 **)(puVar5 + 4) = puVar6;
      iVar9 = (**(code **)(*piVar4 + 0xac))(piVar4,0x2cc1ce50,puVar5);
      if (iVar9 == 0) {
        uStack_30 = FUN_0c4c1718(param_1);
        uVar1 = (ulonglong)uStack_30 >> 0x20;
        uVar7 = (undefined4)uStack_30;
        FUN_0c4c17a8(param_1,**(undefined4 **)(puVar5 + 4));
        FUN_0c4c1b5c(param_1,0x2cbe7f20,uVar7,(int)uVar1,0x2cbe7f20);
        uVar2 = uStack_30._4_4_;
        uVar7 = (undefined4)uStack_30;
        FUN_0c4c17a8(param_1,*(undefined4 *)(*(int *)(puVar5 + 4) + 4));
        FUN_0c4c1b5c(param_1,0x2cbc5a08,uVar7,uVar2,0x2cbc5a08);
        FUN_0c4c7a80(iVar3,1,&uStack_30);
      }
      else {
        FUN_0c4c7ae8(iVar3,0xc9,0x2cc20a7c);
        FUN_0ca4ef40(3,0,0x2cc20aa0,0x2cc20a90,0x3ef);
      }
      if (*(int *)(puVar5 + 4) != 0) {
        FUN_0c9c1eac(*(int *)(puVar5 + 4),8);
      }
      FUN_0c9c1eac(puVar5,8);
      goto LAB_0c4d1854;
    }
  }
  uStack_30._4_4_ = 3;
  uStack_30._0_4_ = 0;
  FUN_0c4c7ae8(iVar3,0xc9,0x2cc20a7c);
  FUN_0ca4ef40(3,0,0x2cc20acc,0x2cc20a90,0x3f6);
LAB_0c4d1854:
  FUN_0c4c7b88(iVar3);
  FUN_0c4c1044(param_1,extraout_r1_00,(undefined4)uStack_30,uStack_30._4_4_);
  FUN_0c4c1044(param_1,extraout_r1_01,(int)uVar10,uVar8);
  FUN_0c4c7bf8(iVar3);
  if (iVar3 != 0) {
    FUN_0c9c1eac(iVar3,0x20);
  }
  return 0x100000001;
}


