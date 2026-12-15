// FUN_0c3f6698 @ 0xc3f6698  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c3f6698(int param_1,uint *param_2)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  
  puVar2 = (uint *)(param_1 + 0xb0);
  if (param_2 == puVar2) {
    return param_2;
  }
  uVar3 = *param_2;
  bVar1 = *(byte *)puVar2;
  if (((byte)uVar3 & 1) == 0) {
    if ((bVar1 & 1) == 0) {
      uVar3 = *(uint *)(param_1 + 0xb4);
      uVar4 = *(uint *)(param_1 + 0xb8);
      *param_2 = *puVar2;
      param_2[1] = uVar3;
      param_2[2] = uVar4;
      return param_2;
    }
    uVar4 = *(uint *)(param_1 + 0xb4);
    uVar9 = *(undefined4 *)(param_1 + 0xb8);
    if (10 < uVar4) {
      if (uVar4 - 10 < 0xffffffe4 || uVar4 == 0xffffffee) {
        uVar6 = uVar4;
        if (uVar4 < 0x14) {
          uVar6 = 0x14;
        }
        uVar7 = uVar6 + 0x10 & 0xfffffff0;
        uVar6 = FUN_0c9c1e5c(uVar7);
        func_0x0cbbb388(uVar6,uVar9,uVar4);
        *param_2 = uVar7 | 1;
        param_2[1] = uVar4;
        param_2[2] = uVar6;
        *(byte *)(uVar6 + uVar4) = (byte)uVar3 & 1;
        return param_2;
      }
      goto LAB_0c9c302e;
    }
    pbVar5 = (byte *)((int)param_2 + 1);
    *(byte *)param_2 = (byte)(uVar4 << 1);
    if (uVar4 != 0) {
      pbVar5 = (byte *)func_0x0cbbb490(pbVar5,uVar9,uVar4,pbVar5,param_2);
    }
    goto LAB_0c9c2f34;
  }
  if ((bVar1 & 1) == 0) {
    uVar4 = (uint)(bVar1 >> 1);
    uVar3 = *param_2 & 0xfffffffe;
    param_1 = param_1 + 0xb1;
    if (uVar3 <= uVar4) {
LAB_0c9c2f4c:
      uVar7 = uVar3 - 1;
      uVar6 = (1 - uVar3) + uVar4;
      if (uVar6 <= -uVar7 - 0x12) {
        uVar8 = param_2[2];
        if (uVar7 < 0x7fffffe7) {
          uVar6 = uVar6 + uVar7;
          if (uVar6 < uVar7 * 2) {
            uVar6 = uVar7 * 2;
          }
          if (uVar6 < 0xb) {
            uVar6 = 5;
            uVar7 = 0xb;
          }
          else {
            uVar7 = uVar6 + 0x10 & 0xfffffff0;
            uVar6 = uVar7 >> 1;
          }
        }
        else {
          uVar7 = 0xffffffef;
          uVar6 = 0x7ffffff7;
        }
        uVar7 = FUN_0c9c1e5c(uVar7);
        if (uVar4 != 0) {
          func_0x0cbbb388(uVar7,param_1,uVar4);
        }
        FUN_0c9c1eac(uVar8,uVar3);
        *param_2 = uVar6 << 1 | 1;
        param_2[1] = uVar4;
        param_2[2] = uVar7;
        *(undefined1 *)(uVar7 + uVar4) = 0;
        return param_2;
      }
LAB_0c9c302e:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 0xb4);
    param_1 = *(int *)(param_1 + 0xb8);
    uVar3 = *param_2 & 0xfffffffe;
    if (uVar3 <= uVar4) goto LAB_0c9c2f4c;
  }
  pbVar5 = (byte *)param_2[2];
  param_2[1] = uVar4;
  if (uVar4 != 0) {
    pbVar5 = (byte *)func_0x0cbbb490(pbVar5,param_1,uVar4,pbVar5,param_2);
  }
LAB_0c9c2f34:
  pbVar5[uVar4] = 0;
  return param_2;
}


