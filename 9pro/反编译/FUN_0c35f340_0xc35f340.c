//  @ 0xc35f340  (thumb)

undefined4 FUN_0c35f340(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined1 auStack_21 [5];
  
  uVar2 = uRam200d59dc;
  puVar1 = (undefined4 *)func_0x0c15235c();
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    FUN_0c35e5e0(1,0x2c70c896,0x2c70c888,0x6d,uVar2);
    uVar2 = extraout_r1;
    if ((in_stack_00000000 == 1) ||
       (uVar8 = FUN_0c35c476(param_1,extraout_r1,*in_stack_00000004,in_stack_00000004[1]),
       uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20), (int)uVar8 != 0)) {
      iVar6 = puVar1[0x1a];
      uVar7 = puVar1[0x1b];
      iVar4 = iVar6;
      uVar8 = FUN_0c35c476(param_1,uVar2,iVar6,uVar7);
      if ((int)uVar8 != 0) {
        FUN_0c35baf8(puVar1[2],(int)((ulonglong)uVar8 >> 0x20),iVar6,uVar7);
        iVar4 = iVar6;
      }
      *puVar1 = 0;
      piVar5 = (int *)*in_stack_00000004;
      uVar3 = in_stack_00000004[1];
      if (0xfffffff4 < uVar3) {
        iVar4 = *piVar5;
      }
      if (0xfffffff4 < uVar3) {
        *piVar5 = iVar4 + 1;
      }
      puVar1[0x1a] = piVar5;
      puVar1[0x1b] = uVar3;
      iVar4 = func_0x0c091d38(auStack_21);
      if (iVar4 != 0) {
        auStack_21[0] = 3;
        func_0x0c06b0e8(3,0x2c70c8c7,0x7c);
      }
      FUN_0c35f26c(puVar1,auStack_21[0],0);
      func_0x0c06b0e8(7,0x2c70c8e5,0x80);
      uVar2 = 1;
    }
    else {
      uVar2 = func_0x0c14da0e(param_1,0x2c70b2ce);
    }
  }
  return uVar2;
}


