// FUN_0c10ec9c @ 0xc10ec9c  (thumb)

int FUN_0c10ec9c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  undefined8 extraout_d4;
  undefined8 unaff_d14;
  undefined8 uVar9;
  undefined4 in_stack_0000005c;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  puVar10 = auStack_20;
  iVar1 = FUN_0c0f9300(uRam200eefa4,0,0,0,0,param_2,1);
  if (-1 < iVar1) {
    iVar2 = FUN_0c0f9700(iVar1,&uStack_1c);
    if (iVar2 < 0) {
      uVar6 = 0;
      uVar9 = FUN_0c124180(0x2cb26ffc,0x52);
      puVar4 = (uint *)((ulonglong)uVar9 >> 0x20);
      puVar3 = (uint *)uVar9;
      VectorAdd(extraout_d4,unaff_d14,4,0);
      uVar11 = 0;
      if (((puVar3 == (uint *)0x0) || (uVar8 = puVar3[4], uVar8 == 0)) || (puVar4 == (uint *)0x0)) {
        iVar1 = -9;
      }
      else {
        if ((uVar6 & 0xfffffbff) != 0) {
          return -0x16;
        }
        iVar1 = 0;
        if (puVar3 != puVar4) {
          FUN_0c0fa04c(uVar8);
          iVar2 = FUN_0c10ec08(puVar4);
          if (iVar2 < 0) {
            FUN_0c0fa7e4(uVar8);
            return iVar2;
          }
          if (uVar6 == 0x400) {
            uVar6 = *puVar3 | 0x400;
          }
          else {
            uVar6 = *puVar3 & 0xfffffbff;
          }
          *puVar4 = uVar6;
          puVar4[5] = 0;
          uVar5 = puVar3[3];
          puVar4[2] = puVar3[2];
          puVar4[3] = uVar5;
          puVar4[4] = uVar8;
          if (*(int *)(uVar8 + 0x10) != 0) {
            if ((*(ushort *)(uVar8 + 0xe) & 0xf) == 3) {
              pcVar7 = *(code **)(*(int *)(uVar8 + 0x10) + 0x30);
              if (pcVar7 == (code *)0x0) {
                return 0;
              }
              iVar1 = (*pcVar7)(puVar3,puVar4,3,pcVar7,in_stack_0000005c,param_1,param_3,puVar10,
                                uVar11);
              if (-1 < iVar1) {
                return 0;
              }
            }
            else {
              puVar4[5] = puVar3[5];
              *puVar4 = uVar6 | 0x40;
              if (((code *)**(undefined4 **)(uVar8 + 0x10) == (code *)0x0) ||
                 (iVar1 = (*(code *)**(undefined4 **)(uVar8 + 0x10))(puVar4), -1 < iVar1)) {
                if ((*puVar3 & 0x40) != 0) {
                  return 0;
                }
                iVar1 = FUN_0c10ff88(puVar4,0x30a);
                if (-1 < iVar1) {
                  return 0;
                }
                pcVar7 = *(code **)(*(int *)(uVar8 + 0x10) + 4);
                if (pcVar7 != (code *)0x0) {
                  (*pcVar7)(puVar4);
                }
              }
            }
            FUN_0c0fa7e4(uVar8);
            return iVar1;
          }
        }
      }
      return iVar1;
    }
    iVar2 = FUN_0c10ed14(param_1,uStack_1c,param_3);
    FUN_0c0f979c(uStack_1c);
    if (iVar2 < 0) {
      FUN_0c0f979c(uStack_1c);
      return iVar2;
    }
  }
  return iVar1;
}


