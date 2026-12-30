// FUN_0c28e74c @ 0xc28e74c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c28e74c(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  
  uVar12 = 0;
  sVar1 = *(short *)(param_2 + 8);
  sVar2 = *(short *)(param_2 + 10);
  *(undefined4 *)(param_2 + 0x34) = 0;
  FUN_0c46f740(param_2);
  iVar11 = (int)(short)(sVar2 + -3);
  if (*(char *)(param_2 + 0x14) != '\0') {
    uVar10 = (uint)(*(int *)(param_2 + 0x24) << 0x18) >> 0x1c;
    uVar3 = FUN_0c3db8cc(param_1,uVar10);
    sVar2 = FUN_0c3db858(uVar10);
    iVar4 = FUN_0c3db894(uVar10);
    FUN_0c1baf58(uVar3,sVar2 * 0xaf >> 8,iVar4 * 0xaf00 >> 0x10);
    iVar4 = (**(code **)(iRam200a1de8 + 0x70))(*(undefined4 *)(param_2 + 0x24));
    uVar7 = _FUN_0c28e9b8;
    if (iVar4 != 0) {
      if (*(code **)(iVar4 + 0x2c) != (code *)0x0) {
        iVar4 = (**(code **)(iVar4 + 0x2c))(*(undefined4 *)(param_2 + 0x18));
        if (iVar4 != 0) {
          FUN_0c1baf42(uVar3,(int)(short)(*(short *)(param_2 + 8) + -2),
                       (int)(short)(*(short *)(param_2 + 10) + -3));
          FUN_0c1bbaba(uVar3,0x2000);
          if (uVar10 == 10) {
            close_sync_timer(uVar3,&UNK_0c30acc5,7,param_2);
            uVar12 = 3;
            puVar8 = &UNK_0c30a8d1;
            iVar9 = 0;
          }
          else {
            puVar8 = &UNK_0c30ef95;
            iVar9 = param_2;
          }
          close_sync_timer(uVar3,puVar8,uVar12,iVar9);
          uVar12 = FUN_0c1deba0(uVar3);
          ingore_call_or_msg(uVar12,iVar4);
          FUN_0c1def2c(uVar12,0xf7);
          if (uVar10 == 8) {
            uVar12 = 0x2c6c4ebb;
          }
          else if (uVar10 == 9) {
            uVar12 = 0x2c6c4e8f;
          }
          else {
            uVar12 = _FUN_0c28e9dc;
            if (uVar10 != 10) {
              return;
            }
          }
          uVar7 = FUN_0c1deba0(param_1);
          ingore_call_or_msg(uVar7,uVar12);
          FUN_0c1baf42(uVar7,(int)(short)(sVar1 + -4),iVar11);
          *(undefined4 *)(param_2 + 0x34) = uVar7;
          return;
        }
        goto LAB_0c28e7ca;
      }
      uVar7 = 0x2c6c4ee9;
    }
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5c7f,uVar7);
LAB_0c28e7ca:
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5d0b,0x2c748aca);
    return;
  }
  uVar12 = _FUN_0c28e9e8;
  if (puRam200cea38 != (undefined4 *)0x0) {
    uVar12 = *puRam200cea38;
    if (*(int *)(param_2 + 0x28) == 0) {
      uVar12 = 0x2c6c4f18;
    }
    else {
      puVar5 = (undefined4 *)
               FUN_0c28e4b8(uVar12,*(undefined4 *)
                                    (*(int *)(*(int *)(param_2 + 0x28) + 0x10) +
                                    *(int *)(param_2 + 0xc) * 4));
      if (puVar5 != (undefined4 *)0x0) {
        if (puVar5[0xd] == 0) {
          puVar6 = (undefined4 *)0x0;
LAB_0c28e8d4:
          uVar10 = *(byte *)(puVar5 + 0x10) & 4;
          if (((*(byte *)(puVar5 + 0x10) & 4) == 0) ||
             (uVar10 = FUN_0c28e4b8(uVar12,puVar5[0xe]), uVar10 != 0)) {
            *(undefined4 **)(param_2 + 0x2c) = puVar6;
            *(uint *)(param_2 + 0x30) = uVar10;
            FUN_0c46f704(*puVar5);
            uVar12 = FUN_0c1deba0(param_1);
            FUN_0c28a868(uVar12,param_2 + 0x38,*(undefined4 *)(param_2 + 0x2c));
            FUN_0c1baf42(uVar12,(int)*(short *)(param_2 + 8),(int)*(short *)(param_2 + 10));
            if (*(int *)(param_2 + 0x30) == 0) {
              return;
            }
            uVar12 = FUN_0c1deba0(param_1);
            FUN_0c28a868(uVar12,param_2 + 0x44,*(undefined4 *)(param_2 + 0x30));
            *(undefined4 *)(param_2 + 0x34) = uVar12;
            FUN_0c1bc880(param_1);
            FUN_0c1baf42(uVar12,(int)(short)(sVar1 + -3),iVar11);
            if (*(int *)(param_2 + 0x28) == 0) {
              return;
            }
            if (*(char *)(*(int *)(param_2 + 0x28) + 8) != '\x04') {
              return;
            }
            FUN_0c1bba44(uVar12,2);
            FUN_0c1bba44(uVar12,0x4000);
            FUN_0c1bbaba(uVar12,0x2000);
            close_sync_timer(uVar12,&UNK_0c30acc5,7,param_2);
            close_sync_timer(uVar12,&UNK_0c30a8d1,3,0);
            return;
          }
          uVar12 = 0x2c6c4f38;
        }
        else {
          puVar6 = (undefined4 *)FUN_0c28e4b8(uVar12);
          if (puVar6 != (undefined4 *)0x0) goto LAB_0c28e8d4;
          uVar12 = 0x2c6c4f2c;
        }
        FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5c49,uVar12);
        FUN_0c46f704(*puVar5);
        if (puVar6 != (undefined4 *)0x0) {
          FUN_0c46f704(*puVar6);
        }
        goto LAB_0c28e872;
      }
      uVar12 = 0x2c6c47d3;
    }
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5c49,uVar12);
LAB_0c28e872:
  FUN_0c06b0e8(3,_FUN_0c28e9f4,0x2c6c4dc9,0x2c6c5d0b,uVar12);
  return;
}


