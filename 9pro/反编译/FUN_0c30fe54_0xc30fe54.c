// FUN_0c30fe54 @ 0xc30fe54  (thumb)

void FUN_0c30fe54(undefined1 param_1,int param_2,int param_3,undefined1 param_4,undefined4 param_5,
                 byte param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)param_6;
  iVar3 = uVar2 + 0xf;
  iVar1 = FUN_0c071170(iVar3);
  func_0x0c4349c0(iVar1,0,iVar3);
  FUN_0c30f108(param_2,iVar1);
  if (param_3 != 0) {
    func_0x0c4349f0(iVar1 + 9,param_3,3);
  }
  *(undefined1 *)(iVar1 + 8) = param_1;
  *(undefined1 *)(iVar1 + 0xd) = param_4;
  *(undefined1 *)(iVar1 + 7) = *(undefined1 *)(param_2 + 0x4e);
  *(undefined1 *)(iVar1 + 0xc) = *(undefined1 *)(param_2 + 0x4f);
  if (uVar2 != 0) {
    *(byte *)(iVar1 + 0xe) = param_6;
    func_0x0c4349f0(iVar1 + 0xf,param_5,uVar2);
  }
  FUN_0c30fba8(0,0,iVar1,iVar3,0x6a);
  return;
}


