// FUN_0c852124 @ 0xc852124  (thumb)

undefined4 FUN_0c852124(int *param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  
  iVar3 = param_1[1];
  uVar1 = iVar3 + 1;
  if (uVar1 <= (uint)param_1[2]) {
    iVar2 = *param_1;
LAB_0c852138:
    *(undefined1 *)(iVar2 + iVar3) = param_2;
    param_1[1] = param_1[1] + 1;
    return 0;
  }
  if (param_1[3] == 0) {
    uVar5 = (uint)(param_1[2] * 3) >> 1;
    pcVar4 = (code *)param_1[4];
    if (uVar5 < uVar1) {
      uVar5 = uVar1;
    }
    if (pcVar4 == (code *)0x0) {
      pcVar4 = (code *)&UNK_0c912051;
      param_1[4] = (int)&UNK_0c912051;
    }
    iVar2 = (*pcVar4)(param_1[5],*param_1,uVar5,pcVar4,param_4);
    if (iVar2 != 0) {
      iVar3 = param_1[1];
      *param_1 = iVar2;
      param_1[2] = uVar5;
      goto LAB_0c852138;
    }
    param_1[3] = -1;
  }
  return 0xffffffff;
}


