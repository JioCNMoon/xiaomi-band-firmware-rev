// FUN_0c69290c @ 0xc69290c  (thumb)

undefined4 FUN_0c69290c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_r4;
  short *unaff_r5;
  int *piVar6;
  int unaff_r6;
  int unaff_r7;
  
  for (; param_4 < param_3; param_4 = param_4 + 1) {
    *(short *)(unaff_r7 + param_4 * 2) =
         (short)((int)*(short *)(*(int *)(unaff_r4 + 0x650) + param_4 * 2) * (int)*unaff_r5 >> 0xe);
    param_3 = (int)*(short *)(unaff_r4 + 0x654);
    unaff_r5 = unaff_r5 + 1;
  }
  piVar6 = (int *)(unaff_r4 + 0x250);
  FUN_0c692874();
  sVar1 = *(short *)(unaff_r4 + 0x654);
  piVar3 = piVar6;
  for (iVar2 = 0; iVar2 < sVar1; iVar2 = iVar2 + 1) {
    *piVar3 = *piVar3 + ((int)*(short *)(*(int *)(unaff_r4 + 0x650) + iVar2 * 2) *
                         (int)*(short *)(unaff_r7 + iVar2 * 2) >> 0xe);
    piVar3 = piVar3 + 1;
  }
  piVar3 = piVar6;
  for (iVar2 = 0; iVar4 = *(int *)(unaff_r4 + 0x18), iVar2 < iVar4; iVar2 = iVar2 + 1) {
    iVar4 = *piVar3;
    if (iVar4 < -0x7fff) {
      uVar5 = 0x8000;
    }
    else if (iVar4 < 0x80000) {
      uVar5 = (undefined2)iVar4;
    }
    else {
      uVar5 = 0xffff;
    }
    *(undefined2 *)(unaff_r6 + iVar2 * 2) = uVar5;
    piVar3 = piVar3 + 1;
  }
  func_0x0c4c8db0(piVar6,piVar6 + iVar4,(int)*(short *)(unaff_r4 + 0x656) << 2);
  func_0x0c4c8980(piVar6 + *(short *)(unaff_r4 + 0x656),0,iVar4 << 2);
  return 0;
}


