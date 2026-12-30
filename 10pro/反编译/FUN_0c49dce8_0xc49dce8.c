// FUN_0c49dce8 @ 0xc49dce8  (thumb)

void FUN_0c49dce8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2cb97314,0x2cb8629c,0x2cd24e44);
    return;
  }
  FUN_0c408904(param_2,*(undefined4 *)(iRam201129fc + param_3 * 0x1c),
               *(undefined4 *)(iRam201129fc + param_3 * 0x1c + 4),0,param_3,1);
  iVar1 = FUN_0c408c60(param_2);
  if (iVar1 != 0) {
    func_0x0c4c9570(iVar1,&UNK_0c55dc3d);
    func_0x0c4c83f0(iVar1,&UNK_0c55dc3d,7,param_3);
  }
  uVar2 = FUN_0c408a94(param_2);
  iVar1 = FUN_0c990cb8();
  if (iVar1 != 0) {
    func_0x0c4c81b8(uVar2,0x4000 / iVar1);
  }
  func_0x0c4c8628(uVar2,0x40);
  parenleftinferior(param_2);
  uVar2 = FUN_0c408c60(param_2);
  if (param_3 != iRam200d3034) {
    func_0x0c4c8518(uVar2,1);
    func_0x0c4c9288(uVar2,0);
    return;
  }
  func_0x0c4c8518(uVar2,0);
  func_0x0c4c9288(uVar2,1);
  return;
}


