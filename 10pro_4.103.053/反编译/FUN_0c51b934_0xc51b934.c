// FUN_0c51b934 @ 0xc51b934  (thumb)

undefined4 FUN_0c51b934(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  if ((in_stack_00000000 < 1) ||
     (iVar1 = FUN_0c4c0f24(*in_stack_00000004,in_stack_00000004[1]), iVar1 == 0)) {
    return 0;
  }
  pcVar2 = (char *)FUN_0c4c1968(param_1,iVar1,*in_stack_00000004,in_stack_00000004[1]);
  uVar3 = FUN_0c4c0eac(param_1);
  if (*pcVar2 == '@') {
    uVar4 = func_0x0c5975d8(pcVar2 + 1);
    if (uVar4 < 0xb) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar4 << 1));
      iVar1 = (int)&uStack_2c + 1;
      if (uVar4 != 0) goto LAB_0c51ba3a;
    }
    else {
      uVar5 = uVar4 + 0x10 & 0xfffffff0;
      iVar1 = FUN_0c9c1e5c(uVar5);
      uStack_2c = uVar5 | 1;
      uStack_28 = uVar4;
      iStack_24 = iVar1;
LAB_0c51ba3a:
      iVar1 = func_0x0c595c58(iVar1,pcVar2 + 1,uVar4);
    }
    *(undefined1 *)(iVar1 + uVar4) = 0;
    uVar3 = FUN_0c4ee014(uVar3,&uStack_2c);
    goto LAB_0c51b99a;
  }
  uVar4 = func_0x0c5975d8(pcVar2);
  if (uVar4 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar4 << 1));
    iVar1 = (int)&uStack_2c + 1;
    if (uVar4 != 0) goto LAB_0c51ba12;
  }
  else {
    uVar5 = uVar4 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c9c1e5c(uVar5);
    uStack_2c = uVar5 | 1;
    uStack_28 = uVar4;
    iStack_24 = iVar1;
LAB_0c51ba12:
    iVar1 = func_0x0c595c58(iVar1,pcVar2,uVar4);
  }
  *(undefined1 *)(iVar1 + uVar4) = 0;
  uVar3 = FUN_0c4edf98(uVar3,&uStack_2c);
LAB_0c51b99a:
  uVar3 = FUN_0c4c1798(param_1,uVar3);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  }
  return uVar3;
}


