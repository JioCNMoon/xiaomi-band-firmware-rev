// FUN_0c0f0934 @ 0xc0f0934  (thumb)

int FUN_0c0f0934(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar2 = func_0x0c4c85b0(param_2);
  iVar2 = -(iVar2 + 10U & 0xfffffff8);
  iVar3 = func_0x0c4c85b0(param_3);
  iVar7 = *(int *)(param_1 + 0x18);
  iVar3 = -(iVar3 + 10U & 0xfffffff8);
  iVar4 = lv_cache_entry_dec_ref(iVar7 + 0x8064);
  if (-1 < iVar4) {
    cVar1 = *(char *)(iVar7 + 0x8060);
    (&stack0xffffffe2)[iVar2] = 0;
    (&stack0xffffffe1)[iVar2] = 0x3a;
    (&stack0xffffffe0)[iVar2] = cVar1 + '0';
    (&stack0xffffffe0)[iVar3 + iVar2] = *(char *)(iVar7 + 0x8060) + '0';
    (&stack0xffffffe2)[iVar3 + iVar2] = 0;
    (&stack0xffffffe1)[iVar3 + iVar2] = 0x3a;
    uVar5 = cz0J(&stack0xffffffe0 + iVar2,param_2);
    uVar6 = cz0J(&stack0xffffffe0 + iVar3 + iVar2,param_3);
    iVar4 = FUN_0c0f6f0c(uVar5,uVar6);
    if (iVar4 != 0) {
      iVar4 = FUN_0c0f073c();
    }
    FUN_0c12697c(iVar7 + 0x8064);
  }
  return iVar4;
}


