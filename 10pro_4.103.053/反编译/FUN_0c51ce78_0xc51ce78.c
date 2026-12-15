// FUN_0c51ce78 @ 0xc51ce78  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c51ce78(undefined4 *param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 auStack_34 [4];
  uint auStack_30 [3];
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  puVar5 = (uint *)*param_1;
  uVar3 = puVar5[4];
  if (uVar3 != 2) {
    if ((int)((uint)(byte)*param_3 << 0x1f) < 0) {
      uVar3 = param_3[1];
      uVar7 = param_3[2];
      if (uVar3 < 0xb) {
        uStack_24 = (uint *)CONCAT31(uStack_24._1_3_,(char)(uVar3 << 1));
        uVar2 = (int)&uStack_24 + 1;
      }
      else {
        if (0xffffffef < uVar3) {
          uVar10 = FUN_0ca47fd4();
          puVar5 = (uint *)((ulonglong)uVar10 >> 0x20);
          uVar3 = param_3[1];
          *puVar5 = *param_3;
          puVar5[1] = uVar3;
          return (uint *)uVar10;
        }
        uVar6 = uVar3 + 0x10 & 0xfffffff0;
        uVar2 = FUN_0c9c1e5c(uVar6);
        uStack_24 = (uint *)(uVar6 | 1);
        uStack_20 = uVar3;
        uStack_1c = uVar2;
      }
      func_0x0c595c58(uVar2,uVar7,uVar3 + 1);
      uVar3 = puVar5[4];
    }
    else {
      uStack_24 = (uint *)*param_3;
      uStack_20 = param_3[1];
      uStack_1c = param_3[2];
    }
    if (uVar3 != 0xffffffff) {
      auStack_30[0] = uRam2cdba370;
      auStack_30[1] = uRam2cdba374;
      auStack_30[2] = uRam2cdba378;
      (*(code *)auStack_30[uVar3])(auStack_34,puVar5);
    }
    *puVar5 = (uint)uStack_24;
    puVar5[1] = uStack_20;
    puVar5[2] = uStack_1c;
    puVar5[4] = 2;
    return uStack_24;
  }
  if (param_2 == param_3) {
    return param_2;
  }
  uVar7 = *param_2;
  bVar1 = (byte)*param_3;
  auStack_30[2] = uVar3;
  if (((byte)uVar7 & 1) == 0) {
    if ((bVar1 & 1) == 0) {
      uVar3 = param_3[1];
      uVar7 = param_3[2];
      *param_2 = *param_3;
      param_2[1] = uVar3;
      param_2[2] = uVar7;
      return param_2;
    }
    uVar3 = param_3[1];
    uVar2 = param_3[2];
    if (10 < uVar3) {
      if (uVar3 - 10 < 0xffffffe4 || uVar3 == 0xffffffee) {
        uVar6 = uVar3;
        if (uVar3 < 0x14) {
          uVar6 = 0x14;
        }
        uVar9 = uVar6 + 0x10 & 0xfffffff0;
        uVar6 = FUN_0c9c1e5c(uVar9);
        func_0x0cbbb388(uVar6,uVar2,uVar3);
        *param_2 = uVar9 | 1;
        param_2[1] = uVar3;
        param_2[2] = uVar6;
        *(byte *)(uVar6 + uVar3) = (byte)uVar7 & 1;
        return param_2;
      }
      goto LAB_0c9c302e;
    }
    pbVar4 = (byte *)((int)param_2 + 1);
    *(byte *)param_2 = (byte)(uVar3 << 1);
    if (uVar3 != 0) {
      pbVar4 = (byte *)func_0x0cbbb490(pbVar4,uVar2,uVar3);
    }
    goto LAB_0c9c2f34;
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = (uint)(bVar1 >> 1);
    uVar7 = *param_2 & 0xfffffffe;
    pbVar8 = (byte *)((int)param_3 + 1);
    if (uVar7 <= uVar3) {
LAB_0c9c2f4c:
      uVar6 = uVar7 - 1;
      uVar2 = (1 - uVar7) + uVar3;
      if (uVar2 <= -uVar6 - 0x12) {
        uVar9 = param_2[2];
        if (uVar6 < 0x7fffffe7) {
          uVar2 = uVar2 + uVar6;
          if (uVar2 < uVar6 * 2) {
            uVar2 = uVar6 * 2;
          }
          if (uVar2 < 0xb) {
            uVar2 = 5;
            uVar6 = 0xb;
          }
          else {
            uVar6 = uVar2 + 0x10 & 0xfffffff0;
            uVar2 = uVar6 >> 1;
          }
        }
        else {
          uVar6 = 0xffffffef;
          uVar2 = 0x7ffffff7;
        }
        uVar6 = FUN_0c9c1e5c(uVar6);
        if (uVar3 != 0) {
          func_0x0cbbb388(uVar6,pbVar8,uVar3);
        }
        FUN_0c9c1eac(uVar9,uVar7);
        *param_2 = uVar2 << 1 | 1;
        param_2[1] = uVar3;
        param_2[2] = uVar6;
        *(undefined1 *)(uVar6 + uVar3) = 0;
        return param_2;
      }
LAB_0c9c302e:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    uVar3 = param_3[1];
    pbVar8 = (byte *)param_3[2];
    uVar7 = *param_2 & 0xfffffffe;
    if (uVar7 <= uVar3) goto LAB_0c9c2f4c;
  }
  pbVar4 = (byte *)param_2[2];
  param_2[1] = uVar3;
  if (uVar3 != 0) {
    pbVar4 = (byte *)func_0x0cbbb490(pbVar4,pbVar8,uVar3);
  }
LAB_0c9c2f34:
  pbVar4[uVar3] = 0;
  return param_2;
}


