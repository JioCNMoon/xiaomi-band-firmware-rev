// FUN_0ca6a53c @ 0xca6a53c  (thumb)

int FUN_0ca6a53c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int unaff_r4;
  uint uVar2;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  uVar2 = *(uint *)(param_1 + 0x4c);
  if ((param_1 == 0) || (uVar2 = uVar2 & 3, uVar2 == 1)) {
    FUN_0ca3dfe4(0x2ccff5d8,0xe5,0);
LAB_0ca6a63c:
    iVar1 = FUN_0c9e75a0(unaff_r4,uStack_30,uVar2);
    param_1 = unaff_r4;
    if (((-1 < iVar1) && (iVar1 = FUN_0ca6bd80(unaff_r4), -1 < iVar1)) &&
       (iVar1 = FUN_0ca6a950(unaff_r4,unaff_r8,param_6), -1 < iVar1)) goto LAB_0ca6a60e;
  }
  else {
    iVar1 = FUN_0ca61e68(param_1,*(uint *)(param_1 + 0x4c),0);
    if (iVar1 < 0) {
      return iVar1;
    }
    FUN_0ca6b158(param_1);
    unaff_r10 = param_1 + 0xf4;
    FUN_0ca46190(unaff_r10,0);
    uStack_30 = *(undefined4 *)(param_5 + 0x14);
    iStack_2c = *(int *)(param_5 + 0x18);
    uStack_34 = *(undefined4 *)(param_5 + 4);
    iVar1 = FUN_0ca3fd94(*(undefined4 *)(*(int *)(param_1 + 8) + 0x24),param_7);
    if ((iVar1 < 0) || (iVar1 = FUN_0ca6210c(param_1,param_4,1), iVar1 < 0)) goto LAB_0ca6a5aa;
    FUN_0ca6aa98(param_1,param_2);
    unaff_r4 = param_1;
    unaff_r8 = param_2;
    unaff_r9 = param_3;
    if (iStack_2c == 0) goto LAB_0ca6a63c;
    iVar1 = FUN_0c9e782c(param_1,iStack_2c,uStack_30,uVar2);
    if (((iVar1 < 0) || (iVar1 = FUN_0ca6bd80(param_1), iVar1 < 0)) ||
       (iVar1 = FUN_0ca6a950(param_1,param_2,param_6), iVar1 < 0)) goto LAB_0ca6a5aa;
LAB_0ca6a60e:
    iVar1 = FUN_0ca6aa74(param_1,uStack_34,&UNK_0ca6ab2d,unaff_r9,uVar2);
    if (-1 < iVar1) {
      FUN_0ca61ef0(param_1);
      return iVar1;
    }
    if (iStack_2c != 0) goto LAB_0ca6a5aa;
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_0c9e76a4(param_1,uVar2);
  }
LAB_0ca6a5aa:
  FUN_0ca6b144(param_1);
  FUN_0ca67c64(unaff_r10);
  FUN_0ca61fb4(param_1);
  return iVar1;
}


