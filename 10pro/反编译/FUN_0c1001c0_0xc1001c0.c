// FUN_0c1001c0 @ 0xc1001c0  (thumb)

int FUN_0c1001c0(int param_1,int *param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_ac [32];
  char acStack_8c [8];
  undefined1 auStack_84 [100];
  
  iVar1 = param_4;
  if (*param_2 != *(int *)(param_1 + 0x20)) {
    if (((*(int *)(param_1 + 0x24) != param_2[1]) && (*(int *)(param_1 + 0x20) != param_2[1])) &&
       (*param_2 != *(int *)(param_1 + 0x24))) {
      iVar1 = FUN_0c1000f8(param_1,param_2,auStack_ac);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_0c1001c0(param_1,auStack_ac,(uint)(iVar1 << 0xc) >> 0x16,param_4,param_5);
      if (iVar1 < 0) {
        return iVar1;
      }
      param_5 = param_5 - iVar1;
      iVar1 = param_4 + iVar1;
    }
  }
  iVar2 = FUN_0c0ff86c(param_1,param_2,param_3,acStack_8c);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar3 = func_0x0c4c85b0(auStack_84);
  if (uVar3 < param_5) {
    func_0x0c4c8db0(iVar1,auStack_84,uVar3 + 1);
    iVar4 = iVar1 + uVar3;
    iVar2 = iVar4;
    if (acStack_8c[0] == '\x02') {
      *(undefined1 *)(iVar1 + uVar3) = 0x2f;
      iVar2 = iVar4 + 1;
      if (param_5 <= uVar3 + 1) goto LAB_0c100274;
      *(undefined1 *)(iVar4 + 1) = 0;
    }
    iVar2 = iVar2 - param_4;
  }
  else {
LAB_0c100274:
    iVar2 = -0x16;
  }
  return iVar2;
}


