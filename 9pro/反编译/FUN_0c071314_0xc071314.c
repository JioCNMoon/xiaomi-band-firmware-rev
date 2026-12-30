// FUN_0c071314 @ 0xc071314  (thumb)

undefined4 FUN_0c071314(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = FUN_0c0711f4(0x58);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    func_0x0c4349f0(iVar1,uVar2,0x58);
    uVar2 = 0;
    *(int *)(param_2 + 0x14) = iVar1;
  }
  return uVar2;
}


