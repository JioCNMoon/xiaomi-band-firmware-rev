// FUN_0c0ff6e0 @ 0xc0ff6e0  (thumb)

void FUN_0c0ff6e0(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  
  if (param_1[5] < param_1[4]) {
    puVar5 = (uint *)(*(int *)(*param_1 + 0x34) + (param_1[4] + 0x3fffffff) * 4);
  }
  else {
    puVar5 = (uint *)0x2c64afcc;
  }
  uVar4 = *puVar5;
  if ((uVar4 & 0x7f) == 8) {
    uVar2 = (uVar4 << 0x11) >> 0x18;
    iVar1 = ((uVar4 << 8) >> 0x18) + uVar2;
    if ((int)param_2 < (int)uVar2) {
LAB_0c0ff72a:
      if ((int)(param_2 + param_3) < (int)uVar2) goto LAB_0c0ff764;
    }
    else if (iVar1 + 1 < (int)param_2) {
      if (param_2 != uVar2) goto LAB_0c0ff764;
      goto LAB_0c0ff72a;
    }
    if ((int)param_2 <= (int)uVar2) {
      uVar2 = param_2;
    }
    iVar6 = param_2 + param_3 + -1;
    if (iVar6 < iVar1) {
      uVar3 = iVar1 - uVar2;
    }
    else {
      uVar3 = iVar6 - uVar2;
    }
    *puVar5 = uVar4 & 0xff00807f | (uVar2 & 0xff) << 7 | (uVar3 & 0xff) << 0x10;
  }
  else {
LAB_0c0ff764:
    FUN_0c0ff6c0(param_1,8,param_2,param_3 + -1,0,0);
  }
  return;
}


