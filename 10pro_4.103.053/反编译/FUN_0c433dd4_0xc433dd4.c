// FUN_0c433dd4 @ 0xc433dd4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c433dd4(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbStack_2c;
  
  if (*(int *)(param_1 + 0xa4) == 0) {
    uVar3 = 0x2ccef414;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0xa4) + 0xc);
    if (iVar4 == 2) {
      uVar3 = 0x2cc1ccc4;
    }
    else if (iVar4 == 3) {
      uVar3 = 0x2cc1ccac;
    }
    else if (iVar4 == 1) {
      uVar3 = 0x2cc1ccb8;
    }
    else {
      uVar3 = 0x2cbbd42c;
    }
  }
  uVar1 = func_0x0cbbb1f8(uVar3);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar6 = *param_2 & 0xfffffffe;
    uVar8 = uVar6 - 1;
    if (uVar1 <= uVar8) {
      pbVar5 = (byte *)param_2[2];
      if (uVar1 != 0) {
LAB_0c9c2e0e:
        pbVar5 = (byte *)func_0x0cbbb490(pbVar5,uVar3,uVar1);
        if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) goto LAB_0c9c2e08;
      }
      param_2[1] = uVar1;
LAB_0c9c2d9e:
      pbVar5[uVar1] = 0;
      return param_2;
    }
    if (-uVar8 - 0x12 < uVar1 - uVar8) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbStack_2c = (byte *)param_2[2];
    if (uVar8 < 0x7fffffe7) {
      uVar6 = uVar8 * 2;
      if (uVar8 * 2 < uVar1) {
        uVar6 = uVar1;
      }
      if (10 < uVar6) goto LAB_0c9c2e34;
      uVar2 = FUN_0c9c1e5c(0xb);
      uVar7 = 5;
      goto LAB_0c9c2e48;
    }
    uVar2 = FUN_0c9c1e5c(0xffffffef);
    func_0x0cbbb388(uVar2,uVar3,uVar1);
    uVar7 = 0x7ffffff7;
  }
  else {
    if (uVar1 < 0xb) {
      pbVar5 = (byte *)((int)param_2 + 1);
      if (uVar1 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
      *(byte *)param_2 = (byte)(uVar1 << 1);
      goto LAB_0c9c2d9e;
    }
    uVar8 = 10;
    uVar6 = uVar1;
    if (uVar1 < 0x14) {
      uVar6 = 0x14;
    }
    pbStack_2c = (byte *)((int)param_2 + 1);
LAB_0c9c2e34:
    uVar7 = uVar6 + 0x10 & 0xfffffff0;
    uVar2 = FUN_0c9c1e5c(uVar7);
    uVar7 = uVar7 >> 1;
LAB_0c9c2e48:
    func_0x0cbbb388(uVar2,uVar3,uVar1);
    if (uVar8 == 10) goto LAB_0c9c2de4;
    uVar6 = uVar8 + 1;
  }
  FUN_0c9c1eac(pbStack_2c,uVar6);
LAB_0c9c2de4:
  *param_2 = uVar7 << 1 | 1;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  *(undefined1 *)(uVar2 + uVar1) = 0;
  return param_2;
}


