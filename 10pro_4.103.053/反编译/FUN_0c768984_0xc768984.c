// FUN_0c768984 @ 0xc768984  (thumb)

void FUN_0c768984(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 != 0) {
    *(undefined1 *)(iVar3 + 0x21) = 0;
    func_0x0c596ba8(iVar3 + 0x10,0);
    iVar1 = *(int *)(iVar3 + 8);
    uVar2 = extraout_r1;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x18))(iVar1,0);
      FUN_0c768204(*(undefined4 *)(iVar3 + 8));
      uVar2 = extraout_r1_00;
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
    (*(code *)0x1c066089)(iVar3,uVar2,param_3,param_4);
    return;
  }
  return;
}


