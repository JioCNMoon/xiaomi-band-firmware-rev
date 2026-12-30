// FUN_0c072e2c @ 0xc072e2c  (thumb)

void FUN_0c072e2c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int aiStack_58 [4];
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_30 = 0x25;
  uStack_2c = 0;
  FUN_0c06f118((int)&uStack_30 + 1,0x2c65e6eb,1,*(undefined4 *)(param_3 + 4));
  if ((*(uint *)(param_3 + 4) & 0x200) == 0) {
    iVar5 = 0x17;
  }
  else {
    iVar5 = 0x18;
  }
  iVar2 = -(iVar5 + 7U & 0x38);
  uVar3 = FUN_0c06eff8();
  puVar1 = auStack_48 + iVar2;
  *(undefined4 *)((int)aiStack_58 + iVar2) = param_5;
  *(undefined4 *)((int)aiStack_58 + iVar2 + 4) = param_6;
  iVar4 = FUN_0c072d44(puVar1,iVar5,uVar3,&uStack_30);
  uStack_44 = FUN_0c06f1f0(puVar1,puVar1 + iVar4,param_3);
  uStack_34 = *(undefined4 *)(param_3 + 0x1c);
  iVar5 = -(iVar5 * 2 + 4U & 0x78);
  FUN_0c076d6a();
  *(undefined4 **)((int)aiStack_58 + iVar5 + iVar2 + 4) = &uStack_3c;
  uVar3 = uStack_44;
  *(undefined4 **)((int)aiStack_58 + iVar5 + iVar2) = &uStack_38;
  *(undefined4 **)((int)aiStack_58 + iVar5 + iVar2 + 8) = &uStack_34;
  FUN_0c0761f4(puVar1,uVar3,puVar1 + iVar4,auStack_48 + iVar5 + iVar2);
  FUN_0c06f082(&uStack_34);
  *(int *)((int)aiStack_58 + iVar5 + iVar2) = param_3;
  *(undefined4 *)((int)aiStack_58 + iVar5 + iVar2 + 4) = param_4;
  getOwnPropertyNames(param_2,auStack_48 + iVar5 + iVar2,uStack_38,uStack_3c);
  return;
}


