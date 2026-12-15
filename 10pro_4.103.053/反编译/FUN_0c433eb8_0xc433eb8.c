// FUN_0c433eb8 @ 0xc433eb8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c433eb8(int param_1,uint *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbStack_2c;
  
  cVar1 = *(char *)(param_1 + 0xe);
  if (cVar1 == '\x02') {
    uVar4 = 0x2cc0790c;
  }
  else if (cVar1 == '\x03') {
    uVar4 = 0x2cbc5a08;
  }
  else if (cVar1 == '\x01') {
    uVar4 = 0x2cbe7f20;
  }
  else {
    uVar4 = 0x2cd0f1e4;
  }
  uVar2 = func_0x0cbbb1f8(uVar4);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar6 = *param_2 & 0xfffffffe;
    uVar8 = uVar6 - 1;
    if (uVar2 <= uVar8) {
      pbVar5 = (byte *)param_2[2];
      if (uVar2 != 0) {
LAB_0c9c2e0e:
        pbVar5 = (byte *)func_0x0cbbb490(pbVar5,uVar4,uVar2);
        if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) goto LAB_0c9c2e08;
      }
      param_2[1] = uVar2;
LAB_0c9c2d9e:
      pbVar5[uVar2] = 0;
      return param_2;
    }
    if (-uVar8 - 0x12 < uVar2 - uVar8) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbStack_2c = (byte *)param_2[2];
    if (uVar8 < 0x7fffffe7) {
      uVar6 = uVar8 * 2;
      if (uVar8 * 2 < uVar2) {
        uVar6 = uVar2;
      }
      if (10 < uVar6) goto LAB_0c9c2e34;
      uVar3 = FUN_0c9c1e5c(0xb);
      uVar7 = 5;
      goto LAB_0c9c2e48;
    }
    uVar3 = FUN_0c9c1e5c(0xffffffef);
    func_0x0cbbb388(uVar3,uVar4,uVar2);
    uVar7 = 0x7ffffff7;
  }
  else {
    if (uVar2 < 0xb) {
      pbVar5 = (byte *)((int)param_2 + 1);
      if (uVar2 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
      *(byte *)param_2 = (byte)(uVar2 << 1);
      goto LAB_0c9c2d9e;
    }
    uVar8 = 10;
    uVar6 = uVar2;
    if (uVar2 < 0x14) {
      uVar6 = 0x14;
    }
    pbStack_2c = (byte *)((int)param_2 + 1);
LAB_0c9c2e34:
    uVar7 = uVar6 + 0x10 & 0xfffffff0;
    uVar3 = FUN_0c9c1e5c(uVar7);
    uVar7 = uVar7 >> 1;
LAB_0c9c2e48:
    func_0x0cbbb388(uVar3,uVar4,uVar2);
    if (uVar8 == 10) goto LAB_0c9c2de4;
    uVar6 = uVar8 + 1;
  }
  FUN_0c9c1eac(pbStack_2c,uVar6);
LAB_0c9c2de4:
  *param_2 = uVar7 << 1 | 1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  *(undefined1 *)(uVar3 + uVar2) = 0;
  return param_2;
}


