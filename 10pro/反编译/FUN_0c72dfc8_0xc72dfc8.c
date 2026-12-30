// FUN_0c72dfc8 @ 0xc72dfc8  (thumb)

void FUN_0c72dfc8(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  if ((int)(param_2 << 0x1f) < 0) {
    iVar6 = func_0x0c4c85b0();
    uVar3 = uRam2cc2b828;
    uVar2 = uRam2cc2b824;
    uVar1 = uRam2cc2b820;
    *(undefined4 *)(param_1 + iVar6) = uRam2cc2b81c;
    iVar6 = param_1 + iVar6;
    *(undefined4 *)(iVar6 + 4) = uVar1;
    *(undefined4 *)(iVar6 + 8) = uVar2;
    *(undefined2 *)(iVar6 + 0xc) = uVar3;
  }
  if ((int)(param_2 << 0x1c) < 0) {
    iVar6 = func_0x0c4c85b0(param_1);
    uVar3 = uRam2cc2b830;
    *(undefined4 *)(param_1 + iVar6) = uRam2cc2b82c;
    *(undefined2 *)(param_1 + iVar6 + 4) = uVar3;
  }
  if ((int)(param_2 << 0x1e) < 0) {
    iVar6 = func_0x0c4c85b0(param_1);
    uVar4 = uRam2cc2b83e;
    uVar3 = uRam2cc2b83c;
    uVar1 = uRam2cc2b838;
    iVar7 = param_1 + iVar6;
    *(undefined4 *)(param_1 + iVar6) = uRam2cc2b834;
    *(undefined4 *)(iVar7 + 4) = uVar1;
    *(undefined2 *)(iVar7 + 8) = uVar3;
    *(undefined1 *)(iVar7 + 10) = uVar4;
  }
  if ((int)(param_2 << 0x1d) < 0) {
    iVar6 = func_0x0c4c85b0(param_1);
    uVar4 = uRam2cc2b848;
    uVar1 = uRam2cc2b844;
    *(undefined4 *)(param_1 + iVar6) = uRam2cc2b840;
    *(undefined4 *)(param_1 + iVar6 + 4) = uVar1;
    *(undefined1 *)(param_1 + iVar6 + 8) = uVar4;
  }
  if ((int)(param_2 << 0x1b) < 0) {
    iVar6 = func_0x0c4c85b0(param_1);
    uVar3 = uRam2cc2b850;
    *(undefined4 *)(param_1 + iVar6) = uRam2cc2b84c;
    *(undefined2 *)(param_1 + iVar6 + 4) = uVar3;
  }
  if ((int)(param_2 << 0x1a) < 0) {
    iVar6 = func_0x0c4c85b0(param_1);
    uVar3 = uRam2cc2b85c;
    uVar1 = uRam2cc2b858;
    *(undefined4 *)(param_1 + iVar6) = uRam2cc2b854;
    *(undefined4 *)(param_1 + iVar6 + 4) = uVar1;
    *(undefined2 *)(param_1 + iVar6 + 8) = uVar3;
  }
  if ((int)(param_2 << 0x10) < 0) {
    iVar6 = func_0x0c4c85b0(param_1);
    uVar5 = uRam2cc2b86c;
    uVar2 = uRam2cc2b868;
    uVar1 = uRam2cc2b864;
    iVar7 = param_1 + iVar6;
    *(undefined4 *)(param_1 + iVar6) = uRam2cc2b860;
    *(undefined4 *)(iVar7 + 8) = uVar2;
    uVar3 = uRam2cc2b870;
    *(undefined4 *)(iVar7 + 4) = uVar1;
    *(undefined2 *)(iVar7 + 0x10) = uVar3;
    uVar4 = uRam2cc2b872;
    *(undefined4 *)(iVar7 + 0xc) = uVar5;
    *(undefined1 *)(iVar7 + 0x12) = uVar4;
  }
  if ((int)(param_2 << 0x13) < 0) {
    iVar6 = func_0x0c4c85b0(param_1);
    uVar4 = uRam2cc2b87c;
    uVar1 = uRam2cc2b878;
    *(undefined4 *)(param_1 + iVar6) = uRam2cc2b874;
    *(undefined4 *)(iVar6 + param_1 + 4) = uVar1;
    *(undefined1 *)(iVar6 + param_1 + 8) = uVar4;
    if ((param_2 & 0x400) != 0) goto LAB_0c72e00e;
joined_r0x0c72e056:
    if ((param_2 & 0x200) == 0) goto LAB_0c72e026;
  }
  else {
    if ((param_2 & 0x400) != 0) {
LAB_0c72e00e:
      iVar6 = func_0x0c4c85b0(param_1);
      uVar1 = uRam2cc2b884;
      *(undefined4 *)(param_1 + iVar6) = uRam2cc2b880;
      *(undefined4 *)(param_1 + iVar6 + 4) = uVar1;
      goto joined_r0x0c72e056;
    }
    if ((param_2 & 0x200) == 0) {
      if (param_2 == 0) {
        return;
      }
      goto LAB_0c72e026;
    }
  }
  iVar6 = func_0x0c4c85b0(param_1);
  uVar3 = uRam2cc2b890;
  uVar1 = uRam2cc2b88c;
  *(undefined4 *)(param_1 + iVar6) = uRam2cc2b888;
  *(undefined4 *)(param_1 + iVar6 + 4) = uVar1;
  *(undefined2 *)(param_1 + iVar6 + 8) = uVar3;
LAB_0c72e026:
  iVar6 = func_0x0c4c85b0(param_1);
  *(undefined1 *)(param_1 + iVar6 + -1) = 0;
  return;
}


