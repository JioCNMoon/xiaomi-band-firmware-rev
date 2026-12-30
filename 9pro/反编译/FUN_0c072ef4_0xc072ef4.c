// FUN_0c072ef4 @ 0xc072ef4  (thumb)

void FUN_0c072ef4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int aiStack_58 [4];
  int aiStack_48 [4];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  uStack_30 = 0x25;
  uStack_2c = 0;
  FUN_0c06f118((int)&uStack_30 + 1,0x2c65c29c,0,*(undefined4 *)(param_3 + 4));
  if ((*(uint *)(param_3 + 4) & 0x200) == 0) {
    uVar6 = 0xc;
  }
  else {
    uVar6 = 0xd;
  }
  iVar2 = -(uVar6 + 7 & 0x18);
  uVar3 = FUN_0c06eff8();
  iVar1 = (int)aiStack_48 + iVar2;
  *(undefined4 *)((int)aiStack_58 + iVar2) = param_5;
  iVar4 = FUN_0c072d44(iVar1,uVar6,uVar3,&uStack_30);
  aiStack_48[1] = FUN_0c06f1f0(iVar1,iVar1 + iVar4,param_3);
  piVar5 = (int *)((int)aiStack_58 + (uVar6 >> 2) * -8 + iVar2);
  uStack_34 = *(undefined4 *)(param_3 + 0x1c);
  FUN_0c076d6a();
  piVar5[1] = (int)(aiStack_48 + 3);
  *piVar5 = (int)&uStack_38;
  piVar5[2] = (int)&uStack_34;
  FUN_0c0761f4(iVar1,aiStack_48[1],iVar1 + iVar4,piVar5 + 4);
  FUN_0c06f082(&uStack_34);
  *piVar5 = param_3;
  piVar5[1] = param_4;
  getOwnPropertyNames(param_2,piVar5 + 4,uStack_38,aiStack_48[3]);
  return;
}


