// __startGroup @ 0xc23e5d0  (thumb)

undefined1 __startGroup(int param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iStack_14;
  
  uVar1 = *(undefined2 *)(param_1 + 0x10);
  iVar3 = (**(code **)(iRam200a1de8 + 4))(uVar1);
  if ((iVar3 == 0) || (iVar3 = (**(code **)(iRam200a1de8 + 0x58))(uVar1,&iStack_14,1), iVar3 != 1))
  {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined1 *)(*(int *)(iStack_14 + 4) + 0x1e);
  }
  return uVar2;
}


