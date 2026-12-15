// FUN_0c468994 @ 0xc468994  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c468994(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbStack_2c;
  
  iVar1 = FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xd0));
  if ((int)((uint)*(byte *)(iVar1 + 4) << 0x1f) < 0) {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  else {
    iVar1 = iVar1 + 5;
  }
  uVar2 = func_0x0cbbb1f8(iVar1);
  if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
    uVar5 = *param_2 & 0xfffffffe;
    uVar7 = uVar5 - 1;
    if (uVar2 <= uVar7) {
      pbVar4 = (byte *)param_2[2];
      if (uVar2 != 0) {
LAB_0c9c2e0e:
        pbVar4 = (byte *)func_0x0cbbb490(pbVar4,iVar1,uVar2);
        if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) goto LAB_0c9c2e08;
      }
      param_2[1] = uVar2;
LAB_0c9c2d9e:
      pbVar4[uVar2] = 0;
      return param_2;
    }
    if (-uVar7 - 0x12 < uVar2 - uVar7) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbStack_2c = (byte *)param_2[2];
    if (uVar7 < 0x7fffffe7) {
      uVar5 = uVar7 * 2;
      if (uVar7 * 2 < uVar2) {
        uVar5 = uVar2;
      }
      if (10 < uVar5) goto LAB_0c9c2e34;
      uVar3 = FUN_0c9c1e5c(0xb);
      uVar6 = 5;
      goto LAB_0c9c2e48;
    }
    uVar3 = FUN_0c9c1e5c(0xffffffef);
    func_0x0cbbb388(uVar3,iVar1,uVar2);
    uVar6 = 0x7ffffff7;
  }
  else {
    if (uVar2 < 0xb) {
      pbVar4 = (byte *)((int)param_2 + 1);
      if (uVar2 != 0) goto LAB_0c9c2e0e;
LAB_0c9c2e08:
      *(byte *)param_2 = (byte)(uVar2 << 1);
      goto LAB_0c9c2d9e;
    }
    uVar7 = 10;
    uVar5 = uVar2;
    if (uVar2 < 0x14) {
      uVar5 = 0x14;
    }
    pbStack_2c = (byte *)((int)param_2 + 1);
LAB_0c9c2e34:
    uVar6 = uVar5 + 0x10 & 0xfffffff0;
    uVar3 = FUN_0c9c1e5c(uVar6);
    uVar6 = uVar6 >> 1;
LAB_0c9c2e48:
    func_0x0cbbb388(uVar3,iVar1,uVar2);
    if (uVar7 == 10) goto LAB_0c9c2de4;
    uVar5 = uVar7 + 1;
  }
  FUN_0c9c1eac(pbStack_2c,uVar5);
LAB_0c9c2de4:
  *param_2 = uVar6 << 1 | 1;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  *(undefined1 *)(uVar3 + uVar2) = 0;
  return param_2;
}


