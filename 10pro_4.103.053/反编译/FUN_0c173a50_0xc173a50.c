// FUN_0c173a50 @ 0xc173a50  (thumb)

undefined4 FUN_0c173a50(int *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = param_1[1];
  iVar4 = param_2[1];
  uVar5 = uVar2 + iVar4;
  if (uVar5 <= (uint)param_1[2]) {
    iVar1 = *param_1;
LAB_0c173a6c:
    FUN_0c17a1e8(uVar2 * param_1[3] + iVar1,*param_2,iVar4 * param_1[3]);
    param_1[1] = param_1[1] + iVar4;
    return 1;
  }
  if ((char)param_1[4] == '\0') {
    FUN_0c175ce8(2,0x2cbe036c,0x8c,0x2cd865ec,0x2cbe03a0);
  }
  else {
    iVar1 = FUN_0c17a358(*param_1,param_1[3] * uVar5);
    if (iVar1 != 0) {
      uVar3 = param_1[1];
      *param_1 = iVar1;
      uVar2 = uVar3;
      if (uVar5 < uVar3) {
        uVar2 = uVar5;
      }
      param_1[2] = uVar5;
      if (uVar5 < uVar3) {
        param_1[1] = uVar5;
      }
      goto LAB_0c173a6c;
    }
  }
  return 0;
}


