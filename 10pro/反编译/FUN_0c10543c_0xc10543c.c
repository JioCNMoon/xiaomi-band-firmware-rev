// FUN_0c10543c @ 0xc10543c  (thumb)

uint FUN_0c10543c(int param_1,int param_2,int param_3,uint param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int *piVar5;
  int unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  int iVar6;
  undefined1 auStack_ac [32];
  char acStack_8c [8];
  undefined1 auStack_84 [100];
  
  for (piVar5 = *(int **)(param_1 + 0x28); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    if (piVar5 == (int *)param_2) goto LAB_0c10546a;
    unaff_r8 = param_4;
    unaff_r6 = param_3;
    unaff_r5 = param_1;
  }
  FUN_0c124180(0x2cb25a00,0x17d6,0);
  param_2 = extraout_r1;
  param_1 = unaff_r5;
  param_3 = unaff_r6;
  param_4 = unaff_r8;
LAB_0c10546a:
  uVar1 = *(undefined2 *)(param_2 + 4);
  iVar6 = param_3;
  if (*(int *)(param_1 + 0x20) != *(int *)(param_2 + 8)) {
    if (((*(int *)(param_1 + 0x24) != *(int *)(param_2 + 0xc)) &&
        (*(int *)(param_1 + 0x20) != *(int *)(param_2 + 0xc))) &&
       (*(int *)(param_2 + 8) != *(int *)(param_1 + 0x24))) {
      uVar2 = FUN_0c1000f8(param_1,param_2 + 8,auStack_ac);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      uVar2 = FUN_0c1001c0(param_1,auStack_ac,(uVar2 << 0xc) >> 0x16,param_3,param_4);
      if ((int)uVar2 < 0) {
        return uVar2;
      }
      param_4 = param_4 - uVar2;
      iVar6 = param_3 + uVar2;
    }
  }
  uVar2 = FUN_0c0ff86c(param_1,param_2 + 8,uVar1,acStack_8c);
  if ((int)uVar2 < 0) {
    return uVar2;
  }
  uVar2 = func_0x0c4c85b0(auStack_84);
  if (uVar2 < param_4) {
    func_0x0c4c8db0(iVar6,auStack_84,uVar2 + 1);
    iVar4 = iVar6 + uVar2;
    iVar3 = iVar4;
    if (acStack_8c[0] == '\x02') {
      *(undefined1 *)(iVar6 + uVar2) = 0x2f;
      iVar3 = iVar4 + 1;
      if (param_4 <= uVar2 + 1) goto LAB_0c105518;
      *(undefined1 *)(iVar4 + 1) = 0;
    }
    uVar2 = iVar3 - param_3 & iVar3 - param_3 >> 0x1f;
  }
  else {
LAB_0c105518:
    uVar2 = 0xffffffea;
  }
  return uVar2;
}


