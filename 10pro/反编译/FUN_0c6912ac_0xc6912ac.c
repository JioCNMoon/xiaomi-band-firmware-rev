// FUN_0c6912ac @ 0xc6912ac  (thumb)

void FUN_0c6912ac(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int *unaff_r7;
  int unaff_r8;
  int iVar3;
  int iVar4;
  int *piStack00000000;
  undefined4 uStack0000000c;
  
  iVar3 = *unaff_r7;
  iVar1 = unaff_r7[1];
  if (iVar1 == 1) {
    for (iVar1 = 0; iVar1 < iVar3; iVar1 = iVar1 + 1) {
      uVar2 = *unaff_r4;
      unaff_r4 = unaff_r4 + unaff_r8;
      *(undefined4 *)(param_1 + iVar1 * 4) = uVar2;
    }
  }
  else {
    for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
      piStack00000000 = unaff_r7 + 2;
      uStack0000000c = param_4;
      FUN_0c69129e(param_1,unaff_r4,param_3 * iVar3);
      param_1 = param_1 + iVar1 * 4;
      param_4 = uStack0000000c;
      unaff_r4 = unaff_r4 + unaff_r8;
    }
  }
  return;
}


