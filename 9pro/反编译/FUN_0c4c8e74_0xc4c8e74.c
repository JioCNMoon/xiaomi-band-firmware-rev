//  @ 0xc4c8e74  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c8ed6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4c8eda) */
/* WARNING: Removing unreachable block (ram,0x0c4cc102) */

int * FUN_0c4c8e74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_r7;
  undefined1 *puVar7;
  undefined4 in_lr;
  undefined8 uVar8;
  
  puVar7 = &stack0xfffffff0;
  uVar8 = func_0x0c4ca1c8(0x2c7affb0);
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if (3 < (uint)uVar8) {
    uVar5 = 0x2c7b0834;
    in_lr = 0xc4c8edb;
SUB_0c0ec318:
    *(undefined4 *)(puVar7 + -4) = param_4;
    *(undefined4 *)(puVar7 + -8) = param_3;
    *(undefined4 *)(puVar7 + -0xc) = uVar6;
    *(undefined4 *)(puVar7 + -0x10) = uVar5;
    *(undefined4 *)(puVar7 + -0x14) = in_lr;
    *(undefined4 *)(puVar7 + -0x18) = unaff_r7;
    *(undefined1 **)(puVar7 + -0x1c) = puVar7 + -0xc;
    piVar3 = (int *)func_0x0c06aeb8(6,*(undefined4 *)(puVar7 + -0x10));
    return piVar3;
  }
  if (*(int *)(param_1 + 0x55c) == 0) {
    piVar3 = (int *)func_0x0c0e0a8c(0x14);
    if (piVar3 != (int *)0x0) {
      func_0x0c4349c0(piVar3,0,0x14);
      *(int **)(param_1 + 0x55c) = piVar3;
      *piVar3 = param_1;
      *(undefined1 *)(piVar3 + 2) = 0;
      iVar4 = func_0x0c0ec33c();
      piVar3[1] = iVar4;
      iVar4 = func_0x0c0e0a8c(8);
      piVar3[3] = iVar4;
      if (iVar4 == 0) {
        func_0x0c0ec730(piVar3[1]);
        piVar3 = (int *)func_0x0c070790(piVar3);
        return piVar3;
      }
      *(int *)iVar4 = iVar4;
      *(int *)(iVar4 + 4) = iVar4;
      FUN_0c4c7f40();
      iVar2 = *(int *)(iRam200aef44 + 4);
      iVar4 = iRam200aef44;
      while( true ) {
        iVar1 = iVar2;
        if (iVar4 == 0x200aef40) {
          return (int *)0xffffffff;
        }
        if (*(short *)(*(int *)(iVar4 + 0xc) + 6) == *(short *)(param_1 + 0xe)) break;
        iVar2 = *(int *)(iVar1 + 4);
        iVar4 = iVar1;
      }
      *(undefined4 *)(*(int *)(iVar4 + 0xc) + 0x10) = 0xc5488b5;
      return (int *)0x0;
    }
  }
  else {
    uVar8 = func_0x0c4ca1c8(0x2c7affb0);
    uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
    piVar3 = (int *)uVar8;
    if (piVar3 != (int *)0x0) {
      uVar5 = 0x2c7b0858;
      puVar7 = (undefined1 *)register0x00000054;
      goto SUB_0c0ec318;
    }
  }
  return piVar3;
}


