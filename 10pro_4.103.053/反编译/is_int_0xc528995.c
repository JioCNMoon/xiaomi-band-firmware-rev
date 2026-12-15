// is_int @ 0xc528995  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void is_int(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  undefined4 uVar7;
  undefined4 uStack_24;
  int iStack_1c;
  
  if (in_stack_00000008 == 0) {
    uVar2 = _DAT_0c528a9c;
  }
  else {
    uVar2 = _DAT_0c528aa0;
  }
  iVar1 = func_0x0c5975d8(uVar2);
  uStack_24 = CONCAT31(uStack_24._1_3_,(char)(iVar1 << 1));
  func_0x0c595e30((int)&uStack_24 + 1,uVar2,iVar1);
  *(undefined1 *)((int)&uStack_24 + iVar1 + 1) = 0;
  func_0x0c9c303c(&uStack_24,_DAT_0c528aa4);
  uVar2 = func_0x0c4c1968(param_1,extraout_r1,in_stack_00000000,in_stack_00000004);
  func_0x0c9c303c(&uStack_24,uVar2);
  func_0x0c4c19e0(param_1,uVar2);
  if ((int)(uStack_24 << 0x1f) < 0) {
    iVar1 = iStack_1c;
  }
  else {
    iVar1 = (int)&uStack_24 + 1;
  }
  func_0x0ca4ef40(6,0,_DAT_0c528aac,_DAT_0c528aa8,0x9f,iVar1);
  if (in_stack_00000008 == 0) {
    iVar3 = func_0x0c4c0eac(param_1);
    if (iVar3 == 0) {
      uVar5 = 0x227;
      uVar2 = _DAT_0c528ac0;
      uVar4 = _DAT_0c528ac4;
      uVar6 = _DAT_0c528abc;
      uVar7 = _DAT_0c528ab4;
      goto LAB_0c528a6e;
    }
    if (*(char **)(iVar3 + 0x70) == (char *)0x0) {
      do {
        uVar5 = 0xa2;
        uVar2 = _DAT_0c528ad8;
        uVar4 = _DAT_0c528aa8;
        uVar6 = _DAT_0c528ad4;
        uVar7 = _DAT_0c528ad0;
LAB_0c528a6e:
        func_0x0ca4ef40(3,0,_DAT_0c528ac8,uVar4,uVar5,uVar2,uVar6,_DAT_0c528ab8,uVar7);
        func_0x0ca3dfe4(_DAT_0c528acc,uVar5,0);
      } while( true );
    }
    if (**(char **)(iVar3 + 0x70) != '\0') {
      func_0x0ca4ef40(3,0,_DAT_0c528ab0,_DAT_0c528aa8,0xa4,iVar1);
      func_0x0ca47fd4();
      goto LAB_0c528a44;
    }
  }
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return;
  }
LAB_0c528a44:
  func_0x0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  return;
}


