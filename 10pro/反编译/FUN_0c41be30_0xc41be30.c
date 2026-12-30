// FUN_0c41be30 @ 0xc41be30  (thumb)

undefined4 FUN_0c41be30(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_0c408514();
  iVar1 = param_2 * 0x10;
  uVar4 = *(undefined4 *)(param_2 * 0x10 + 0x2cd1cec0);
  uVar3 = FUN_0c125c38(*(undefined4 *)(iVar1 + 0x2cd1cec4));
  FUN_0c408560(uVar2,uVar4,uVar3,0,0,0,*(undefined1 *)(iVar1 + 0x2cd1cec8));
  func_0x0c4c83f0(uVar2,*(undefined4 *)(iVar1 + 0x2cd1cecc),7,0);
  return uVar2;
}


