// FUN_0c5cc570 @ 0xc5cc570  (thumb)

void FUN_0c5cc570(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  iStack_74 = 0;
  uStack_70 = 0;
  uStack_78 = 0;
  uStack_6c = 0;
  FUN_0ca61a5c(1,&uStack_78);
  iVar4 = iStack_74;
  uVar2 = uStack_78;
  iVar1 = FUN_0c56197c();
  uVar8 = iVar1 * 900;
  iVar1 = uVar8 + uVar2;
  iVar4 = iVar4 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,uVar2);
  if (iVar4 < (int)(uint)(iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0ca9dcb8(iVar1,iVar4,0x15180,0);
  }
  iVar4 = FUN_0c56197c();
  uVar8 = iVar4 * 900;
  iVar4 = ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,param_2);
  if (iVar4 < (int)(uint)(uVar8 + param_2 == 0)) {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_0ca9dcb8(uVar8 + param_2,iVar4,0x15180,0);
    if (uVar2 <= uVar8) {
      uVar8 = uVar2;
    }
  }
  if ((param_3 != 0) && (uVar2 - uVar8 < 0x29)) {
    FUN_0c5cbed4(param_1,&uStack_78,uVar2);
    uVar7 = (uint)*(ushort *)((int)&uStack_78 + ((0x28 - uVar2) + uVar8) * 2) + param_3;
    puVar5 = (uint *)(param_1 + 0x250);
    if (uVar8 != *(uint *)(param_1 + 0x250)) {
      puVar5 = (uint *)(param_1 + 600);
      if (uVar8 != *(uint *)(param_1 + 600)) {
        puVar6 = puVar5;
        if (*(uint *)(param_1 + 0x250) <= *(uint *)(param_1 + 600)) {
          puVar6 = (uint *)(param_1 + 0x250);
        }
        puVar5 = (uint *)(param_1 + 0x260);
        if (uVar8 != *(uint *)(param_1 + 0x260)) {
          puVar3 = (uint *)(param_1 + 0x260);
          if (*puVar6 <= *(uint *)(param_1 + 0x260)) {
            puVar3 = puVar6;
          }
          puVar5 = (uint *)(param_1 + 0x268);
          if (uVar8 != *(uint *)(param_1 + 0x268)) {
            puVar6 = puVar5;
            if (*puVar3 <= *(uint *)(param_1 + 0x268)) {
              puVar6 = puVar3;
            }
            puVar5 = (uint *)(param_1 + 0x270);
            if (uVar8 != *(uint *)(param_1 + 0x270)) {
              puVar3 = (uint *)(param_1 + 0x270);
              if (*puVar6 <= *(uint *)(param_1 + 0x270)) {
                puVar3 = puVar6;
              }
              puVar5 = (uint *)(param_1 + 0x278);
              if (uVar8 != *(uint *)(param_1 + 0x278)) {
                puVar6 = puVar5;
                if (*puVar3 <= *(uint *)(param_1 + 0x278)) {
                  puVar6 = puVar3;
                }
                puVar5 = (uint *)(param_1 + 0x280);
                if (uVar8 != *(uint *)(param_1 + 0x280)) {
                  puVar3 = puVar5;
                  if (*puVar6 <= *(uint *)(param_1 + 0x280)) {
                    puVar3 = puVar6;
                  }
                  puVar5 = (uint *)(param_1 + 0x288);
                  if ((*(uint *)(param_1 + 0x288) != uVar8) &&
                     (*puVar3 <= *(uint *)(param_1 + 0x288))) {
                    puVar5 = puVar3;
                  }
                }
              }
            }
          }
        }
      }
    }
    if ((int)uVar7 < 0x10000) {
      uVar7 = uVar7 & 0xffff;
    }
    else {
      uVar7 = 0xffff;
    }
    *puVar5 = uVar8;
    *(short *)(puVar5 + 1) = (short)uVar7;
    FUN_0ca4ef40(6,0,0x2cc3b980,0x2cc3b414,uVar8,uVar2 - uVar8,uVar7);
    return;
  }
  return;
}


