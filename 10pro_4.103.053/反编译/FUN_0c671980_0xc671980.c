// FUN_0c671980 @ 0xc671980  (thumb)

int FUN_0c671980(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  undefined2 uStack_128;
  undefined4 uStack_126;
  undefined4 uStack_122;
  undefined2 uStack_11e;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10b;
  undefined4 uStack_107;
  undefined4 uStack_103;
  undefined4 uStack_ff;
  undefined4 uStack_fb;
  undefined2 uStack_f7;
  undefined1 auStack_f5 [96];
  undefined4 uStack_95;
  undefined4 uStack_91;
  undefined4 uStack_8d;
  undefined1 uStack_89;
  int iStack_88;
  undefined1 uStack_84;
  char cStack_83;
  undefined1 uStack_1f;
  undefined2 uStack_1c;
  undefined1 uStack_19;
  
  if (param_1 != (undefined2 *)0x0) {
    FUN_0c671894();
  }
  iVar4 = FUN_0c65f4d0(0x2cc5c9b4);
  FUN_0ca4ef40(6,0,0x2cc5c9c0,0x2cc5eb3c,0x2cdccb88,0x2cc5c9b4,iVar4,0x110);
  if (iVar4 == 0x110) {
    func_0x0c596e18(&uStack_128,0,0x110);
    iVar4 = FUN_0c65f300(0x2cc5c9b4,0,&uStack_128,0x110);
    if (iVar4 == 0) {
      *(undefined4 *)((int)param_1 + 0x119) = uStack_122;
      *(undefined4 *)(param_1 + 5) = uStack_126;
      *param_1 = uStack_128;
      *(undefined2 *)((int)param_1 + 7) = uStack_11e;
      *(undefined4 *)((int)param_1 + 0x87) = uStack_10b;
      *(undefined4 *)((int)param_1 + 0x97) = uStack_fb;
      *(char *)(param_1 + 2) = '\x02' - cStack_83;
      *(undefined2 *)((int)param_1 + 0x9b) = uStack_f7;
      *(undefined4 *)((int)param_1 + 0x8b) = uStack_107;
      *(undefined4 *)((int)param_1 + 0x8f) = uStack_103;
      *(undefined4 *)((int)param_1 + 0x93) = uStack_ff;
      *(undefined4 *)((int)param_1 + 0x77) = uStack_11c;
      *(undefined4 *)((int)param_1 + 0x7b) = uStack_118;
      *(undefined4 *)((int)param_1 + 0x7f) = uStack_114;
      *(undefined4 *)((int)param_1 + 0x83) = uStack_110;
      func_0x0c595e30((int)param_1 + 0x9d,auStack_f5,0x60);
      *(undefined4 *)((int)param_1 + 0x101) = uStack_91;
      *(undefined4 *)((int)param_1 + 0x105) = uStack_8d;
      *(undefined4 *)((int)param_1 + 0xfd) = uStack_95;
      *(int *)(param_1 + 0x39) = iStack_88;
      *(undefined1 *)(param_1 + 0x3b) = uStack_84;
      *(undefined1 *)((int)param_1 + 0x71) = uStack_89;
      *(undefined1 *)(param_1 + 7) = uStack_1f;
      *(undefined2 *)((int)param_1 + 5) = uStack_1c;
      *(undefined1 *)(param_1 + 1) = uStack_19;
      *(undefined1 *)((int)param_1 + 9) = uStack_19;
    }
  }
  uVar5 = FUN_0c65f4d0(0x2cc5c9f0);
  FUN_0ca4ef40(6,0,0x2cc58d08,0x2cc5eb3c,0x2cdccb88,0x2cc5c9f0,uVar5,0x60);
  if (uVar5 - 1 < 0x60) {
    FUN_0c65f300(0x2cc5c9f0,0,(int)param_1 + 0x11,uVar5);
    *(short *)((int)param_1 + 0xf) = (short)(uVar5 >> 3);
  }
  iVar4 = FUN_0c54c764(0x2cc5ca04,0);
  if (iVar4 == 0) {
    uVar7 = 2;
  }
  else {
    uVar7 = 1;
  }
  *(undefined1 *)((int)param_1 + 3) = uVar7;
  uVar6 = FUN_0c54c948(0x2cc5ca28,7);
  *(undefined4 *)((int)param_1 + 0x111) = uVar6;
  uVar1 = FUN_0c54c948(0x2cc5ca3c,0);
  *(undefined2 *)((int)param_1 + 0x109) = uVar1;
  uVar1 = FUN_0c54c948(0x2cc5ca50,0);
  *(undefined2 *)((int)param_1 + 0x10b) = uVar1;
  iVar4 = FUN_0c66fb34(param_1,0x129);
  if (iVar4 == 0) {
    return 0;
  }
  FUN_0c65f510(0x2cc5c9b4);
  FUN_0c65f510(0x2cc5c9f0);
  FUN_0c54bedc(0x2cc5ca04);
  FUN_0c54bedc(0x2cc5ca28);
  FUN_0c54bedc(0x2cc5ca3c);
  FUN_0c54bedc(0x2cc5ca50);
  while( true ) {
    func_0x0c595e30(&iStack_88,0x2cdbc134,0x6e);
    iVar4 = FUN_0ca21698(1,0x80001,0);
    if (iVar4 < 0) {
      piVar3 = (int *)FUN_0ca40254();
      iVar2 = *piVar3;
    }
    else {
      iVar2 = FUN_0ca5cb7c(iVar4,&iStack_88,0x6e);
      if (-1 < iVar2) goto LAB_0c54c2aa;
      piVar3 = (int *)FUN_0ca40254();
      iVar2 = *piVar3;
      FUN_0ca2661c(iVar4);
    }
    iVar4 = -iVar2;
    if (iVar4 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (-1 < iVar4) {
LAB_0c54c2aa:
    iVar2 = FUN_0ca5cf98(iVar4,0x2cd296dc,1,0);
    if ((iVar2 < 0) || (uVar5 = FUN_0ca5ce20(iVar4,&iStack_88,4,0), iVar2 = iStack_88, uVar5 < 4)) {
      piVar3 = (int *)FUN_0ca40254();
      iVar2 = -*piVar3;
    }
    FUN_0ca2661c(iVar4);
    iVar4 = iVar2;
  }
  return iVar4;
}


