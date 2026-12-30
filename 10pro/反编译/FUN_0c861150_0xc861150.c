// FUN_0c861150 @ 0xc861150  (thumb)

undefined4 *
FUN_0c861150(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  *param_1 = 0;
  uVar1 = func_0x0c4c85b0(param_2);
  if (uVar1 < 0xb) {
    *(char *)(param_1 + 1) = (char)(uVar1 << 1);
    iVar2 = (int)param_1 + 5;
    if (uVar1 == 0) goto LAB_0c861176;
  }
  else {
    uVar3 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar3);
    param_1[1] = uVar3 | 1;
    param_1[2] = uVar1;
    param_1[3] = iVar2;
  }
  iVar2 = func_0x0c4c7d80(iVar2,param_2,uVar1);
LAB_0c861176:
  *(undefined1 *)(iVar2 + uVar1) = 0;
  *(undefined2 *)(param_1 + 4) = param_3;
  *(undefined2 *)((int)param_1 + 0x12) = param_4;
  return param_1;
}


