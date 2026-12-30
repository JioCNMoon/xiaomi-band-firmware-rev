// FUN_0c731dd4 @ 0xc731dd4  (thumb)

void FUN_0c731dd4(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  
  if (-1 < iRam200e1c0c << 0x1e) {
    return;
  }
  iVar3 = clear_realtime_tw_hidden();
  iVar4 = func_0x0c4c85b0();
  *(undefined2 *)(iVar3 + iVar4) = uRam2cb2d600;
  uVar2 = uRam2cc736f0;
  uVar1 = uRam2cc2c9cc;
  if (param_1 == 1) {
    *(undefined4 *)(iVar3 + iVar4 + 1) = uRam2cc2c9c8;
    *(undefined1 *)(iVar3 + iVar4 + 1 + 4) = uVar1;
  }
  else if (param_1 == 2) {
    *(undefined4 *)(iVar3 + iVar4 + 1) = uRam2cc2c9d0;
  }
  else if (param_1 == 0) {
    *(undefined4 *)(iVar3 + iVar4 + 1) = uRam2cc736ec;
    *(undefined2 *)(iVar3 + iVar4 + 1 + 4) = uVar2;
  }
  else {
    FUN_0c12a83c(iVar4 + 1 + iVar3,0x2cc2bd04,param_1);
  }
  iVar4 = func_0x0c4c85b0(iVar3);
  *(undefined2 *)(iVar3 + iVar4) = uRam2cb484ac;
  FUN_0c72a930(0x2cb5acfc,0x2cc2c9d4,iVar3);
  return;
}


