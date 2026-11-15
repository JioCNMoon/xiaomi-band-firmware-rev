// refresh_text_literal @ 0xc782a64  (FUN_0c3a2658)

undefined4
refresh_text_literal(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)func_0x0c786510(param_2 + 8,*(undefined4 *)(param_2 + 0x14),param_3,param_2,
                                   param_4);
  if (*pcVar1 == '\0') {
    iVar2 = 8;
    pcVar1 = (char *)0x2cb88ea8;
  }
  else {
    iVar2 = func_0x0c4c85b0();
    iVar2 = iVar2 + 4;
  }
  iVar2 = func_0x0c7897f0(6,0xb,iVar2);
  if (iVar2 != 0) {
    uVar3 = func_0x0c4c85b0(pcVar1);
    *(undefined4 *)(iVar2 + 0xc) = uVar3;
    func_0x0c4c8db0(iVar2 + 0x10,pcVar1);
    func_0x0c78aa74(iVar2,param_1);
    func_0x0c78982c(iVar2);
    return 0;
  }
  return 0xffffffff;
}


