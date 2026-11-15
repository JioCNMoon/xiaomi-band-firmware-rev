// arc_rounded @ 0xc3b4968  (thumb)

int arc_rounded(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = func_0x0c1ba7f6(param_1,0);
  uVar2 = func_0x0c1ba810(param_1,0);
  uVar3 = func_0x0c1ba802(param_1,0);
  iVar4 = func_0x0c1ba64c(param_1,0);
  if ((iVar4 == 0x27d1) && ((*(byte *)(param_1 + 0x23) & 4) == 0)) {
    iVar4 = 0x1fff;
  }
  func_0x0c1d9f40(param_2,*(undefined4 *)(param_1 + 0x24),iVar1,uVar3,uVar2,iVar4,0);
  return (int)*(short *)(iVar1 + 10);
}


