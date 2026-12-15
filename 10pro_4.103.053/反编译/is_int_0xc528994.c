// is_int @ 0xc528994  (thumb)

void is_int(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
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
    uVar6 = 0x2cc294b4;
  }
  else {
    uVar6 = 0x2cc294ac;
  }
  iVar1 = func_0x0c5975d8(uVar6);
  uStack_24 = CONCAT31(uStack_24._1_3_,(char)(iVar1 << 1));
  func_0x0c595e30((int)&uStack_24 + 1,uVar6,iVar1);
  *(undefined1 *)((int)&uStack_24 + iVar1 + 1) = 0;
  FUN_0c9c303c(&uStack_24,0x2cc294c0);
  uVar6 = FUN_0c4c1968(param_1,extraout_r1,in_stack_00000000,in_stack_00000004);
  FUN_0c9c303c(&uStack_24,uVar6);
  FUN_0c4c19e0(param_1,uVar6);
  iVar1 = iStack_1c;
  if (-1 < (int)(uStack_24 << 0x1f)) {
    iVar1 = (int)&uStack_24 + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc1e92c,0x2cc294e0,0x9f,iVar1);
  if (in_stack_00000008 == 0) {
    iVar2 = FUN_0c4c0eac(param_1);
    if (iVar2 == 0) {
      uVar4 = 0x227;
      uVar7 = 0x2cc1ec98;
      uVar5 = 0x2cc29504;
      uVar6 = 0x2cc2953c;
      uVar3 = 0x2cc294fc;
      goto LAB_0c528a6e;
    }
    if (*(char **)(iVar2 + 0x70) == (char *)0x0) {
      do {
        uVar4 = 0xa2;
        uVar7 = 0x2cc29574;
        uVar5 = 0x2cc29584;
        uVar6 = 0x2cc295e4;
        uVar3 = 0x2cc294e0;
LAB_0c528a6e:
        FUN_0ca4ef40(3,0,0x2cc1ec64,uVar3,uVar4,uVar6,uVar5,0x2cd054b0,uVar7);
        FUN_0ca3dfe4(0x2cc293d8,uVar4,0);
      } while( true );
    }
    if (**(char **)(iVar2 + 0x70) != '\0') {
      FUN_0ca4ef40(3,0,0x2cc2961c,0x2cc294e0,0xa4,iVar1);
      FUN_0ca47fd4();
      goto LAB_0c528a44;
    }
  }
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return;
  }
LAB_0c528a44:
  FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  return;
}


