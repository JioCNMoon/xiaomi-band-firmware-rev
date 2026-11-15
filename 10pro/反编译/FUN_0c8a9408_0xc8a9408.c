// FUN_0c8a9408 @ 0xc8a9408  (FUN_0c3a2658)

int FUN_0c8a9408(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined1 extraout_r1;
  int iVar7;
  int *piVar8;
  
  iVar7 = *(int *)(param_1 + 0x25c);
  iVar5 = param_1;
  while (iVar7 != 0) {
    piVar6 = *(int **)(*(int *)(param_1 + 600) + 0x18);
    if (piVar6 == (int *)0x0) goto LAB_0c8a94bc;
    (**(code **)(*piVar6 + 0x18))();
    piVar8 = *(int **)(param_1 + 600);
    piVar6 = (int *)piVar8[1];
    *(int **)(*piVar8 + 4) = piVar6;
    *piVar6 = *piVar8;
    *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + -1;
    piVar6 = (int *)piVar8[6];
    if (piVar6 == piVar8 + 2) {
      (**(code **)(*piVar6 + 0x10))();
    }
    else if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x14))();
    }
    iVar5 = func_0x0c688864(piVar8,0x20);
    iVar7 = *(int *)(param_1 + 0x25c);
  }
  while( true ) {
    if (*(int *)(param_1 + 0x268) == 0) {
      *(undefined1 *)(param_1 + 0x250) = 0;
      return iVar5;
    }
    piVar6 = *(int **)(*(int *)(param_1 + 0x264) + 0x18);
    if (piVar6 == (int *)0x0) break;
    (**(code **)(*piVar6 + 0x18))();
    piVar8 = *(int **)(param_1 + 0x264);
    piVar6 = (int *)piVar8[1];
    *(int **)(*piVar8 + 4) = piVar6;
    *piVar6 = *piVar8;
    *(int *)(param_1 + 0x268) = *(int *)(param_1 + 0x268) + -1;
    piVar6 = (int *)piVar8[6];
    if (piVar6 == piVar8 + 2) {
      (**(code **)(*piVar6 + 0x10))();
    }
    else if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 0x14))();
    }
    iVar5 = func_0x0c688864(piVar8,0x20);
  }
LAB_0c8a94bc:
  iVar5 = func_0x0c12bcb8();
  func_0x0c978b38();
  func_0x0c9798c0(iVar5 + 0x10);
  *(undefined4 *)(iVar5 + 0x30) = 0;
  *(int *)(iVar5 + 0x34) = iVar5 + 0x34;
  *(int *)(iVar5 + 0x38) = iVar5 + 0x34;
  *(undefined4 *)(iVar5 + 0x3c) = 0;
  *(int *)(iVar5 + 0x40) = iVar5 + 0x40;
  *(int *)(iVar5 + 0x44) = iVar5 + 0x40;
  *(int *)(iVar5 + 0x28) = iVar5 + 0x28;
  *(int *)(iVar5 + 0x2c) = iVar5 + 0x28;
  *(undefined4 *)(iVar5 + 0x48) = 0;
  func_0x0c88e33c(iVar5 + 0x4c);
  iVar7 = iVar5 + 200;
  *(undefined4 *)(iVar5 + 0x98) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x8c) = 0;
  *(undefined4 *)(iVar5 + 0x90) = 0;
  *(undefined4 *)(iVar5 + 0x88) = 0;
  *(undefined4 *)(iVar5 + 0x94) = 0;
  func_0x0c88ed6c(iVar5 + 0x9c,iVar5 + 0x88);
  func_0x0c88f3a4(iVar7);
  func_0x0c88f224(iVar5 + 0x1c0);
  *(int *)(iVar5 + 0x1fc) = iVar5 + 0x1fc;
  *(int *)(iVar5 + 0x200) = iVar5 + 0x1fc;
  uVar4 = uRam2cdb310c;
  uVar3 = uRam2cdb3108;
  uVar2 = uRam2cdb3104;
  uVar1 = uRam2cdb3100;
  *(undefined1 *)(iVar5 + 0x1e8) = extraout_r1;
  *(undefined4 *)(iVar5 + 0x1ec) = 0;
  *(undefined4 *)(iVar5 + 0x1f0) = 0;
  *(undefined4 *)(iVar5 + 500) = 0;
  *(undefined4 *)(iVar5 + 0x204) = 0;
  *(undefined4 *)(iVar5 + 0x208) = uVar1;
  *(undefined4 *)(iVar5 + 0x20c) = uVar2;
  *(undefined4 *)(iVar5 + 0x210) = uVar3;
  *(undefined4 *)(iVar5 + 0x214) = uVar4;
  uVar2 = uRam2cdb3118;
  uVar1 = uRam2cdb3114;
  *(undefined4 *)(iVar5 + 0x218) = uRam2cdb3110;
  *(undefined4 *)(iVar5 + 0x21c) = uVar1;
  *(undefined4 *)(iVar5 + 0x220) = uVar2;
  *(undefined4 *)(iVar5 + 0x240) = 0x3f800000;
  *(undefined4 *)(iVar5 + 0x228) = 0;
  *(undefined4 *)(iVar5 + 0x22c) = 0;
  *(undefined4 *)(iVar5 + 0x230) = 0;
  *(undefined4 *)(iVar5 + 0x234) = 0;
  *(undefined4 *)(iVar5 + 0x238) = 0;
  *(undefined4 *)(iVar5 + 0x23c) = 0;
  *(undefined4 *)(iVar5 + 0x244) = 0;
  *(undefined4 *)(iVar5 + 0x248) = 0;
  *(int *)(iVar5 + 0x224) = iVar5 + 0x228;
  *(undefined4 *)(iVar5 + 0x24c) = 0;
  *(undefined1 *)(iVar5 + 0x250) = 0;
  *(undefined4 *)(iVar5 + 0x25c) = 0;
  *(int *)(iVar5 + 0x260) = iVar5 + 0x260;
  *(int *)(iVar5 + 0x264) = iVar5 + 0x260;
  *(undefined4 *)(iVar5 + 0x280) = 0x3f800000;
  *(int *)(iVar5 + 0x254) = iVar5 + 0x254;
  *(int *)(iVar5 + 600) = iVar5 + 0x254;
  *(undefined4 *)(iVar5 + 0x268) = 0;
  *(undefined4 *)(iVar5 + 0x26c) = 0;
  *(undefined4 *)(iVar5 + 0x270) = 0;
  *(undefined4 *)(iVar5 + 0x274) = 0;
  *(undefined4 *)(iVar5 + 0x278) = 0;
  *(undefined4 *)(iVar5 + 0x27c) = 0;
  func_0x0c88f418(iVar7,&UNK_0c9692b9);
  func_0x0c88f408(iVar7,&UNK_0c969269,&UNK_0c969211);
  return iVar5;
}


