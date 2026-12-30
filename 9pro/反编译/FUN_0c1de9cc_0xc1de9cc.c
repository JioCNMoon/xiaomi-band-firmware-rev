// FUN_0c1de9cc @ 0xc1de9cc  (thumb)

undefined4 FUN_0c1de9cc(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 == 0) || (iVar2 = *(int *)(param_1 + 4), iVar2 == 0)) {
    uVar1 = 0x16;
  }
  else {
    uVar1 = 0;
    *param_2 = 0;
    uVar3 = FixedToFP((uint)*(ushort *)(iVar2 + 0x36),0x20,0x20,8,1,0);
    *(undefined4 *)(param_2 + 4) = uVar3;
  }
  return uVar1;
}


