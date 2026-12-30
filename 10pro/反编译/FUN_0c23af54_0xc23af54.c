// FUN_0c23af54 @ 0xc23af54  (thumb)

void FUN_0c23af54(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1[2];
  iVar1 = iVar3;
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cc08884,*(int *)(*param_1 + 8),param_4);
    iVar1 = param_1[2];
  }
  FUN_0c23aef0(iVar1,param_2);
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  *(undefined1 *)(iVar3 + 0xc) = 0;
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,param_2);
    FUN_0c2396b8(param_1 + 1,param_2);
  }
  return;
}


