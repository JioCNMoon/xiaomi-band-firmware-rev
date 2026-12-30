// FUN_0c30fed2 @ 0xc30fed2  (thumb)

void FUN_0c30fed2(int *param_1,undefined2 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    iVar1 = FUN_0c071170(0x16);
    func_0x0c4349f0(iVar1,iVar2 + 0x74,8);
    FUN_0c30f108(param_1[1],iVar1 + 8);
    *(short *)(iVar1 + 0x10) = (short)param_1[2];
    *(undefined1 *)(iVar1 + 0x14) = *(undefined1 *)(param_2 + 2);
    *(undefined2 *)(iVar1 + 0x12) = *param_2;
    FUN_0c30fba8(iVar2,0,iVar1,0x16,param_3);
  }
  return;
}


