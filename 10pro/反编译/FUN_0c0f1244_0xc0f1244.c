// FUN_0c0f1244 @ 0xc0f1244  (thumb)

uint FUN_0c0f1244(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = func_0x0c4c85b0(param_2);
  iVar5 = *(int *)(param_1 + 0x18);
  iVar4 = iVar5 + 0x8064;
  iVar1 = -(iVar1 + 10U & 0xfffffff8);
  uVar2 = lv_cache_entry_dec_ref(iVar4);
  if (-1 < (int)uVar2) {
    (&stack0xffffffe0)[iVar1] = *(char *)(iVar5 + 0x8060) + '0';
    (&stack0xffffffe2)[iVar1] = 0;
    (&stack0xffffffe1)[iVar1] = 0x3a;
    uVar3 = cz0J(&stack0xffffffe0 + iVar1,param_2);
    if ((((int)(param_4 << 0x1f) < 0) && ((*(uint *)(param_3 + 8) & 0xffff3e00) != 0)) ||
       ((param_4 & 6) != 0)) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = param_4 & 0x10;
      if (uVar2 != 0) {
        uVar2 = D8k(uVar3,param_3);
      }
    }
    FUN_0c12697c(iVar4);
  }
  return uVar2;
}


