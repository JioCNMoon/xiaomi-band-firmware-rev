// FUN_0c10ec54 @ 0xc10ec54  (thumb)

code * FUN_0c10ec54(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  undefined8 extraout_d4;
  undefined8 unaff_d14;
  undefined8 uVar9;
  undefined4 in_stack_00000044;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (param_1 != 0) {
    iVar7 = *(int *)(param_1 + 0x10);
    if (iVar7 == 0) {
      pcVar6 = (code *)0x0;
    }
    else {
      FUN_0c113404();
      pcVar6 = *(code **)(iVar7 + 0x10);
      if ((((pcVar6 == (code *)0x0) || (pcVar6 = *(code **)(pcVar6 + 4), pcVar6 == (code *)0x0)) ||
          (pcVar6 = (code *)(*pcVar6)(param_1), -1 < (int)pcVar6)) &&
         (FUN_0c0fa7e4(iVar7), *(int *)(param_1 + 0x10) != 0)) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        return pcVar6;
      }
    }
    return pcVar6;
  }
  uVar9 = FUN_0c124180(0x2cb26fdc,0x5e);
  uVar10 = (undefined4)uVar9;
  uStack_30 = *(undefined4 *)(param_4 + 0x7c);
  puVar11 = auStack_38;
  pcVar6 = (code *)FUN_0c0f9300(uRam200eefa4,0,0,0,0,(int)((ulonglong)uVar9 >> 0x20),1);
  if (-1 < (int)pcVar6) {
    iVar7 = FUN_0c0f9700(pcVar6,&uStack_34);
    if (iVar7 < 0) {
      uVar5 = 0;
      uVar9 = FUN_0c124180(0x2cb26ffc,0x52);
      puVar3 = (uint *)((ulonglong)uVar9 >> 0x20);
      puVar2 = (uint *)uVar9;
      VectorAdd(extraout_d4,unaff_d14,4,0);
      uVar12 = 0;
      if (((puVar2 == (uint *)0x0) || (uVar8 = puVar2[4], uVar8 == 0)) || (puVar3 == (uint *)0x0)) {
        pcVar6 = (code *)0xfffffff7;
      }
      else {
        if ((uVar5 & 0xfffffbff) != 0) {
          return (code *)0xffffffea;
        }
        pcVar6 = (code *)0x0;
        if (puVar2 != puVar3) {
          FUN_0c0fa04c(uVar8);
          pcVar1 = (code *)FUN_0c10ec08(puVar3);
          if ((int)pcVar1 < 0) {
            FUN_0c0fa7e4(uVar8);
            return pcVar1;
          }
          if (uVar5 == 0x400) {
            uVar5 = *puVar2 | 0x400;
          }
          else {
            uVar5 = *puVar2 & 0xfffffbff;
          }
          *puVar3 = uVar5;
          puVar3[5] = 0;
          uVar4 = puVar2[3];
          puVar3[2] = puVar2[2];
          puVar3[3] = uVar4;
          puVar3[4] = uVar8;
          if (*(int *)(uVar8 + 0x10) != 0) {
            if ((*(ushort *)(uVar8 + 0xe) & 0xf) == 3) {
              pcVar6 = *(code **)(*(int *)(uVar8 + 0x10) + 0x30);
              if (pcVar6 == (code *)0x0) {
                return (code *)0x0;
              }
              pcVar6 = (code *)(*pcVar6)(puVar2,puVar3,3,pcVar6,in_stack_00000044,uVar10,param_1,
                                         puVar11,uVar12);
              if (-1 < (int)pcVar6) {
                return (code *)0x0;
              }
            }
            else {
              puVar3[5] = puVar2[5];
              *puVar3 = uVar5 | 0x40;
              if (((code *)**(undefined4 **)(uVar8 + 0x10) == (code *)0x0) ||
                 (pcVar6 = (code *)(*(code *)**(undefined4 **)(uVar8 + 0x10))(puVar3),
                 -1 < (int)pcVar6)) {
                if ((*puVar2 & 0x40) != 0) {
                  return (code *)0x0;
                }
                pcVar6 = (code *)FUN_0c10ff88(puVar3,0x30a);
                if (-1 < (int)pcVar6) {
                  return (code *)0x0;
                }
                pcVar1 = *(code **)(*(int *)(uVar8 + 0x10) + 4);
                if (pcVar1 != (code *)0x0) {
                  (*pcVar1)(puVar3);
                }
              }
            }
            FUN_0c0fa7e4(uVar8);
            return pcVar6;
          }
        }
      }
      return pcVar6;
    }
    pcVar1 = (code *)FUN_0c10ed14(uVar10,uStack_34,param_1);
    FUN_0c0f979c(uStack_34);
    if ((int)pcVar1 < 0) {
      FUN_0c0f979c(uStack_34);
      return pcVar1;
    }
  }
  return pcVar6;
}


