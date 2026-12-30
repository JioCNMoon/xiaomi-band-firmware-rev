// FUN_0c732810 @ 0xc732810  (thumb)

void FUN_0c732810(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iStack_1c;
  
  if (-1 < iRam200e1c0c << 0x1e) {
    return;
  }
  iVar4 = clear_realtime_tw_hidden();
  iVar5 = func_0x0c4c85b0();
  FUN_0c12a83c(iVar5 + iVar4,0x2cc86224,param_1);
  if (param_2 == 0) goto LAB_0c732880;
  iVar5 = func_0x0c4c85b0(iVar4);
  FUN_0c12a83c(iVar5 + iVar4,0x2cc2cd54,param_2);
  uVar6 = (uint)*(byte *)(param_2 + 0x4e);
  if ((int)(uVar6 << 0x1e) < 0) {
    iVar5 = func_0x0c4c85b0(iVar4);
    uVar1 = uRam2cc2bbb0;
    *(undefined4 *)(iVar4 + iVar5) = uRam2cc2bbac;
    *(undefined4 *)(iVar4 + iVar5 + 4) = uVar1;
    uVar6 = (uint)*(byte *)(param_2 + 0x4e);
  }
  if ((int)(uVar6 << 0x1d) < 0) {
    FUN_0c72e628(iVar4,0x2cc2bb8c,param_2 + 0x38);
    uVar6 = (uint)*(byte *)(param_2 + 0x4e);
  }
  if ((int)(uVar6 << 0x1f) < 0) {
    FUN_0c72e628(iVar4,0x2cc2bbb4,param_2 + 0x40);
    uVar6 = (uint)*(byte *)(param_2 + 0x4e);
    if ((int)(uVar6 << 0x1e) < 0) goto LAB_0c73290a;
LAB_0c7328a6:
    if ((int)(uVar6 << 0x1f) < 0) {
      iStack_1c = param_2 + 0x48;
      FUN_0c72f218(iVar4,0x2cc2cd90,0x2cc2cd9d,&iStack_1c,param_2 + 0x4a,0);
      iVar5 = func_0x0c4c85b0(iVar4);
      *(undefined2 *)(iVar4 + iVar5) = uRam2cb51560;
      iStack_1c = param_2 + 0x4a;
      FUN_0c72f218(iVar4,0x2cc2cd90,0x2cc2cd9d,&iStack_1c,param_2 + 0x4c,0);
      uVar6 = (uint)*(byte *)(param_2 + 0x4e);
    }
  }
  else if ((int)(uVar6 << 0x1e) < 0) {
LAB_0c73290a:
    iStack_1c = param_2 + 0x4c;
    FUN_0c72f218(iVar4,0x2cc2cd60,0x2cc2cd6c,&iStack_1c,param_2 + 0x4e,0);
    iStack_1c = param_2 + 0x4f;
    FUN_0c72f218(iVar4,0x2cc2cd70,0x2cc2cd89,&iStack_1c,param_2 + 0x50,0);
    uVar6 = (uint)*(byte *)(param_2 + 0x4e);
    goto LAB_0c7328a6;
  }
  if ((uVar6 & 0x18) != 0) {
    iVar5 = func_0x0c4c85b0(iVar4);
    *(undefined4 *)(iVar4 + iVar5) = uRam2cc2cda4;
    uVar2 = uRam2cc2cdac;
    uVar6 = (uint)*(byte *)(param_2 + 0x4e);
    if ((int)(uVar6 << 0x1c) < 0) {
      *(undefined4 *)(iVar4 + iVar5 + 3) = uRam2cc2cda8;
      *(undefined2 *)(iVar4 + iVar5 + 3 + 4) = uVar2;
      uVar6 = (uint)*(byte *)(param_2 + 0x4e);
    }
    if ((int)(uVar6 << 0x1b) < 0) {
      iVar5 = func_0x0c4c85b0(iVar4);
      uVar3 = uRam2cc2cdb4;
      *(undefined4 *)(iVar4 + iVar5) = uRam2cc2cdb0;
      *(undefined1 *)(iVar4 + iVar5 + 4) = uVar3;
    }
  }
LAB_0c732880:
  FUN_0c72a930(0x2cb5acfc,0x2cc2cdb8,iVar4);
  return;
}


