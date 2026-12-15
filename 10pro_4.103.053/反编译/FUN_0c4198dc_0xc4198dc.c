// FUN_0c4198dc @ 0xc4198dc  (thumb)

undefined4 FUN_0c4198dc(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 unaff_r4;
  int iVar6;
  undefined4 unaff_r5;
  int iVar7;
  undefined4 unaff_r7;
  int iVar8;
  undefined4 in_lr;
  
  if (param_1[2] != 0) {
    return 3;
  }
  FUN_0c439b64(param_1,0,1);
  iVar8 = param_1[2];
  uVar1 = FUN_0c43edd8(param_1,200);
  uVar2 = FUN_0c43edd8(param_1,0x96);
  func_0x0c596248(iVar8,uVar1,uVar2);
  iVar8 = func_0x0c595bb8(param_1[2]);
  param_1[0x2b] = iVar8;
  func_0x0c596aa0(iVar8,1);
  func_0x0c596f60(param_1[0x2b],0,0);
  func_0x0c597238(param_1[0x2b],0,0);
  iVar8 = param_1[0x2b];
  func_0x0c5975c0(iVar8,0,0);
  func_0x0c595bc8(iVar8,0,0);
  func_0x0c596568(iVar8,0,0);
  func_0x0c595d88(iVar8,0,0);
  func_0x0c595fa8(param_1[0x2b],0,0);
  func_0x0c596710(param_1[0x2b],(uint)*(uint3 *)((int)param_1 + 0xc2),0x70000);
  func_0x0c596778(param_1[0x2b],0,0);
  func_0x0c595e50(param_1[0x2b],0xc411c11,0x20,param_1);
  func_0x0c595e50(param_1[0x2b],0xc411c11,0x1f,param_1);
  func_0x0c596cf0(param_1[0x2b],0x84000);
  func_0x0c596a30(param_1[0x2b],1);
  func_0x0c596248(param_1[0x2b],0x20000064);
  func_0x0c597290(param_1[0x2b],3,0,0);
  iVar7 = param_1[0x3c];
  iVar8 = param_1[0x3d];
  param_1[0x2e] = -1;
  do {
    iVar6 = iVar8;
    if (iVar8 == iVar7) {
      param_1[0x3d] = iVar7;
FUN_0c43608c:
      if (param_1[2] == 0) {
        return 0;
      }
      pcVar5 = *(code **)(*param_1 + 0x13c);
      if (pcVar5 == (code *)&UNK_0c435359) {
        pcVar5 = *(code **)(*param_1 + 0x130);
        if (pcVar5 == (code *)&UNK_0c433001) {
          func_0x0c595e50(param_1[2],&UNK_0c433251,0,param_1,unaff_r4,unaff_r5,unaff_r7,in_lr);
        }
        else {
          (*pcVar5)();
        }
        (**(code **)(*param_1 + 0x164))(param_1);
        if (*(code **)(*param_1 + 0x138) != (code *)&UNK_0c4313d1) {
          (**(code **)(*param_1 + 0x138))(param_1);
        }
        FUN_0c4525c0(param_1 + 0x20);
      }
      else {
        (*pcVar5)();
      }
      piVar4 = (int *)param_1[6];
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xc))(piVar4,param_1);
      }
      return 0;
    }
    while( true ) {
      iVar3 = *(int *)(iVar6 + -0x10);
      iVar8 = iVar6 + -0x1c;
      if (iVar3 != 0) break;
      iVar6 = iVar8;
      if (iVar7 == iVar8) {
        param_1[0x3d] = iVar7;
        goto FUN_0c43608c;
      }
    }
    *(int *)(iVar6 + -0xc) = iVar3;
    FUN_0c9c1eac(iVar3,*(int *)(iVar6 + -8) - iVar3);
  } while( true );
}


