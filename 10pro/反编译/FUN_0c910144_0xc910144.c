// FUN_0c910144 @ 0xc910144  (thumb)

int FUN_0c910144(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  int iVar5;
  int iVar6;
  int unaff_r7;
  int iVar7;
  
  *param_4 = param_1;
  param_4[1] = param_2;
  param_4[2] = param_3;
  iVar1 = FUN_0c863cd0();
  if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  if ((((iVar1 != 0) && (iVar2 = *(int *)(*(int *)(unaff_r4 + 0x290) + 0x20), iVar2 != 0)) &&
      (iVar4 = *(int *)(iVar2 + 0x44), 0 < iVar4)) && (iVar6 = *(int *)(iVar2 + 0x48), 0 < iVar6)) {
    iVar7 = *(int *)(unaff_r4 + 0x274) * iVar6;
    iVar5 = *(int *)(unaff_r4 + 0x278) * iVar4;
    if (iVar7 - iVar5 == 0 || iVar7 < iVar5) {
      uVar3 = (*(int *)(unaff_r4 + 0x278) << 8) / iVar6;
    }
    else {
      uVar3 = (*(int *)(unaff_r4 + 0x274) << 8) / iVar4;
    }
    uVar3 = uVar3 & 0xffff;
    if (uVar3 != *(uint *)(iVar2 + 0x50)) {
      if (uVar3 == 0) {
        uVar3 = 1;
      }
      func_0x0ca00968(iVar2,uVar3);
    }
  }
  return iVar1;
}


