// FUN_0c803814 @ 0xc803814  (thumb)

void FUN_0c803814(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_0ca4ef40(6,0,0x2ccaa990,0x2cc85440,0x2cdea870);
  iVar5 = iRam20114120;
  piVar1 = (int *)(iRam20114120 + 0x80);
  *(undefined1 *)(iRam20114120 + 0x90) = 1;
  if (*piVar1 != 0) {
    func_0x0c596ec8();
    iVar5 = iRam20114120;
    *(undefined4 *)(iRam20114120 + 0x80) = 0;
  }
  iVar3 = func_0x0c597850(param_1);
  iVar2 = iRam20114120;
  *(float *)(iVar5 + 0x30) = (float)(longlong)iVar3;
  *(undefined4 *)(iVar5 + 0x38) = 0x41d00000;
  *(undefined4 *)(iVar5 + 0x34) = 0xcf000000;
  func_0x0c597680(iVar2 + 8);
  iVar5 = iRam20114120;
  uVar4 = func_0x0c596ed8(&UNK_0c803d3d,0xcd,0);
  *(undefined4 *)(iVar5 + 0x80) = uVar4;
  return;
}


