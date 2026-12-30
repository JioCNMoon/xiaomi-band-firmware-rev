// FUN_0c36793c @ 0xc36793c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c36793c(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  char cStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  piVar9 = (int *)*param_2;
  do {
    if (param_2 + 1 == piVar9) {
      return;
    }
    uStack_48 = _FUN_0c367a94;
    pbVar8 = (byte *)(piVar9 + 4);
    uStack_40 = 0xffffffff;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    cStack_44 = '\0';
    if (param_3 == 0) {
      FUN_0c370000(&uStack_48,piVar9 + 8);
    }
    else {
      if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
        iVar5 = piVar9[6];
      }
      else {
        iVar5 = (int)piVar9 + 0x11;
      }
      FUN_0c367780(auStack_54,param_3,iVar5);
      puVar2 = (undefined1 *)FUN_0c363fe8(auStack_54,pbVar8);
      if (puVar2 != auStack_50) {
        FUN_0c370000(&uStack_48,puVar2 + 0x20);
      }
      FUN_0c469844(auStack_54);
    }
    if (cStack_44 == '\0') {
      if ((*pbVar8 & 1) == 0) {
        iVar5 = (int)piVar9 + 0x11;
      }
      else {
        iVar5 = piVar9[6];
      }
      uVar7 = 0x2c4;
      uVar3 = 0x2c713401;
LAB_0c3679d2:
      FUN_0c35e5e0(3,uVar3,0x2c7133f6,uVar7,iVar5);
    }
    else {
      if ((*pbVar8 & 1) == 0) {
        iVar5 = (int)piVar9 + 0x11;
      }
      else {
        iVar5 = piVar9[6];
      }
      puVar2 = (undefined1 *)FUN_0c0667a4(iVar5,0x3a);
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
      }
      if ((int)((uint)*pbVar8 << 0x1f) < 0) {
        iVar5 = piVar9[6];
      }
      else {
        iVar5 = (int)piVar9 + 0x11;
      }
      if (puVar2 == (undefined1 *)0x0) {
        puVar6 = (undefined1 *)0x0;
      }
      else {
        puVar6 = puVar2 + 1;
      }
      iVar5 = FUN_0c35d60e(param_1,iVar5,puVar6);
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0x3a;
      }
      if (iVar5 == 0) {
        if ((int)((uint)*pbVar8 << 0x1f) < 0) {
          uVar4 = piVar9[5];
          iVar5 = piVar9[6];
        }
        else {
          uVar4 = (uint)(*pbVar8 >> 1);
          iVar5 = (int)piVar9 + 0x11;
        }
        iVar5 = FUN_0c36198c(iVar5,uVar4,&uStack_48);
        if (iVar5 == 0) {
          if ((int)((uint)*pbVar8 << 0x1f) < 0) {
            iVar5 = piVar9[6];
          }
          else {
            iVar5 = (int)piVar9 + 0x11;
          }
          uVar7 = 0x2db;
          uVar3 = 0x2c70d596;
          goto LAB_0c3679d2;
        }
        *(char *)(iVar5 + 0x20) = (char)param_4;
        FUN_0c35d5ca(param_1,iVar5);
      }
      else if (cStack_44 != '\0') {
        FUN_0c3642a0(iVar5,&uStack_48,param_4);
      }
    }
    FUN_0c36de14(&uStack_48);
    piVar1 = (int *)piVar9[1];
    piVar10 = piVar9;
    if ((int *)piVar9[1] == (int *)0x0) {
      do {
        piVar9 = (int *)piVar10[2];
        bVar11 = piVar10 != (int *)*piVar9;
        piVar10 = piVar9;
      } while (bVar11);
    }
    else {
      do {
        piVar9 = piVar1;
        piVar1 = (int *)*piVar9;
      } while ((int *)*piVar9 != (int *)0x0);
    }
  } while( true );
}


