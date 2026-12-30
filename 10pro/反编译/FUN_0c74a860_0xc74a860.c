// FUN_0c74a860 @ 0xc74a860  (thumb)

undefined4 FUN_0c74a860(undefined4 param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *(ushort *)(param_2 + 2);
  FUN_0c72a26c(0x18,0x2cd9fcfc);
  uVar2 = FUN_0c7485b8(0x2cd9fda0);
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 == 0) {
    iVar4 = 0xffff;
    *(undefined4 *)(param_2 + 4) = 0xffff;
  }
  FUN_0c74847c(uVar2,0,1,iVar4);
  FUN_0c7483f0(uVar2,0x205,1,*(undefined2 *)(param_2 + 0x10));
  FUN_0c748364(uVar2,0x204,5,((uint)uVar1 << 0x1d) >> 0x1f);
  FUN_0c7483f0(uVar2,0x203,1,*(undefined2 *)(param_2 + 0xe));
  FUN_0c7483f0(uVar2,0x202,1,*(undefined2 *)(param_2 + 0xc));
  FUN_0c7483f0(uVar2,0x201,1,*(undefined2 *)(param_2 + 10));
  FUN_0c7483f0(uVar2,0x200,1,*(undefined2 *)(param_2 + 8));
  uVar5 = (uint)*(ushort *)(param_2 + 2);
  uVar6 = uVar5 & 2;
  if ((*(ushort *)(param_2 + 2) & 2) == 0) {
    uVar1 = *(ushort *)(param_2 + 0x12);
  }
  else {
    if (*(short *)(param_2 + 0x12) == 0) goto LAB_0c74a942;
    FUN_0c748300(uVar2,10,8,param_2 + 0x14,0xffffffff);
    iVar4 = func_0x0c4c85b0(param_2 + 0x14);
    uVar5 = (uint)*(ushort *)(param_2 + 2);
    uVar1 = *(ushort *)(param_2 + 0x12);
    uVar6 = iVar4 + 1;
  }
  uVar3 = (uint)uVar1;
  if ((int)(uVar5 << 0x1f) < 0) {
    if (uVar3 == 0) goto LAB_0c74a942;
    iVar4 = param_2 + 0x14 + uVar6;
    FUN_0c748300(uVar2,0xb,8,iVar4,0xffffffff);
    iVar4 = func_0x0c4c85b0(iVar4);
    uVar3 = (uint)*(ushort *)(param_2 + 0x12);
    uVar6 = uVar6 + 1 + iVar4;
  }
  if (uVar6 < uVar3) {
    FUN_0c748300(uVar2,0x101,4,param_2 + 0x14 + uVar6,0xffffffff);
  }
LAB_0c74a942:
  uVar2 = FUN_0c748648(uVar2);
  *(undefined4 *)(param_2 + 4) = uVar2;
  FUN_0c72a308(0x18,0x2cd9fcfc);
  return 1;
}


