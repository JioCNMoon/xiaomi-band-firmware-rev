//  @ 0xc34bb6c  (thumb)

undefined4 FUN_0c34bb6c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int *piVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 *in_stack_00000004;
  int aiStack_24 [2];
  
  iVar1 = func_0x0c15235c(param_1,param_2,*in_stack_00000004,in_stack_00000004[1],uRam200d56c8);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    aiStack_24[0] = -1;
    iVar2 = func_0x0c35ca36(param_1,aiStack_24,in_stack_00000004[2],in_stack_00000004[3]);
    if (iVar2 == 0) {
      uVar3 = func_0x0c14da0e(param_1,0x2c70b2ce);
    }
    else if (aiStack_24[0] == 3) {
      func_0x0c35e5e0(1,0x2c705f92,0x2c705f82,0x162);
      uVar3 = *(undefined4 *)(iVar1 + 0x28);
      uVar6 = *(undefined4 *)(iVar1 + 0x2c);
      uVar7 = func_0x0c35c476(param_1,extraout_r1,uVar3,uVar6);
      if ((int)uVar7 != 0) {
        func_0x0c35baf8(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar3,uVar6);
      }
      piVar5 = (int *)in_stack_00000004[4];
      uVar4 = in_stack_00000004[5];
      if (0xfffffff4 < uVar4) {
        *piVar5 = *piVar5 + 1;
      }
      *(int **)(iVar1 + 0x28) = piVar5;
      *(uint *)(iVar1 + 0x2c) = uVar4;
      uVar3 = func_0x0c35d112(*(undefined4 *)(iVar1 + 0x48));
    }
    else {
      if (aiStack_24[0] == 2) {
        func_0x0c35e5e0(1,0x2c705fc5,0x2c705f82,0x167);
        uVar3 = *(undefined4 *)(iVar1 + 0x30);
        uVar6 = *(undefined4 *)(iVar1 + 0x34);
        uVar7 = func_0x0c35c476(param_1,extraout_r1_00,uVar3,uVar6);
        if ((int)uVar7 != 0) {
          func_0x0c35baf8(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar3,uVar6);
        }
        piVar5 = (int *)in_stack_00000004[4];
        uVar4 = in_stack_00000004[5];
        if (0xfffffff4 < uVar4) {
          *piVar5 = *piVar5 + 1;
        }
        *(int **)(iVar1 + 0x30) = piVar5;
        *(uint *)(iVar1 + 0x34) = uVar4;
      }
      else if (aiStack_24[0] == 0) {
        func_0x0c35e5e0(1,0x2c705ffc,0x2c705f82,0x16b);
        uVar3 = *(undefined4 *)(iVar1 + 0x40);
        uVar6 = *(undefined4 *)(iVar1 + 0x44);
        uVar7 = func_0x0c35c476(param_1,extraout_r1_01,uVar3,uVar6);
        if ((int)uVar7 != 0) {
          func_0x0c35baf8(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar3,uVar6);
        }
        piVar5 = (int *)in_stack_00000004[4];
        uVar4 = in_stack_00000004[5];
        if (0xfffffff4 < uVar4) {
          *piVar5 = *piVar5 + 1;
        }
        *(int **)(iVar1 + 0x40) = piVar5;
        *(uint *)(iVar1 + 0x44) = uVar4;
      }
      else if (aiStack_24[0] == 1) {
        func_0x0c35e5e0(1,0x2c706036,0x2c705f82,0x16f);
        uVar3 = *(undefined4 *)(iVar1 + 0x38);
        uVar6 = *(undefined4 *)(iVar1 + 0x3c);
        uVar7 = func_0x0c35c476(param_1,extraout_r1_02,uVar3,uVar6);
        if ((int)uVar7 != 0) {
          func_0x0c35baf8(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar3,uVar6);
        }
        piVar5 = (int *)in_stack_00000004[4];
        uVar4 = in_stack_00000004[5];
        if (0xfffffff4 < uVar4) {
          *piVar5 = *piVar5 + 1;
        }
        *(int **)(iVar1 + 0x38) = piVar5;
        *(uint *)(iVar1 + 0x3c) = uVar4;
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}


