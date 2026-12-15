// FUN_0c9c23d4 @ 0xc9c23d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c9c23d4(uint *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    uVar3 = (*param_1 & 0xfffffffe) - 1;
    if (param_3 <= uVar3) {
      pbVar2 = (byte *)param_1[2];
      if (param_3 != 0) {
LAB_0c9c249e:
        pbVar2 = (byte *)func_0x0cbbb490(pbVar2,param_2,param_3,pbVar2,param_4);
        if (-1 < (int)((uint)(byte)*param_1 << 0x1f)) goto LAB_0c9c240e;
      }
      param_1[1] = param_3;
LAB_0c9c23fa:
      pbVar2[param_3] = 0;
      return param_1;
    }
    if (-uVar3 - 0x12 < param_3 - uVar3) {
LAB_0c9c24d0:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbVar2 = (byte *)param_1[2];
    if (uVar3 < 0x7fffffe7) {
      uVar4 = uVar3 * 2;
      if (uVar3 * 2 < param_3) {
        uVar4 = param_3;
      }
      if (10 < uVar4) goto LAB_0c9c247a;
      uVar1 = FUN_0c9c1e5c(0xb);
      uVar4 = 5;
      goto LAB_0c9c248e;
    }
    uVar1 = FUN_0c9c1e5c(0xffffffef);
    func_0x0cbbb388(uVar1,param_2,param_3);
    uVar4 = 0x7ffffff7;
  }
  else {
    if (param_3 < 0xb) {
      pbVar2 = (byte *)((int)param_1 + 1);
      if (param_3 != 0) goto LAB_0c9c249e;
LAB_0c9c240e:
      *(byte *)param_1 = (byte)(param_3 << 1);
      goto LAB_0c9c23fa;
    }
    if (0xffffffe3 < param_3 - 10 && param_3 != 0xffffffee) goto LAB_0c9c24d0;
    uVar3 = 10;
    uVar4 = param_3;
    if (param_3 < 0x14) {
      uVar4 = 0x14;
    }
    pbVar2 = (byte *)((int)param_1 + 1);
LAB_0c9c247a:
    uVar4 = uVar4 + 0x10 & 0xfffffff0;
    uVar1 = FUN_0c9c1e5c(uVar4);
    uVar4 = uVar4 >> 1;
LAB_0c9c248e:
    func_0x0cbbb388(uVar1,param_2,param_3);
    if (uVar3 == 10) goto LAB_0c9c2448;
  }
  FUN_0c9c1eac(pbVar2,uVar3 + 1);
LAB_0c9c2448:
  *param_1 = uVar4 << 1 | 1;
  param_1[1] = param_3;
  param_1[2] = uVar1;
  *(undefined1 *)(uVar1 + param_3) = 0;
  return param_1;
}


