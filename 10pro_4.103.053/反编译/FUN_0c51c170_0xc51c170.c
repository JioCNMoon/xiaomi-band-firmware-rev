// FUN_0c51c170 @ 0xc51c170  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c51c170(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 unaff_r4;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if ((char)*param_1 != '\0') {
    return param_1;
  }
  *(char *)param_1 = '\x01';
  uVar2 = FUN_0c3937f8();
  param_1[7] = uVar2;
  uVar2 = FUN_0c39380c();
  param_1[8] = uVar2;
  uVar2 = FUN_0c393820();
  param_1[9] = uVar2;
  uVar3 = FUN_0c3937d0();
  FUN_0c9c2ef4(param_1 + 1,uVar3);
  puVar4 = (uint *)FUN_0c3937e4();
  puVar5 = param_1 + 4;
  if (puVar5 == puVar4) {
    return puVar5;
  }
  uVar2 = *puVar5;
  bVar1 = (byte)*puVar4;
  if (((byte)uVar2 & 1) == 0) {
    if ((bVar1 & 1) == 0) {
      uVar2 = puVar4[1];
      uVar6 = puVar4[2];
      *puVar5 = *puVar4;
      param_1[5] = uVar2;
      param_1[6] = uVar6;
      return puVar5;
    }
    uVar6 = puVar4[1];
    uVar11 = puVar4[2];
    if (10 < uVar6) {
      if (uVar6 - 10 < 0xffffffe4 || uVar6 == 0xffffffee) {
        uVar9 = uVar6;
        if (uVar6 < 0x14) {
          uVar9 = 0x14;
        }
        uVar10 = uVar9 + 0x10 & 0xfffffff0;
        uVar9 = FUN_0c9c1e5c(uVar10);
        func_0x0cbbb388(uVar9,uVar11,uVar6);
        *puVar5 = uVar10 | 1;
        param_1[5] = uVar6;
        param_1[6] = uVar9;
        *(byte *)(uVar9 + uVar6) = (byte)uVar2 & 1;
        return puVar5;
      }
      goto LAB_0c9c302e;
    }
    pcVar7 = (char *)((int)param_1 + 0x11);
    *(byte *)puVar5 = (byte)(uVar6 << 1);
    if (uVar6 != 0) {
      pcVar7 = (char *)func_0x0cbbb490(pcVar7,uVar11,uVar6,pcVar7,param_4,unaff_r4);
    }
    goto LAB_0c9c2f34;
  }
  if ((bVar1 & 1) == 0) {
    uVar6 = (uint)(bVar1 >> 1);
    uVar2 = *puVar5 & 0xfffffffe;
    pbVar8 = (byte *)((int)puVar4 + 1);
    if (uVar2 <= uVar6) {
LAB_0c9c2f4c:
      uVar9 = uVar2 - 1;
      uVar11 = (1 - uVar2) + uVar6;
      if (uVar11 <= -uVar9 - 0x12) {
        uVar10 = param_1[6];
        if (uVar9 < 0x7fffffe7) {
          uVar11 = uVar11 + uVar9;
          if (uVar11 < uVar9 * 2) {
            uVar11 = uVar9 * 2;
          }
          if (uVar11 < 0xb) {
            uVar11 = 5;
            uVar9 = 0xb;
          }
          else {
            uVar9 = uVar11 + 0x10 & 0xfffffff0;
            uVar11 = uVar9 >> 1;
          }
        }
        else {
          uVar9 = 0xffffffef;
          uVar11 = 0x7ffffff7;
        }
        uVar9 = FUN_0c9c1e5c(uVar9);
        if (uVar6 != 0) {
          func_0x0cbbb388(uVar9,pbVar8,uVar6);
        }
        FUN_0c9c1eac(uVar10,uVar2);
        *puVar5 = uVar11 << 1 | 1;
        param_1[5] = uVar6;
        param_1[6] = uVar9;
        *(undefined1 *)(uVar9 + uVar6) = 0;
        return puVar5;
      }
LAB_0c9c302e:
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    uVar6 = puVar4[1];
    pbVar8 = (byte *)puVar4[2];
    uVar2 = *puVar5 & 0xfffffffe;
    if (uVar2 <= uVar6) goto LAB_0c9c2f4c;
  }
  pcVar7 = (char *)param_1[6];
  param_1[5] = uVar6;
  if (uVar6 != 0) {
    pcVar7 = (char *)func_0x0cbbb490(pcVar7,pbVar8,uVar6,pcVar7,param_4,unaff_r4);
  }
LAB_0c9c2f34:
  pcVar7[uVar6] = '\0';
  return puVar5;
}


