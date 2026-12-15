// FUN_0c410fc0 @ 0xc410fc0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c4110c4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c410fc0(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 *param_4,
                 undefined4 param_5,int param_6,int param_7)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined1 auStack_88 [8];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  *(undefined1 *)(param_3 + 7) = 1;
  uStack_60 = *param_4;
  piStack_5c = (int *)param_4[1];
  if (piStack_5c != (int *)0x0) {
    piVar6 = piStack_5c + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = *piVar6 + 1;
  }
  FUN_0c407b3c(auStack_88,&uStack_60,1);
  piVar6 = piStack_5c;
  if ((piStack_5c != (int *)0x0) && (iVar4 = piStack_5c[1], piStack_5c[1] = iVar4 + -1, iVar4 == 0))
  {
    (**(code **)(*piStack_5c + 8))();
    FUN_0c9c1c5c(piVar6);
  }
  iVar3 = param_3[5];
  uVar5 = (*(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x10)) - 1;
  iVar4 = *(int *)(*(int *)(iVar3 + 4) + (uVar5 / 0x38) * 4);
  *(int *)(iVar3 + 0x24) = param_7;
  if (*(char *)(param_6 + 0x84) == '\0') {
    (**(code **)(*param_3 + 0x6c))(param_3,auStack_88);
  }
  else {
    puVar8 = (undefined4 *)(iVar4 + (uVar5 % 0x38) * 0x48);
    puVar7 = (undefined4 *)(param_7 + 0x18);
    func_0x0c597190(param_6,&uStack_80);
    uStack_70 = *puVar7;
    uStack_6c = *(undefined4 *)(param_7 + 0x1c);
    uStack_68 = *(undefined4 *)(param_7 + 0x20);
    uStack_64 = *(undefined4 *)(param_7 + 0x24);
    *puVar7 = uStack_80;
    *(undefined4 *)(param_7 + 0x1c) = uStack_7c;
    *(undefined4 *)(param_7 + 0x20) = uStack_78;
    *(undefined4 *)(param_7 + 0x24) = uStack_74;
    uStack_60 = *puVar8;
    piStack_5c = (int *)puVar8[1];
    uStack_58 = puVar8[2];
    uStack_54 = puVar8[3];
    uStack_50 = puVar8[4];
    uStack_4c = puVar8[5];
    uStack_48 = puVar8[6];
    uStack_44 = puVar8[7];
    uStack_40 = puVar8[8];
    uStack_3c = puVar8[9];
    uStack_38 = puVar8[10];
    uStack_34 = puVar8[0xb];
    uVar9 = FUN_0ca9d338(uStack_7c);
    uVar2 = FUN_0ca9d338(uStack_80);
    FUN_0c4079e8(uVar2,param_2,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),puVar8);
    (**(code **)(*param_3 + 0x6c))(param_3,auStack_88);
    *puVar8 = uStack_60;
    puVar8[1] = piStack_5c;
    puVar8[2] = uStack_58;
    puVar8[3] = uStack_54;
    puVar8[4] = uStack_50;
    puVar8[5] = uStack_4c;
    puVar8[6] = uStack_48;
    puVar8[7] = uStack_44;
    puVar8[8] = uStack_40;
    puVar8[9] = uStack_3c;
    puVar8[10] = uStack_38;
    puVar8[0xb] = uStack_34;
    *puVar7 = uStack_70;
    *(undefined4 *)(param_7 + 0x1c) = uStack_6c;
    *(undefined4 *)(param_7 + 0x20) = uStack_68;
    *(undefined4 *)(param_7 + 0x24) = uStack_64;
  }
  FUN_0c407b80(auStack_88);
  return;
}


