// FUN_0c10ec54 @ 0xc10ec54  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c10ecd6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c10ecda) */
/* WARNING: Removing unreachable block (ram,0x0c10ecf0) */

code * FUN_0c10ec54(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  code *pcVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  undefined8 extraout_d4;
  undefined8 unaff_d14;
  undefined8 uVar10;
  code *in_stack_00000044;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined1 auStack_38 [4];
  uint *puStack_34;
  undefined4 uStack_30;
  
  if (param_1 != 0) {
    iVar8 = *(int *)(param_1 + 0x10);
    if (iVar8 == 0) {
      pcVar7 = (code *)0x0;
    }
    else {
      func_0x0c113404();
      pcVar7 = *(code **)(iVar8 + 0x10);
      if ((((pcVar7 == (code *)0x0) || (pcVar7 = *(code **)(pcVar7 + 4), pcVar7 == (code *)0x0)) ||
          (pcVar7 = (code *)(*pcVar7)(param_1), -1 < (int)pcVar7)) &&
         (func_0x0c0fa7e4(iVar8), *(int *)(param_1 + 0x10) != 0)) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        return pcVar7;
      }
    }
    return pcVar7;
  }
  uVar10 = func_0x0c124180(0x2cb26fdc,0x5e);
  uVar11 = (undefined4)uVar10;
  uStack_30 = *(undefined4 *)(param_4 + 0x7c);
  puVar12 = auStack_38;
  pcVar7 = (code *)func_0x0c0f9300(uRam200eefa4,0,0,0,0,(int)((ulonglong)uVar10 >> 0x20),1);
  if ((int)pcVar7 < 0) {
    return pcVar7;
  }
  iVar8 = func_0x0c0f9700(pcVar7,&puStack_34);
  uVar10 = CONCAT44(puStack_34,uVar11);
  uVar5 = param_1;
  if (iVar8 < 0) {
    uVar5 = 0;
    uVar10 = func_0x0c124180(0x2cb26ffc,0x52);
    VectorAdd(extraout_d4,unaff_d14,4,0);
    pcVar7 = in_stack_00000044;
  }
  puVar3 = (uint *)((ulonglong)uVar10 >> 0x20);
  puVar1 = (uint *)uVar10;
  uVar13 = 0;
  if (((puVar1 == (uint *)0x0) || (uVar9 = puVar1[4], uVar9 == 0)) || (puVar3 == (uint *)0x0)) {
    pcVar6 = (code *)0xfffffff7;
  }
  else {
    if ((uVar5 & 0xfffffbff) != 0) {
      return (code *)0xffffffea;
    }
    pcVar6 = (code *)0x0;
    if (puVar1 != puVar3) {
      func_0x0c0fa04c(uVar9);
      pcVar2 = (code *)b8a(puVar3);
      if ((int)pcVar2 < 0) {
        func_0x0c0fa7e4(uVar9);
        return pcVar2;
      }
      if (uVar5 == 0x400) {
        uVar5 = *puVar1 | 0x400;
      }
      else {
        uVar5 = *puVar1 & 0xfffffbff;
      }
      *puVar3 = uVar5;
      puVar3[5] = 0;
      uVar4 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar4;
      puVar3[4] = uVar9;
      if (*(int *)(uVar9 + 0x10) != 0) {
        if ((*(ushort *)(uVar9 + 0xe) & 0xf) == 3) {
          pcVar6 = *(code **)(*(int *)(uVar9 + 0x10) + 0x30);
          if (pcVar6 == (code *)0x0) {
            return (code *)0x0;
          }
          pcVar7 = (code *)(*pcVar6)(puVar1,puVar3,3,pcVar6,pcVar7,uVar11,param_1,puVar12,uVar13);
          if (-1 < (int)pcVar7) {
            return (code *)0x0;
          }
        }
        else {
          puVar3[5] = puVar1[5];
          *puVar3 = uVar5 | 0x40;
          if (((code *)**(undefined4 **)(uVar9 + 0x10) == (code *)0x0) ||
             (pcVar7 = (code *)(*(code *)**(undefined4 **)(uVar9 + 0x10))(puVar3), -1 < (int)pcVar7)
             ) {
            if ((*puVar1 & 0x40) != 0) {
              return (code *)0x0;
            }
            pcVar7 = (code *)func_0x0c10ff88(puVar3,0x30a);
            if (-1 < (int)pcVar7) {
              return (code *)0x0;
            }
            pcVar6 = *(code **)(*(int *)(uVar9 + 0x10) + 4);
            if (pcVar6 != (code *)0x0) {
              (*pcVar6)(puVar3);
            }
          }
        }
        func_0x0c0fa7e4(uVar9);
        return pcVar7;
      }
    }
  }
  return pcVar6;
}


