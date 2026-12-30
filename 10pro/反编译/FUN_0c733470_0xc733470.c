// FUN_0c733470 @ 0xc733470  (thumb)

void FUN_0c733470(undefined2 *param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (-1 < iRam200e1c0c << 0x1e) {
    return;
  }
  iVar5 = clear_realtime_tw_hidden();
  uVar6 = FUN_0c7358a4(0);
  iVar7 = FUN_0c73af4c(uVar6,param_1[6]);
  if (param_2 == 1) {
    iVar8 = func_0x0c4c85b0(iVar5);
    uVar3 = uRam2cc2d08c;
    *(undefined4 *)(iVar5 + iVar8) = uRam2cc2d088;
    *(undefined2 *)(iVar5 + iVar8 + 4) = uVar3;
    iVar8 = func_0x0c4c85b0(iVar5);
    uVar6 = uRam2cc2d138;
    uVar2 = uRam2cc2d13c;
  }
  else {
    iVar8 = func_0x0c4c85b0(iVar5);
    uVar6 = uRam2cc2d094;
    *(undefined4 *)(iVar5 + iVar8) = uRam2cc2d090;
    *(undefined4 *)(iVar5 + iVar8 + 4) = uVar6;
    iVar8 = func_0x0c4c85b0(iVar5);
    uVar6 = uRam2cc2d138;
    uVar2 = uRam2cc2d13c;
  }
  iVar9 = iVar5 + iVar8;
  uRam2cc2d138 = uVar6;
  uRam2cc2d13c = uVar2;
  if (iVar7 == 0) {
    *(undefined4 *)(iVar5 + iVar8) = uRam2cc2d134;
    *(undefined4 *)(iVar9 + 4) = uVar6;
    *(undefined4 *)(iVar9 + 8) = uVar2;
  }
  else {
    FUN_0c12a83c(iVar9,0x2cc2d098,*(undefined2 *)(iVar7 + 8));
    uVar1 = *(undefined1 *)(param_1 + 2);
    switch(uVar1) {
    case 1:
      iVar8 = func_0x0c4c85b0(iVar5);
      FUN_0c12a83c(iVar8 + iVar5,0x2cc2d0d4,*param_1);
      break;
    case 2:
      iVar8 = func_0x0c4c85b0(iVar5);
      FUN_0c12a83c(iVar8 + iVar5,0x2cc2d0a8,*param_1);
      break;
    case 3:
      iVar8 = func_0x0c4c85b0(iVar5);
      FUN_0c12a83c(iVar8 + iVar5,0x2cc2d0e0,*param_1);
      break;
    case 4:
      iVar8 = func_0x0c4c85b0(iVar5);
      FUN_0c12a83c(iVar8 + iVar5,0x2cc2d0b8,*param_1);
      break;
    default:
      iVar8 = func_0x0c4c85b0(iVar5);
      FUN_0c12a83c(iVar8 + iVar5,0x2cc2d0ec,uVar1,*param_1);
    }
    iVar8 = func_0x0c4c85b0(iVar5);
    if ((int)((uint)(ushort)param_1[1] << 0x1a) < 0) {
      *(undefined4 *)(iVar5 + iVar8) = uRam2cc2d0fc;
      *(undefined1 *)(iVar5 + iVar8 + 4) = uRam2cc2d100;
    }
    else {
      *(undefined4 *)(iVar5 + iVar8) = uRam2cc2d104;
      *(undefined2 *)(iVar5 + iVar8 + 4) = uRam2cc2d108;
    }
    iVar8 = func_0x0c4c85b0(iVar5);
    uVar3 = uRam2cc2d114;
    uVar6 = uRam2cc2d110;
    *(undefined4 *)(iVar5 + iVar8) = uRam2cc2d10c;
    *(undefined2 *)(iVar8 + iVar5 + 8) = uVar3;
    *(undefined4 *)(iVar8 + iVar5 + 4) = uVar6;
    FUN_0c72dfc8(iVar5,param_1[1]);
    iVar8 = func_0x0c4c85b0(iVar5);
    uVar3 = uRam2cb484ac;
    *(undefined2 *)(iVar5 + iVar8) = uRam2cb484ac;
    iVar8 = FUN_0c73c824(*(undefined4 *)(*piRam2013bdb4 + 0x20),param_1);
    if (iVar8 != 0) {
      iVar9 = func_0x0c4c85b0(iVar5);
      uVar4 = uRam2cc2d120;
      uVar6 = uRam2cc2d11c;
      *(undefined4 *)(iVar5 + iVar9) = uRam2cc2d118;
      *(undefined4 *)(iVar5 + iVar9 + 4) = uVar6;
      *(undefined2 *)(iVar5 + iVar9 + 8) = uVar4;
      FUN_0c72dfc8(iVar5,*(undefined2 *)(iVar8 + 2));
      iVar8 = func_0x0c4c85b0(iVar5);
      *(undefined2 *)(iVar5 + iVar8) = uVar3;
    }
    iVar8 = func_0x0c4c85b0(iVar5);
    uVar6 = FUN_0c72abc8(*(int *)(iVar7 + 4) + 0x1c);
    FUN_0c12a83c(iVar5 + iVar8,0x2cc2d124,uVar6);
  }
  FUN_0c72a930(0x2cb5acfc,0x2cc2d140,iVar5);
  return;
}


