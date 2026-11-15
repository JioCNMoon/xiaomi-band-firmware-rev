//  @ 0xc35eb54  (thumb)

undefined4 FUN_0c35eb54(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  uVar2 = uRam200d59dc;
  puVar1 = (undefined4 *)func_0x0c15235c();
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  FUN_0c35e5e0(1,0x2c70c41b,0x2c70c407,0xa1,uVar2);
  if (in_stack_00000000 == 1) {
    uVar7 = FUN_0c35c476(param_1,extraout_r1,*in_stack_00000004,in_stack_00000004[1]);
    if ((int)uVar7 != 0) {
      iVar6 = puVar1[0x1c];
      uVar2 = puVar1[0x1d];
      iVar4 = iVar6;
      uVar7 = FUN_0c35c476(param_1,(int)((ulonglong)uVar7 >> 0x20),iVar6,uVar2);
      if ((int)uVar7 != 0) {
        FUN_0c35baf8(puVar1[2],(int)((ulonglong)uVar7 >> 0x20),iVar6,uVar2);
        iVar4 = iVar6;
      }
      *puVar1 = 1;
      piVar5 = (int *)*in_stack_00000004;
      uVar3 = in_stack_00000004[1];
      if (0xfffffff4 < uVar3) {
        iVar4 = *piVar5;
      }
      if (0xfffffff4 < uVar3) {
        *piVar5 = iVar4 + 1;
      }
      puVar1[0x1c] = piVar5;
      puVar1[0x1d] = uVar3;
      puVar1[1] = 0;
      iVar4 = func_0x0c099a74(puVar1 + 4,&UNK_0c3df40d,0,0,10000,0);
      if (iVar4 < 0) {
        func_0x0c06b0e8(3,0x2c70c452,0xaf);
        return 0;
      }
      func_0x0c06b0e8(7,0x2c70c473,0xb2);
      return 1;
    }
  }
  uVar2 = func_0x0c14da0e(param_1,0x2c70b2ce);
  return uVar2;
}


