// FUN_0c423b78 @ 0xc423b78  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c423b78(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbStack_2c;
  
  uVar3 = (uint)*(byte *)(param_1 + 0xea);
  if (uVar3 < 4) {
    uVar2 = *(undefined4 *)(uVar3 * 8 + 0x2cdaca80);
    if (*(int *)(uVar3 * 8 + 0x2cdaca84) == 0) goto LAB_0c423baa;
  }
  else {
    FUN_0c45f594(1,0x2cc1c708,0x2cc1c6f0);
LAB_0c423baa:
    uVar2 = 0x2ccef414;
  }
  uVar3 = func_0x0cbbb1f8(uVar2);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar5 = *param_2 & 0xfffffffe;
    uVar7 = uVar5 - 1;
    if (uVar3 <= uVar7) {
      pbVar4 = (byte *)param_2[2];
      if (uVar3 != 0) {
LAB_0c9c2e0e:
        pbVar4 = (byte *)func_0x0cbbb490(pbVar4,uVar2,uVar3);
        if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) goto LAB_0c9c2e08;
      }
      param_2[1] = uVar3;
LAB_0c9c2d9e:
      pbVar4[uVar3] = 0;
      return param_2;
    }
    if (-uVar7 - 0x12 < uVar3 - uVar7) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbStack_2c = (byte *)param_2[2];
    if (uVar7 < 0x7fffffe7) {
      uVar5 = uVar7 * 2;
      if (uVar7 * 2 < uVar3) {
        uVar5 = uVar3;
      }
      if (10 < uVar5) goto LAB_0c9c2e34;
      uVar1 = FUN_0c9c1e5c(0xb);
      uVar6 = 5;
      goto LAB_0c9c2e48;
    }
    uVar1 = FUN_0c9c1e5c(0xffffffef);
    func_0x0cbbb388(uVar1,uVar2,uVar3);
    uVar6 = 0x7ffffff7;
  }
  else {
    if (uVar3 < 0xb) {
      pbVar4 = (byte *)((int)param_2 + 1);
      if (uVar3 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
      *(byte *)param_2 = (byte)(uVar3 << 1);
      goto LAB_0c9c2d9e;
    }
    uVar7 = 10;
    uVar5 = uVar3;
    if (uVar3 < 0x14) {
      uVar5 = 0x14;
    }
    pbStack_2c = (byte *)((int)param_2 + 1);
LAB_0c9c2e34:
    uVar6 = uVar5 + 0x10 & 0xfffffff0;
    uVar1 = FUN_0c9c1e5c(uVar6);
    uVar6 = uVar6 >> 1;
LAB_0c9c2e48:
    func_0x0cbbb388(uVar1,uVar2,uVar3);
    if (uVar7 == 10) goto LAB_0c9c2de4;
    uVar5 = uVar7 + 1;
  }
  FUN_0c9c1eac(pbStack_2c,uVar5);
LAB_0c9c2de4:
  *param_2 = uVar6 << 1 | 1;
  param_2[1] = uVar3;
  param_2[2] = uVar1;
  *(undefined1 *)(uVar1 + uVar3) = 0;
  return param_2;
}


