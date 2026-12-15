// FUN_0c564b74 @ 0xc564b74  (thumb)

undefined4
FUN_0c564b74(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  longlong lVar10;
  int aiStack_28 [2];
  
  iVar3 = (**(code **)(*param_1 + 0xc))();
  if (iVar3 == 4) {
LAB_0c564c00:
    uVar6 = 0;
  }
  else {
    aiStack_28[0] = 1;
    iVar3 = FUN_0c564aa0(param_1,1,param_3,param_4);
    if (-1 < iVar3) {
      aiStack_28[0] = 2;
      lVar10 = FUN_0ca27eb8(iVar3,2,0,0);
      if (lVar10 < 0) {
        piVar8 = (int *)FUN_0ca40254();
        aiStack_28[0] = *piVar8;
        FUN_0ca4ef40(3,0,0x2cc30740,0x2cc30690);
        FUN_0ca2661c(iVar3);
      }
      else {
        iVar4 = (**(code **)(*param_1 + 0x10))(param_1);
        iVar1 = -(iVar4 + 0x13U & 0xfffffff8);
        puVar7 = (undefined4 *)(&stack0xffffffe0 + iVar1);
        func_0x0c596e18(puVar7,0,iVar4 + 0xc);
        if (lVar10 == 0) {
          iVar9 = *param_1;
          *puVar7 = 0x706c73ff;
          uVar2 = (**(code **)(iVar9 + 8))(param_1);
          iVar9 = *param_1;
          (&stack0xffffffe4)[iVar1] = uVar2;
          uVar2 = (**(code **)(iVar9 + 0xc))(param_1);
          iVar9 = 0xc;
          (&stack0xffffffe5)[iVar1] = uVar2;
          (&stack0xffffffe6)[iVar1] = (char)iVar4;
          *(undefined4 *)(&stack0xffffffe8 + iVar1) = param_5;
          puVar5 = (undefined4 *)(&stack0xffffffec + iVar1);
        }
        else {
          iVar9 = 0;
          puVar5 = puVar7;
        }
        iVar9 = iVar4 + iVar9;
        func_0x0c595e30(puVar5,param_6,iVar4);
        iVar4 = FUN_0ca2a76c(iVar3,puVar7,iVar9);
        if (iVar4 == iVar9) {
          FUN_0ca2661c(iVar3);
          goto LAB_0c564c00;
        }
        puVar7 = (undefined4 *)FUN_0ca40254();
        *(int *)((int)aiStack_28 + iVar1 + 4) = iVar9;
        *(undefined4 *)((int)aiStack_28 + iVar1) = *puVar7;
        FUN_0ca4ef40(3,0,0x2cc30750,0x2cc30690);
        FUN_0ca2661c(iVar3);
      }
    }
    uVar6 = 0xffffffff;
  }
  return uVar6;
}


