// FUN_0c473960 @ 0xc473960  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c473960(uint *param_1,char *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_2c;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    return param_1;
  }
  puVar1 = param_1 + 0x2b;
  uVar2 = func_0x0cbbb1f8(param_2);
  if ((int)((uint)(byte)*puVar1 << 0x1f) < 0) {
    uVar4 = *puVar1 & 0xfffffffe;
    uVar6 = uVar4 - 1;
    if (uVar2 <= uVar6) {
      uVar4 = param_1[0x2d];
      if (uVar2 != 0) {
LAB_0c9c2e0e:
        uVar4 = func_0x0cbbb490(uVar4,param_2,uVar2);
        if (-1 < (int)((uint)(byte)*puVar1 << 0x1f)) goto LAB_0c9c2e08;
      }
      param_1[0x2c] = uVar2;
LAB_0c9c2d9e:
      *(undefined1 *)(uVar4 + uVar2) = 0;
      return puVar1;
    }
    if (-uVar6 - 0x12 < uVar2 - uVar6) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uStack_2c = param_1[0x2d];
    if (uVar6 < 0x7fffffe7) {
      uVar4 = uVar6 * 2;
      if (uVar6 * 2 < uVar2) {
        uVar4 = uVar2;
      }
      if (10 < uVar4) goto LAB_0c9c2e34;
      uVar3 = FUN_0c9c1e5c(0xb);
      uVar5 = 5;
      goto LAB_0c9c2e48;
    }
    uVar3 = FUN_0c9c1e5c(0xffffffef);
    func_0x0cbbb388(uVar3,param_2,uVar2);
    uVar5 = 0x7ffffff7;
  }
  else {
    if (uVar2 < 0xb) {
      uVar4 = (int)param_1 + 0xad;
      if (uVar2 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
      *(byte *)puVar1 = (byte)(uVar2 << 1);
      goto LAB_0c9c2d9e;
    }
    uVar6 = 10;
    uVar4 = uVar2;
    if (uVar2 < 0x14) {
      uVar4 = 0x14;
    }
    uStack_2c = (int)param_1 + 0xad;
LAB_0c9c2e34:
    uVar5 = uVar4 + 0x10 & 0xfffffff0;
    uVar3 = FUN_0c9c1e5c(uVar5);
    uVar5 = uVar5 >> 1;
LAB_0c9c2e48:
    func_0x0cbbb388(uVar3,param_2,uVar2);
    if (uVar6 == 10) goto LAB_0c9c2de4;
    uVar4 = uVar6 + 1;
  }
  FUN_0c9c1eac(uStack_2c,uVar4);
LAB_0c9c2de4:
  *puVar1 = uVar5 << 1 | 1;
  param_1[0x2c] = uVar2;
  param_1[0x2d] = uVar3;
  *(undefined1 *)(uVar3 + uVar2) = 0;
  return puVar1;
}


