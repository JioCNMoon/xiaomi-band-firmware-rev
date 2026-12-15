// FUN_0c63efb0 @ 0xc63efb0  (thumb)

void FUN_0c63efb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  uVar1 = func_0x0c5976f0();
  uVar2 = func_0x0c597408(param_1);
  iVar3 = func_0x0c596060(uVar1);
  iVar4 = func_0x0c596ae8(uVar1);
  if (0 < iVar3 + iVar4) {
    fVar5 = (float)(longlong)iVar3 / (float)(longlong)(iVar3 + iVar4);
    if ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) {
      iVar3 = 0xbd;
    }
    else if (fVar5 == 1.0 || fVar5 < 1.0 != NAN(fVar5)) {
      iVar3 = (int)(fVar5 * 54.0) + 0xbd;
    }
    else {
      iVar3 = 0xf3;
    }
    iVar4 = func_0x0c597850(uVar2);
    if (iVar4 != iVar3) {
      (*(code *)0x1c02acdd)(uVar2,iVar3,param_3,param_4);
      return;
    }
  }
  return;
}


