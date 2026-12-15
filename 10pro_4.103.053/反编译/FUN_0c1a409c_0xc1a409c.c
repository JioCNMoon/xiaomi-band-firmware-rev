// FUN_0c1a409c @ 0xc1a409c  (thumb)

void FUN_0c1a409c(int *param_1,char *param_2,char *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int aiStack_28 [2];
  byte bStack_20;
  
  if (*param_3 == '\a') {
    aiStack_28[0] = *(int *)(param_3 + 8);
    bStack_20 = *(byte *)(aiStack_28[0] + 4) | 0x40;
    uVar3 = FUN_0c1a1298(param_1,aiStack_28,aiStack_28);
    *(undefined4 *)(param_3 + 8) = uVar3;
    *param_3 = '\x04';
    if (*param_2 == '\n') {
LAB_0c1a414e:
      if (((*(int *)(param_3 + 0x14) == *(int *)(param_3 + 0x10)) && (*(int *)(param_3 + 8) < 0x100)
          ) && (*(char *)(*(int *)(*param_1 + 0x30) + *(int *)(param_3 + 8) * 0x10 + 8) == 'D'))
      goto LAB_0c1a411a;
      goto LAB_0c1a410c;
    }
  }
  else if (*param_2 == '\n') {
    if (*param_3 == '\x04') goto LAB_0c1a414e;
LAB_0c1a410c:
    FUN_0c1a2b7c(param_1,param_2);
    if (*param_2 == '\n') {
LAB_0c1a411a:
      param_2[10] = (char)*(undefined4 *)(param_2 + 8);
      uVar1 = *(undefined2 *)(param_3 + 8);
      *param_2 = '\r';
      *(undefined2 *)(param_2 + 8) = uVar1;
      return;
    }
  }
  param_2[10] = param_2[8];
  if (*param_3 == '\x04') {
    if (((*(int *)(param_3 + 0x10) == *(int *)(param_3 + 0x14)) &&
        (iVar2 = *(int *)(param_3 + 8), iVar2 < 0x100)) &&
       (*(char *)(*(int *)(*param_1 + 0x30) + iVar2 * 0x10 + 8) == 'D')) {
      cVar4 = '\x0f';
      uVar1 = (undefined2)iVar2;
      goto LAB_0c1a40da;
    }
  }
  else if (((*param_3 == '\x06') && (*(int *)(param_3 + 0x10) == *(int *)(param_3 + 0x14))) &&
          (*(uint *)(param_3 + 0xc) == 0 &&
           (uint)(0xff < *(uint *)(param_3 + 8)) <= *(uint *)(param_3 + 0xc))) {
    cVar4 = '\x0e';
    uVar1 = (undefined2)*(uint *)(param_3 + 8);
    goto LAB_0c1a40da;
  }
  uVar1 = FUN_0c1a2b7c(param_1,param_3);
  cVar4 = '\f';
LAB_0c1a40da:
  *(undefined2 *)(param_2 + 8) = uVar1;
  *param_2 = cVar4;
  return;
}


