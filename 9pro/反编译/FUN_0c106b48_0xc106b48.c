// FUN_0c106b48 @ 0xc106b48  (thumb)

undefined4 FUN_0c106b48(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = FUN_0c106420(param_1,1);
  if ((iVar1 == 0) || (iVar1 = FUN_0c106420(param_1,2), iVar1 == 0)) {
    FUN_0c0ffd16(param_1,2);
    iVar1 = FUN_0c0ffea4(param_1,2);
    if ((iVar1 == 4) || (iVar1 = FUN_0c0ffdda(param_1,2,param_3), iVar1 == 0)) {
      iVar1 = FUN_0c0ffea4(param_1,0xfffffffe);
      iVar2 = FUN_0c0ffea4(param_1,0xffffffff);
      FUN_0c100968(param_1,0x2c64bbb1,param_3 + 2,*(undefined4 *)((iVar1 + 1) * 4 + 0x2c64b968),
                   *(undefined4 *)((iVar2 + 1) * 4 + 0x2c64b968));
    }
    FUN_0c0ffd9e(param_1,0xfffffffd,1);
    FUN_0c0fa1a0(param_1,*(int *)(param_1 + 0xc) + -0x30,1);
  }
  else {
    if (param_2 - 0xcU < 2) {
      puVar3 = *(undefined4 **)(param_1 + 0xc);
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(puVar3 + -2);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
    }
    iVar2 = *(int *)(param_1 + 0xc) + -0x20;
    iVar4 = *(int *)(param_1 + 0xc) + -0x10;
    iVar1 = FUN_0c0fede4(param_1,param_2,iVar2,iVar4,iVar2);
    if (iVar1 == 0) {
      FUN_0c0fed50(param_1,iVar2,iVar4,iVar2,param_2 + 6U & 0xff);
    }
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -0x10;
  }
  return 1;
}


