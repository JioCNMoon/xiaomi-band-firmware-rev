// FUN_0c9c2ef4 @ 0xc9c2ef4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c9c2ef4(uint *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_1 == param_2) {
    return param_1;
  }
  uVar2 = *param_1;
  bVar1 = (byte)*param_2;
  if (((byte)uVar2 & 1) == 0) {
    if ((bVar1 & 1) == 0) {
      uVar2 = param_2[1];
      uVar3 = param_2[2];
      *param_1 = *param_2;
      param_1[1] = uVar2;
      param_1[2] = uVar3;
      return param_1;
    }
    uVar3 = param_2[1];
    uVar8 = param_2[2];
    if (10 < uVar3) {
      if (uVar3 - 10 < 0xffffffe4 || uVar3 == 0xffffffee) {
        uVar6 = uVar3;
        if (uVar3 < 0x14) {
          uVar6 = 0x14;
        }
        uVar7 = uVar6 + 0x10 & 0xfffffff0;
        uVar6 = FUN_0c9c1e5c(uVar7);
        func_0x0cbbb388(uVar6,uVar8,uVar3);
        *param_1 = uVar7 | 1;
        param_1[1] = uVar3;
        param_1[2] = uVar6;
        *(byte *)(uVar6 + uVar3) = (byte)uVar2 & 1;
        return param_1;
      }
      goto LAB_0c9c302e;
    }
    pbVar4 = (byte *)((int)param_1 + 1);
    *(byte *)param_1 = (byte)(uVar3 << 1);
    if (uVar3 != 0) {
      pbVar4 = (byte *)func_0x0cbbb490(pbVar4,uVar8,uVar3,pbVar4,param_4);
    }
    goto LAB_0c9c2f34;
  }
  if ((bVar1 & 1) == 0) {
    uVar3 = (uint)(bVar1 >> 1);
    uVar2 = *param_1 & 0xfffffffe;
    pbVar5 = (byte *)((int)param_2 + 1);
    if (uVar2 <= uVar3) {
LAB_0c9c2f4c:
      uVar6 = uVar2 - 1;
      uVar8 = (1 - uVar2) + uVar3;
      if (uVar8 <= -uVar6 - 0x12) {
        uVar7 = param_1[2];
        if (uVar6 < 0x7fffffe7) {
          uVar8 = uVar8 + uVar6;
          if (uVar8 < uVar6 * 2) {
            uVar8 = uVar6 * 2;
          }
          if (uVar8 < 0xb) {
            uVar8 = 5;
            uVar6 = 0xb;
          }
          else {
            uVar6 = uVar8 + 0x10 & 0xfffffff0;
            uVar8 = uVar6 >> 1;
          }
        }
        else {
          uVar6 = 0xffffffef;
          uVar8 = 0x7ffffff7;
        }
        uVar6 = FUN_0c9c1e5c(uVar6);
        if (uVar3 != 0) {
          func_0x0cbbb388(uVar6,pbVar5,uVar3);
        }
        FUN_0c9c1eac(uVar7,uVar2);
        *param_1 = uVar8 << 1 | 1;
        param_1[1] = uVar3;
        param_1[2] = uVar6;
        *(undefined1 *)(uVar6 + uVar3) = 0;
        return param_1;
      }
LAB_0c9c302e:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    uVar3 = param_2[1];
    pbVar5 = (byte *)param_2[2];
    uVar2 = *param_1 & 0xfffffffe;
    if (uVar2 <= uVar3) goto LAB_0c9c2f4c;
  }
  pbVar4 = (byte *)param_1[2];
  param_1[1] = uVar3;
  if (uVar3 != 0) {
    pbVar4 = (byte *)func_0x0cbbb490(pbVar4,pbVar5,uVar3,pbVar4,param_4);
  }
LAB_0c9c2f34:
  pbVar4[uVar3] = 0;
  return param_1;
}


