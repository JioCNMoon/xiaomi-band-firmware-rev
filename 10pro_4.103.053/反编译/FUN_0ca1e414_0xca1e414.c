// FUN_0ca1e414 @ 0xca1e414  (thumb)

uint FUN_0ca1e414(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte bVar8;
  uint uVar9;
  undefined4 *unaff_r4;
  uint unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  int iStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_2 == 0) || (unaff_r6 = param_3, param_3 == (undefined4 *)0x0)) {
    puVar7 = (undefined4 *)0x0;
    FUN_0ca3dfe4(0x2ccf9268,0x13f);
    param_4 = unaff_r11;
    goto LAB_0ca1e5ba;
  }
  uStack_50 = *(undefined4 *)(param_1 + 8);
  uStack_4c = *(undefined4 *)(param_1 + 0xc);
  iStack_5c = param_1;
  if (*(int *)(param_1 + 0x14) == 0) {
    unaff_r10 = FUN_0ca3dfe4(0x2ccf9268,0x145);
  }
  else {
    unaff_r9 = *(int *)(param_1 + 0x14) + 8;
    uVar2 = FUN_0ca1f7e0(unaff_r9,0x200,0x2ccf9374,0x2ccf936c,0x2cd418a0,0x2cbd8f88,0x2ccf93ac,
                         0x2ccf93a4,0x2ccf939c,0x2ccf9394,0x2cbe357c);
    unaff_r5 = FUN_0ca1f7a0(unaff_r9,uVar2,param_2,param_3,&uStack_50);
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = getBasePriority();
      bVar8 = (byte)uVar2;
    }
    param_4 = (uint)bVar8;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    unaff_r10 = unaff_r5;
    if (puRam2012e168 != (undefined4 *)0x0) {
      uStack_54 = 0x80;
      unaff_r4 = puRam2012e168;
LAB_0ca1e4a4:
      do {
        iVar4 = unaff_r4[5];
        unaff_r4[5] = iVar4 + 1;
        if (unaff_r4[1] == 0) {
          puVar7 = (undefined4 *)unaff_r4[2];
          unaff_r4[5] = iVar4;
          unaff_r6 = puVar7;
          if (iVar4 == 0) {
            if (puRam2012e168 != (undefined4 *)0x0) {
              puVar6 = puRam2012e168;
              if (unaff_r4 == puRam2012e168) {
                piVar3 = (int *)0x2012e168;
              }
              else {
                do {
                  puVar5 = puVar6;
                  puVar6 = (undefined4 *)puVar5[2];
                  if (puVar6 == (undefined4 *)0x0) goto LAB_0ca1e59c;
                } while (unaff_r4 != puVar6);
                piVar3 = puVar5 + 2;
              }
              *piVar3 = (int)puVar7;
            }
LAB_0ca1e59c:
            FUN_0ca57fa0(unaff_r4,0);
            unaff_r4 = puVar7;
            if (puVar7 == (undefined4 *)0x0) break;
            goto LAB_0ca1e4a4;
          }
        }
        else {
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(param_4);
          }
          if ((code *)unaff_r4[3] == (code *)0x0) {
            FUN_0ca56e68(&uStack_44,unaff_r4[1]);
          }
          else {
            (*(code *)unaff_r4[3])();
          }
          unaff_r8 = param_2 + unaff_r5;
          uVar2 = FUN_0ca1f7e0(unaff_r9,0x200,0x2ccf93b4,uStack_44,uStack_34,uStack_30,uStack_2c,
                               uStack_38,uStack_3c,uStack_40,*unaff_r4);
          unaff_r6 = (undefined4 *)((int)param_3 - unaff_r5);
          unaff_r5 = FUN_0ca1f7a0(unaff_r9,uVar2,unaff_r8,unaff_r6,&uStack_50);
          unaff_r10 = unaff_r10 + unaff_r5;
          bVar8 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar2 = getBasePriority();
            bVar8 = (byte)uVar2;
          }
          param_4 = (uint)bVar8;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uStack_54);
          }
          iVar4 = unaff_r4[5];
          puVar7 = (undefined4 *)unaff_r4[2];
          unaff_r4[5] = iVar4 + -1;
          if (iVar4 + -1 == 0) {
            if (puRam2012e168 != (undefined4 *)0x0) {
              puVar6 = puRam2012e168;
              if (puRam2012e168 == unaff_r4) {
LAB_0ca1e5ba:
                piVar3 = (int *)0x2012e168;
              }
              else {
                do {
                  puVar5 = puVar6;
                  puVar6 = (undefined4 *)puVar5[2];
                  if (puVar6 == (undefined4 *)0x0) goto LAB_0ca1e536;
                } while (unaff_r4 != puVar6);
                piVar3 = puVar5 + 2;
              }
              *piVar3 = (int)puVar7;
            }
LAB_0ca1e536:
            FUN_0ca57fa0(unaff_r4,0);
          }
          param_3 = unaff_r6;
          param_2 = unaff_r8;
          if (puVar7 == (undefined4 *)0x0) break;
        }
        unaff_r4 = puVar7;
      } while (unaff_r6 != (undefined4 *)0x0);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(param_4);
  }
  uVar9 = *(uint *)(iStack_5c + 8);
  *(uint *)(iStack_5c + 8) = uVar9 + unaff_r10;
  *(uint *)(iStack_5c + 0xc) = *(int *)(iStack_5c + 0xc) + (uint)CARRY4(uVar9,unaff_r10);
  return unaff_r10;
}


