// FUN_0c1491ac @ 0xc1491ac  (thumb)

void FUN_0c1491ac(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  bool bVar11;
  uint uVar12;
  int iStack_58;
  uint uStack_54;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar7 = param_2[0x2a];
  if (iVar7 != 0) {
    if (*(byte *)(param_2 + 0x2e) < 3) {
      iVar7 = 0;
    }
    else if (iVar7 == 1) {
      if ((((int)param_2[0x2d] < 1) && (param_2[0x2b] == 0)) && (iVar7 = param_2[0x2c], iVar7 != 0))
      {
        iVar7 = 1;
      }
    }
    else {
      iVar7 = 1;
    }
  }
  bVar1 = *(byte *)(param_2 + 8);
  if (*(byte *)((int)param_2 + 0x83) < 3) {
    iVar9 = 0;
    iVar5 = 0;
    if (2 < *(byte *)(param_2 + 0x25)) goto LAB_0c1491f0;
LAB_0c149420:
    uStack_54 = 0;
LAB_0c149424:
    uVar12 = uStack_54;
    if (*(byte *)(param_2 + 0x29) < 3) goto LAB_0c149206;
LAB_0c14942e:
    iStack_58 = param_2[0x27];
    if (iStack_58 != 0) {
      iStack_58 = 1;
    }
  }
  else {
    iVar5 = param_2[0x1e];
    if (iVar5 != 0) {
      iVar5 = 1;
    }
    iVar9 = iVar5;
    if (*(byte *)(param_2 + 0x25) < 3) goto LAB_0c149420;
LAB_0c1491f0:
    iVar5 = iVar9;
    if (param_2[0x24] != 0) {
      uStack_54 = ((*(byte *)((int)param_2 + 0x95) ^ 0x20) << 0x1a) >> 0x1f;
      goto LAB_0c149424;
    }
    uStack_54 = 0;
    uVar12 = 0;
    if (2 < *(byte *)(param_2 + 0x29)) goto LAB_0c14942e;
LAB_0c149206:
    uStack_54 = uVar12;
    iStack_58 = 0;
  }
  if (bVar1 == 0xff) {
    if (((*(byte *)((int)param_2 + 0x75) & 7) != 0) &&
       (cVar2 = *(char *)(param_2 + 0x1d), cVar2 != '\0')) {
      if (*(char *)((int)param_2 + 0x27) != -1) goto LAB_0c149442;
      if (cVar2 != '\x01') {
        if (*(char *)(param_2 + 0xb) != -1) goto LAB_0c149442;
        if (cVar2 != '\x02') {
          if (*(char *)((int)param_2 + 0x31) != -1) goto LAB_0c149442;
          if (cVar2 != '\x03') {
            if (*(char *)((int)param_2 + 0x36) != -1) goto LAB_0c149442;
            if (cVar2 != '\x04') {
              if (*(char *)((int)param_2 + 0x3b) != -1) goto LAB_0c149442;
              if (cVar2 != '\x05') {
                if (*(char *)(param_2 + 0x10) != -1) goto LAB_0c149442;
                if (cVar2 != '\x06') {
                  if (*(char *)((int)param_2 + 0x45) != -1) goto LAB_0c149442;
                  if (cVar2 != '\a') {
                    if (*(char *)((int)param_2 + 0x4a) != -1) goto LAB_0c149442;
                    if (cVar2 != '\b') {
                      if (*(char *)((int)param_2 + 0x4f) != -1) goto LAB_0c149442;
                      if (cVar2 != '\t') {
                        if (*(char *)(param_2 + 0x15) != -1) goto LAB_0c149442;
                        if (cVar2 != '\n') {
                          if (*(char *)((int)param_2 + 0x59) != -1) goto LAB_0c149442;
                          if (cVar2 != '\v') {
                            if (*(char *)((int)param_2 + 0x5e) != -1) goto LAB_0c149442;
                            if (cVar2 != '\f') {
                              if (*(char *)((int)param_2 + 99) != -1) goto LAB_0c149442;
                              if (cVar2 != '\r') {
                                if (*(char *)(param_2 + 0x1a) != -1) goto LAB_0c149442;
                                if (cVar2 != '\x0e') {
                                  if (*(char *)((int)param_2 + 0x6d) != -1) goto LAB_0c149442;
                                  if (cVar2 != '\x0f') {
                                    bVar11 = *(char *)((int)param_2 + 0x72) == -1;
                                    goto joined_r0x0c149448;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    bVar11 = true;
  }
  else {
LAB_0c149442:
    bVar11 = false;
  }
joined_r0x0c149448:
  if (iVar7 != 0) {
    iVar7 = FUN_0c145a9c(param_1,param_3,2);
    iVar9 = iVar7 + 0x18;
    puVar10 = *(undefined4 **)(iVar7 + 0x70);
    FUN_0c172dd4(iVar9,param_2[0x2d]);
    FUN_0c172dd4(iVar9,param_2[0x2a]);
    FUN_0c172df8(iVar9,param_2[0x2b],param_2[0x2c]);
    uVar4 = param_2[1];
    uVar6 = param_2[2];
    uVar8 = param_2[3];
    *puVar10 = *param_2;
    puVar10[1] = uVar4;
    puVar10[2] = uVar6;
    puVar10[3] = uVar8;
    uVar4 = param_2[5];
    uVar6 = param_2[6];
    puVar10[4] = param_2[4];
    puVar10[5] = uVar4;
    puVar10[6] = uVar6;
    puVar10[5] = 0x38;
    puVar10[7] = param_2[7];
    uVar3 = *(undefined1 *)((int)param_2 + 0xa7);
    *(undefined2 *)(puVar10 + 8) = *(undefined2 *)((int)param_2 + 0xa5);
    *(undefined1 *)((int)puVar10 + 0x22) = uVar3;
    puVar10[9] = param_2[0x2a];
    puVar10[10] = param_2[0x2d];
    *(undefined1 *)(puVar10 + 0xd) = *(undefined1 *)(param_2 + 0x2e);
    puVar10[0xb] = param_2[0x2b];
    puVar10[0xc] = param_2[0x2c];
    *(byte *)((int)puVar10 + 0x35) = *(byte *)((int)puVar10 + 0x35) & 0xfe | bVar11;
    FUN_0c145d80(param_1,iVar7);
  }
  if (2 < bVar1) {
    iStack_38 = *param_3;
    iStack_34 = param_3[1];
    iStack_30 = param_3[2];
    iStack_2c = param_3[3];
    if (((1 < (int)param_2[0x24]) && (0xfc < *(byte *)(param_2 + 0x25))) && (param_2[7] != 0)) {
      uVar12 = (uint)*(byte *)((int)param_2 + 0x95);
      iStack_38 = iStack_38 - ((int)(uVar12 << 0x1d) >> 0x1f);
      iStack_34 = iStack_34 - ((int)(uVar12 << 0x1e) >> 0x1f);
      iStack_30 = iStack_30 + ((int)(uVar12 << 0x1c) >> 0x1f);
      iStack_2c = iStack_2c - (uVar12 & 1);
    }
    iVar7 = FUN_0c145a9c(param_1,&iStack_38,0);
    puVar10 = *(undefined4 **)(iVar7 + 0x70);
    FUN_0c17a1f8(puVar10,0,0x78);
    puVar10[5] = 0x78;
    *(undefined1 *)(puVar10 + 8) = 0xff;
    uVar4 = param_2[1];
    uVar6 = param_2[2];
    uVar8 = param_2[3];
    *puVar10 = *param_2;
    puVar10[1] = uVar4;
    puVar10[2] = uVar6;
    puVar10[3] = uVar8;
    uVar4 = param_2[5];
    uVar6 = param_2[6];
    puVar10[4] = param_2[4];
    puVar10[5] = uVar4;
    puVar10[6] = uVar6;
    puVar10[5] = 0x78;
    puVar10[7] = param_2[7];
    uVar3 = *(undefined1 *)((int)param_2 + 0x23);
    *(undefined2 *)((int)puVar10 + 0x21) = *(undefined2 *)((int)param_2 + 0x21);
    *(undefined1 *)((int)puVar10 + 0x23) = uVar3;
    func_0x0c196304(puVar10 + 9,param_2 + 9,0x52);
    *(undefined1 *)(puVar10 + 8) = *(undefined1 *)(param_2 + 8);
    FUN_0c145d80(param_1,iVar7);
  }
  if (iVar5 != 0) {
    uVar12 = FUN_0c1473e4(param_2[0x1e]);
    if (uVar12 < 2) {
      iVar7 = FUN_0c14b360(param_2[0x1e],&uStack_44);
      if (iVar7 == 1) {
        if (*(char *)((int)param_2 + 0x85) == '\0') {
          iStack_30 = (uStack_40 & 0xffff) - 1;
          iStack_38 = 0;
          iStack_34 = 0;
          iStack_2c = (uStack_40 >> 0x10) - 1;
          FUN_0c173304(param_3,&iStack_38,9,0,0);
          iVar7 = FUN_0c145a9c(param_1,&iStack_38,5);
        }
        else {
          iVar7 = FUN_0c145a9c(param_1,param_3,5);
        }
        puVar10 = *(undefined4 **)(iVar7 + 0x70);
        FUN_0c1473a4(puVar10);
        uVar4 = param_2[1];
        uVar6 = param_2[2];
        uVar8 = param_2[3];
        *puVar10 = *param_2;
        puVar10[1] = uVar4;
        puVar10[2] = uVar6;
        puVar10[3] = uVar8;
        uVar4 = param_2[5];
        uVar6 = param_2[6];
        puVar10[4] = param_2[4];
        puVar10[5] = uVar4;
        puVar10[6] = uVar6;
        puVar10[5] = 0x70;
        iVar9 = FUN_0c1473e4(param_2[0x1e]);
        if (iVar9 == 1) {
          uVar4 = FUN_0c17a290(param_2[0x1e]);
          puVar10[7] = uVar4;
          *(byte *)((int)puVar10 + 0x4d) = *(byte *)((int)puVar10 + 0x4d) | 0x40;
        }
        else {
          puVar10[7] = param_2[0x1e];
        }
        *(undefined1 *)(puVar10 + 0x13) = *(undefined1 *)((int)param_2 + 0x83);
        uVar4 = param_2[0x20];
        *(short *)(puVar10 + 0x12) = (short)uVar4;
        *(char *)((int)puVar10 + 0x4a) = (char)((uint)uVar4 >> 0x10);
        *(undefined1 *)((int)puVar10 + 0x4b) = *(undefined1 *)(param_2 + 0x21);
        *(byte *)((int)puVar10 + 0x4d) =
             *(byte *)((int)puVar10 + 0x4d) & 0xdf |
             (byte)((*(byte *)((int)param_2 + 0x85) & 1) << 5);
        puVar10[0x14] = param_2[0x22];
        puVar10[8] = uStack_44;
        puVar10[9] = uStack_40;
        puVar10[10] = uStack_3c;
        FUN_0c145d80(param_1,iVar7);
      }
    }
    else if (uVar12 != 3) {
      FUN_0c17a1f8(&uStack_44,0,0xc);
      FUN_0c178108(&iStack_4c,param_2[0x1e],param_2[0x1f],0,0,0x1fffffff,0);
      iStack_38 = 0;
      iStack_34 = 0;
      iStack_30 = iStack_4c + -1;
      iStack_2c = iStack_48 + -1;
      FUN_0c173304(param_3,&iStack_38,9,0,0);
      iVar7 = FUN_0c145a9c(param_1,&iStack_38,4);
      puVar10 = *(undefined4 **)(iVar7 + 0x70);
      FUN_0c147a78(puVar10);
      uVar4 = param_2[1];
      uVar6 = param_2[2];
      uVar8 = param_2[3];
      *puVar10 = *param_2;
      puVar10[1] = uVar4;
      puVar10[2] = uVar6;
      puVar10[3] = uVar8;
      uVar4 = param_2[5];
      uVar6 = param_2[6];
      puVar10[4] = param_2[4];
      puVar10[5] = uVar4;
      puVar10[6] = uVar6;
      puVar10[5] = 100;
      uVar4 = param_2[0x20];
      *(short *)(puVar10 + 0xe) = (short)uVar4;
      *(char *)((int)puVar10 + 0x3a) = (char)((uint)uVar4 >> 0x10);
      puVar10[0xb] = param_2[0x1f];
      puVar10[7] = param_2[0x1e];
      *(undefined1 *)(iVar7 + 4) = 4;
      FUN_0c145d80(param_1,iVar7);
    }
  }
  if (uStack_54 != 0) {
    iVar7 = FUN_0c145a9c(param_1,param_3,1);
    puVar10 = *(undefined4 **)(iVar7 + 0x70);
    uVar4 = param_2[1];
    uVar6 = param_2[2];
    uVar8 = param_2[3];
    *puVar10 = *param_2;
    puVar10[1] = uVar4;
    puVar10[2] = uVar6;
    puVar10[3] = uVar8;
    uVar4 = param_2[5];
    uVar6 = param_2[6];
    puVar10[4] = param_2[4];
    puVar10[5] = uVar4;
    puVar10[6] = uVar6;
    puVar10[5] = 0x2c;
    puVar10[7] = param_2[7];
    uVar4 = param_2[0x23];
    *(short *)(puVar10 + 8) = (short)uVar4;
    *(char *)((int)puVar10 + 0x22) = (char)((uint)uVar4 >> 0x10);
    *(undefined1 *)(puVar10 + 10) = *(undefined1 *)(param_2 + 0x25);
    puVar10[9] = param_2[0x24];
    *(byte *)((int)puVar10 + 0x29) =
         *(byte *)((int)puVar10 + 0x29) & 0xe0 | *(byte *)((int)param_2 + 0x95) & 0x1f;
    FUN_0c145d80(param_1,iVar7);
  }
  if (iStack_58 != 0) {
    iStack_38 = *param_3;
    iStack_34 = param_3[1];
    iStack_30 = param_3[2];
    iStack_2c = param_3[3];
    FUN_0c172dd4(&iStack_38,param_2[0x27] + param_2[0x28],param_2[0x27] + param_2[0x28]);
    iVar7 = FUN_0c145a9c(param_1,&iStack_38,1);
    puVar10 = *(undefined4 **)(iVar7 + 0x70);
    FUN_0c172dd4(iVar7 + 0x18,param_2[0x27]);
    FUN_0c172dd4(iVar7 + 0x18,param_2[0x28]);
    uVar4 = param_2[1];
    uVar6 = param_2[2];
    uVar8 = param_2[3];
    *puVar10 = *param_2;
    puVar10[1] = uVar4;
    puVar10[2] = uVar6;
    puVar10[3] = uVar8;
    uVar4 = param_2[5];
    uVar6 = param_2[6];
    puVar10[4] = param_2[4];
    puVar10[5] = uVar4;
    puVar10[6] = uVar6;
    puVar10[5] = 0x2c;
    iVar9 = param_2[7];
    if (iVar9 != 0x7fff) {
      iVar9 = iVar9 + param_2[0x27] + param_2[0x28];
    }
    puVar10[7] = iVar9;
    uVar3 = *(undefined1 *)(param_2 + 0x26);
    *(undefined2 *)(puVar10 + 8) = *(undefined2 *)((int)param_2 + 0x96);
    *(undefined1 *)((int)puVar10 + 0x22) = uVar3;
    *(undefined1 *)(puVar10 + 10) = *(undefined1 *)(param_2 + 0x29);
    puVar10[9] = param_2[0x27];
    *(byte *)((int)puVar10 + 0x29) = *(byte *)((int)puVar10 + 0x29) & 0xe0 | 0xf;
    FUN_0c145d80(param_1,iVar7);
    return;
  }
  return;
}


