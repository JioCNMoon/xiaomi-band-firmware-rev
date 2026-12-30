// FUN_0c156f28 @ 0xc156f28  (thumb)

undefined4 FUN_0c156f28(undefined4 param_1,int *param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *param_3;
  iVar4 = *param_2;
  if (uVar3 < 0xaaaaaaaa) {
    uVar2 = uVar3 + (uVar3 >> 1);
  }
  else {
    uVar2 = 0xffffffff;
  }
  if (iVar4 == param_4) {
    iVar1 = FUN_0c14da68(param_1,uVar2);
    if (iVar1 != 0) {
      func_0x0c4349f0(iVar1,iVar4,uVar3);
LAB_0c156f66:
      *param_2 = iVar1;
      *param_3 = uVar2;
      return 0;
    }
  }
  else {
    iVar1 = FUN_0c14e1ae(param_1,iVar4,uVar2);
    if (iVar1 != 0) goto LAB_0c156f66;
  }
  return 0xffffffff;
}


