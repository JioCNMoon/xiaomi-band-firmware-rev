// FUN_0c910184 @ 0xc910184  (thumb)

void FUN_0c910184(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int unaff_r4;
  int iVar2;
  int iVar3;
  int iVar4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if ((!in_ZR && in_NG == in_OV) && (iVar3 = *(int *)(param_1 + 0x48), 0 < iVar3)) {
    iVar4 = *(int *)(unaff_r4 + 0x274) * iVar3;
    iVar2 = *(int *)(unaff_r4 + 0x278) * param_3;
    if (iVar4 - iVar2 == 0 || iVar4 < iVar2) {
      uVar1 = (*(int *)(unaff_r4 + 0x278) << 8) / iVar3;
    }
    else {
      uVar1 = (*(int *)(unaff_r4 + 0x274) << 8) / param_3;
    }
    uVar1 = uVar1 & 0xffff;
    if (uVar1 != *(uint *)(param_1 + 0x50)) {
      if (uVar1 == 0) {
        uVar1 = 1;
      }
      func_0x0ca00968(param_1,uVar1);
    }
  }
  return;
}


