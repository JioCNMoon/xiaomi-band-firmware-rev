// FUN_0c49df4c @ 0xc49df4c  (thumb)

undefined4 FUN_0c49df4c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb97354,0x2cb8629c,0x2cd24e20);
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c408514();
    FUN_0c408560(uVar1,*(undefined4 *)(iRam201129fc + param_2 * 0x1c),
                 *(undefined4 *)(iRam201129fc + param_2 * 0x1c + 4),0,0,0,6);
    uVar2 = FUN_0c408c60(uVar1);
    FUN_0c99f4cc(uRam20112a08,uVar2);
    func_0x0c4c83f0(uVar2,&UNK_0c55dc3d,7,param_2);
    func_0x0c4c91b0(uVar2,4);
    uVar2 = FUN_0c408ae0(uVar1);
    func_0x0c4c8bf8(uVar2,3);
    uVar2 = FUN_0c408a94(uVar1);
    iVar3 = FUN_0c990cb8();
    if (iVar3 != 0) {
      func_0x0c4c81b8(uVar2,0x4000 / iVar3);
    }
    func_0x0c4c8628(uVar2,0x40);
    parenleftinferior(uVar1);
    uVar2 = FUN_0c408c60(uVar1);
    func_0x0c4c91b0(uVar2,2);
    if (param_2 == iRam200d3034) {
      func_0x0c4c8518(uVar2,0);
      func_0x0c4c9288(uVar2,1);
      return uVar1;
    }
    func_0x0c4c8518(uVar2,1);
    func_0x0c4c9288(uVar2,0);
  }
  return uVar1;
}


