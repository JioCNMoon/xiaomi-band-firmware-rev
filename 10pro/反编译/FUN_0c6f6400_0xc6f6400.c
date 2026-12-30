// FUN_0c6f6400 @ 0xc6f6400  (thumb)

undefined4 FUN_0c6f6400(int param_1,undefined4 param_2,undefined1 *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = FUN_0c6e9d5a(param_1);
  FUN_0c4161f0(0x2cd8e6dc,0x2cd8e42b,0x2cd8ef90,0x83,uVar1);
  iVar2 = FUN_0c6e9d5a(param_1 + 4);
  FUN_0c4161f0(0x2cd8e718,0x2cd8e42b,0x2cd8ef90,0x88,iVar2);
  *param_3 = (char)iVar2;
  param_3 = param_3 + 1;
  func_0x0c4c8db0(param_3,param_1 + 8,iVar2);
  iVar5 = iVar2 + param_1 + 8;
  param_3 = param_3 + iVar2;
  iVar3 = FUN_0c6e9d5a(iVar5);
  FUN_0c4161f0(0x2cd8e758,0x2cd8e42b,0x2cd8ef90,0x91,iVar3);
  iVar5 = iVar5 + 4;
  *param_3 = (char)iVar3;
  param_3 = param_3 + 1;
  func_0x0c4c8db0(param_3,iVar5,iVar3);
  iVar5 = iVar3 + iVar5;
  iVar4 = FUN_0c6e9d5a(iVar5);
  FUN_0c4161f0(0x2cd8e79c,0x2cd8e42b,0x2cd8ef90,0x9a,iVar4);
  param_3[iVar3] = (char)iVar4;
  func_0x0c4c8db0(param_3 + iVar3 + 1,iVar5 + 4,iVar4);
  *param_4 = iVar4 + iVar2 + iVar3 + 3;
  return 0;
}


