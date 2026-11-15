// miwear_model_read_value @ 0xc370404  (thumb)

undefined4 *
miwear_model_read_value
          (undefined4 param_1,int param_2,int param_3,int param_4,int *param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 auStack_34 [16];
  
  if ((param_2 == 0) || (param_4 == 0)) {
    func_0x0c35e5e0(3,0x2c70a8b7,0x2c709d66,0x269);
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)func_0x0c4916d8(0x60);
    func_0x0c45d5d4(puVar5,param_1);
    *puVar5 = 0x2c741c60;
    puVar5[2] = 0x2c741ca8;
    longpress_timer_cb(param_2,puVar5);
    *(undefined1 *)(puVar5 + 0x11) = *(undefined1 *)(param_2 + 0x44);
    if ((param_3 != 0) && (iVar3 = *(int *)(param_3 + 0x18), iVar3 != 0)) {
      uVar4 = *(undefined4 *)(iVar3 + 0x24);
      puVar5[0x14] = *(undefined4 *)(iVar3 + 0x28);
      puVar5[0x15] = uVar4;
    }
    if (0xfffffff4 < param_6) {
      *param_5 = *param_5 + 1;
    }
    *(byte *)(puVar5 + 7) = *(byte *)(puVar5 + 7) | 1;
    puVar5[0x12] = param_5;
    puVar5[0x13] = param_6;
    func_0x0c0781a8(auStack_34,0x2c75d42c,6);
    iVar3 = FUN_0c36de42(param_4,auStack_34);
    func_0x0c0761d8(auStack_34);
    if (iVar3 == 0) {
      iVar3 = func_0x0c364588(param_2);
    }
    else {
      iVar3 = 1;
    }
    func_0x0c0781a8(auStack_34,0x2c73f874,7);
    uVar1 = FUN_0c36de42(param_4,auStack_34);
    func_0x0c0761d8(auStack_34);
    func_0x0c0781a8(auStack_34,0x2c67de8d);
    iVar2 = FUN_0c36de42(param_4,auStack_34);
    func_0x0c0761d8(auStack_34);
    if (uVar1 != 0) {
      uVar1 = (uint)(*(char *)(iVar2 + 4) == '\b');
    }
    uVar4 = func_0x0c434888(0x2c6863dc);
    uVar4 = func_0x0c3643b4(0x2c6863dc,uVar4);
    param_2 = param_2 + 0xcc;
    if (iVar3 == 0) {
      if (uVar1 == 0) {
        auStack_34[0] = 0;
        FUN_0c36d828(param_2,auStack_34);
      }
      else {
        auStack_34[0] = 1;
        FUN_0c36d828(param_2,auStack_34);
        piVar6 = *(int **)(iVar2 + 0x18);
        uVar1 = *(uint *)(iVar2 + 0x1c);
        if (0xfffffff4 < uVar1) {
          *piVar6 = *piVar6 + 1;
        }
        iVar3 = func_0x0c35c476(param_1,extraout_r1,piVar6,uVar1);
        if (iVar3 != 0) {
          puVar5[0x16] = piVar6;
          puVar5[0x17] = uVar1;
        }
      }
      func_0x0c377fd0(puVar5,param_1,uVar4);
      FUN_0c36d528(param_2);
    }
    else {
      func_0x0c35e5e0(3,0x2c73f87c,0x2c709d66,0x28e,0x2c709d66);
      auStack_34[0] = 1;
      FUN_0c36d828(param_2,auStack_34);
      func_0x0c3752f4(puVar5,param_1,uVar4);
      FUN_0c36d528(param_2);
      lockscreen_manager_delete_pin(puVar5);
      puVar5[0x14] = 0;
      puVar5[0x15] = 0;
    }
    *(byte *)(puVar5 + 7) = *(byte *)(puVar5 + 7) & 0xfe;
  }
  return puVar5;
}


