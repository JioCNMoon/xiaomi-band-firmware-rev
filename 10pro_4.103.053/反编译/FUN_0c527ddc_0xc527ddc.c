// FUN_0c527ddc @ 0xc527ddc  (thumb)

undefined4 * FUN_0c527ddc(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uStack_88;
  uint uStack_84;
  uint uStack_80;
  ushort uStack_7a;
  
  param_1[0x14] = '\x01';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  if ((int)((uint)(byte)param_1[0x18] << 0x1f) < 0) {
    pcVar1 = *(char **)(param_1 + 0x20);
  }
  else {
    pcVar1 = param_1 + 0x19;
  }
  iVar2 = FUN_0ca29b30(pcVar1,&uStack_88);
  if (((iVar2 == 0) && ((uStack_80 & 0xf000) == 0x4000)) &&
     (iVar2 = FUN_0c5272c4(param_1), iVar2 != 0)) {
    return (undefined4 *)0x1;
  }
  if (*(int *)(param_1 + 0x14) != 4) {
    FUN_0c9c7904(&uStack_88,param_1 + 0x18,0);
    if ((char)uStack_88 == '\x01') {
      if (*param_1 == '\0') {
        iVar2 = FUN_0c521650(param_1);
        if (iVar2 == 0) {
          return (undefined4 *)0x0;
        }
        if (*param_1 == '\0') {
          iVar2 = FUN_0c527084(param_1);
          if (iVar2 == 0) {
            return (undefined4 *)0x0;
          }
          if (*param_1 == '\0') {
            FUN_0c522420(param_1);
            iVar2 = FUN_0c522560(param_1);
            if (iVar2 == 0) {
              FUN_0c5226a8(param_1);
              return (undefined4 *)0x0;
            }
            FUN_0c5225e0(param_1);
            if (*param_1 == '\0') {
              iVar2 = FUN_0c523ea0(param_1);
              if (iVar2 == 0) {
                return (undefined4 *)0x0;
              }
              if ((*param_1 == '\0') && (*param_1 == '\0')) {
                if ((int)((uint)(byte)param_1[0x24] << 0x1f) < 0) {
                  uVar7 = *(uint *)(param_1 + 0x28);
                  uVar8 = *(undefined4 *)(param_1 + 0x2c);
                  if (uVar7 < 0xb) {
                    uStack_88 = CONCAT31(uStack_88._1_3_,(char)(uVar7 << 1));
                    uVar4 = (int)&uStack_88 + 1;
                  }
                  else {
                    if (0xffffffef < uVar7) {
                      FUN_0ca47fd4();
                      puVar5 = (undefined4 *)(uint)uStack_7a;
                      *puVar5 = 0x2cdbad78;
                      puVar5[1] = 0;
                      puVar5[2] = 0;
                      puVar5[3] = 0;
                      puVar5[4] = 0;
                      return puVar5;
                    }
                    uVar6 = uVar7 + 0x10 & 0xfffffff0;
                    uVar4 = FUN_0c9c1e5c(uVar6);
                    uStack_88 = uVar6 | 1;
                    uStack_84 = uVar7;
                    uStack_80 = uVar4;
                  }
                  func_0x0c595c58(uVar4,uVar8,uVar7 + 1);
                }
                else {
                  uStack_88 = *(uint *)(param_1 + 0x24);
                  uStack_84 = *(uint *)(param_1 + 0x28);
                  uStack_80 = *(uint *)(param_1 + 0x2c);
                }
                if ((int)((uint)(byte)param_1[0xa0] << 0x1f) < 0) {
                  FUN_0c9c1eac(*(undefined4 *)(param_1 + 0xa8),
                               *(uint *)(param_1 + 0xa0) & 0xfffffffe);
                }
                *(uint *)(param_1 + 0xa0) = uStack_88;
                *(uint *)(param_1 + 0xa4) = uStack_84;
                *(uint *)(param_1 + 0xa8) = uStack_80;
                piVar3 = *(int **)(param_1 + 4);
                if (piVar3 != (int *)0x0) {
                  (**(code **)(*piVar3 + 0x10))(piVar3,param_1);
                }
                FUN_0c522d00(param_1);
                param_1[0x14] = '\x02';
                param_1[0x15] = '\0';
                param_1[0x16] = '\0';
                param_1[0x17] = '\0';
                return (undefined4 *)0x1;
              }
            }
          }
        }
      }
      param_1[0x14] = '\x03';
      param_1[0x15] = '\0';
      param_1[0x16] = '\0';
      param_1[0x17] = '\0';
      FUN_0c5226a8(param_1);
      FUN_0c522d00(param_1);
    }
    else {
      FUN_0c5215b8(param_1,0x2cc289f8);
    }
  }
  return (undefined4 *)0x0;
}


