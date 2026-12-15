// FUN_0c433f94 @ 0xc433f94  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c433f94(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbStack_2c;
  uint *in_stack_ffffffe4;
  uint uStack_18;
  uint in_stack_ffffffec;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_0c3f0954(&stack0xffffffe4);
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
      *param_2 = (uint)in_stack_ffffffe4;
      param_2[1] = uStack_18;
      param_2[2] = in_stack_ffffffec;
      return in_stack_ffffffe4;
    }
    *param_2 = (uint)in_stack_ffffffe4;
    param_2[1] = uStack_18;
    param_2[2] = in_stack_ffffffec;
    return in_stack_ffffffe4;
  }
  uVar1 = func_0x0cbbb1f8(0x2cd0f1e4);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar4 = *param_2 & 0xfffffffe;
    uVar6 = uVar4 - 1;
    if (uVar1 <= uVar6) {
      pbVar3 = (byte *)param_2[2];
      if (uVar1 != 0) {
LAB_0c9c2e0e:
        pbVar3 = (byte *)func_0x0cbbb490(pbVar3,0x2cd0f1e4,uVar1);
        if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) goto LAB_0c9c2e08;
      }
      param_2[1] = uVar1;
LAB_0c9c2d9e:
      pbVar3[uVar1] = 0;
      return param_2;
    }
    if (-uVar6 - 0x12 < uVar1 - uVar6) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbStack_2c = (byte *)param_2[2];
    if (uVar6 < 0x7fffffe7) {
      uVar4 = uVar6 * 2;
      if (uVar6 * 2 < uVar1) {
        uVar4 = uVar1;
      }
      if (10 < uVar4) goto LAB_0c9c2e34;
      uVar2 = FUN_0c9c1e5c(0xb);
      uVar5 = 5;
      goto LAB_0c9c2e48;
    }
    uVar2 = FUN_0c9c1e5c(0xffffffef);
    func_0x0cbbb388(uVar2,0x2cd0f1e4,uVar1);
    uVar5 = 0x7ffffff7;
  }
  else {
    if (uVar1 < 0xb) {
      pbVar3 = (byte *)((int)param_2 + 1);
      if (uVar1 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
      *(byte *)param_2 = (byte)(uVar1 << 1);
      goto LAB_0c9c2d9e;
    }
    uVar6 = 10;
    uVar4 = uVar1;
    if (uVar1 < 0x14) {
      uVar4 = 0x14;
    }
    pbStack_2c = (byte *)((int)param_2 + 1);
LAB_0c9c2e34:
    uVar5 = uVar4 + 0x10 & 0xfffffff0;
    uVar2 = FUN_0c9c1e5c(uVar5);
    uVar5 = uVar5 >> 1;
LAB_0c9c2e48:
    func_0x0cbbb388(uVar2,0x2cd0f1e4,uVar1);
    if (uVar6 == 10) goto LAB_0c9c2de4;
    uVar4 = uVar6 + 1;
  }
  FUN_0c9c1eac(pbStack_2c,uVar4);
LAB_0c9c2de4:
  *param_2 = uVar5 << 1 | 1;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  *(undefined1 *)(uVar2 + uVar1) = 0;
  return param_2;
}


