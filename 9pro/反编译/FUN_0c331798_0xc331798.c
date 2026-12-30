// FUN_0c331798 @ 0xc331798  (thumb)

void FUN_0c331798(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  
  if ((*(short *)(param_1 + 0x10) != 0) || (param_3 != 1)) {
    uVar4 = param_4;
    iVar2 = FUN_0c071170(0x18);
    func_0x0c4349f0(iVar2,param_1 + 0x16,6);
    *(byte *)(iVar2 + 6) = *(byte *)((int)param_2 + 0xe) >> 1;
    *(uint *)(iVar2 + 8) =
         (uint)*(ushort *)(param_1 + 0x10) + (uint)*(byte *)((int)param_2 + 0xe) * 0x10000;
    *(undefined4 *)(iVar2 + 0xc) = param_4;
    *(undefined2 *)(iVar2 + 0x10) = *(undefined2 *)(param_2 + 3);
    *(undefined2 *)(iVar2 + 0x12) = *(undefined2 *)(param_2 + 1);
    uVar1 = *(undefined2 *)((int)param_2 + 6);
    *(undefined2 *)(iVar2 + 0x14) = uVar1;
    FUN_0c331300(*param_2,param_3,iVar2,uVar1,uVar4);
    if (param_3 == 1) {
      uVar3 = 3;
    }
    else {
      uVar3 = 4;
    }
    *(undefined1 *)(param_2 + 4) = uVar3;
  }
  return;
}


