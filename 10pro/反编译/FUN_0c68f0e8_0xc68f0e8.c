// FUN_0c68f0e8 @ 0xc68f0e8  (thumb)

void FUN_0c68f0e8(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 auStack_3c [28];
  
  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  do {
    while( true ) {
      if (*(int *)(param_1 + 0x118) != 0) {
        return;
      }
      if (param_3[2] == 0) break;
LAB_0c68f14a:
      param_3 = (undefined4 *)*param_3;
      if (param_3 == (undefined4 *)0x0) {
        return;
      }
    }
    pbVar4 = (byte *)param_3[1];
    uVar2 = (uint)*pbVar4;
    if (param_4 == 0) {
      if (uVar2 != 0x4e) {
        if (uVar2 < 0x4f) {
          if (4 < uVar2 - 0x1c) goto LAB_0c68f11a;
        }
        else if (1 < uVar2 - 0x50) {
          uVar10 = *(undefined4 *)(param_1 + 0x110);
          param_3[2] = 1;
          *(undefined4 *)(param_1 + 0x110) = param_3[3];
          goto LAB_0c68f132;
        }
      }
      goto LAB_0c68f14a;
    }
LAB_0c68f11a:
    uVar10 = *(undefined4 *)(param_1 + 0x110);
    param_3[2] = 1;
    *(undefined4 *)(param_1 + 0x110) = param_3[3];
    if (uVar2 == 0x29) {
      FUN_0c68ef28(param_1,0x11,pbVar4,*param_3);
      *(undefined4 *)(param_1 + 0x110) = uVar10;
      return;
    }
    if (uVar2 == 0x2a) {
      FUN_0c68f328(param_1,0x11,pbVar4,*param_3);
      *(undefined4 *)(param_1 + 0x110) = uVar10;
      return;
    }
    if (uVar2 == 2) {
      uVar9 = *(undefined4 *)(param_1 + 0x114);
      uVar5 = *(undefined4 *)(pbVar4 + 0xc);
      *(undefined4 *)(param_1 + 0x114) = 0;
      FUN_0c68e89c(param_1,0x11,uVar5);
      *(undefined4 *)(param_1 + 0x114) = uVar9;
      iVar11 = *(int *)(param_1 + 0x100);
      puVar8 = (undefined1 *)0x2cc050b4;
      do {
        puVar7 = puVar8 + 1;
        uVar1 = *puVar8;
        if (iVar11 == 0xff) {
          iVar11 = 0;
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar3 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar3 = iVar11 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar3;
        *(undefined1 *)(param_1 + iVar11) = uVar1;
        *(undefined1 *)(param_1 + 0x104) = uVar1;
        iVar11 = iVar3;
        puVar8 = puVar7;
      } while (puVar7 != (undefined1 *)0x2cc050b6);
      pbVar4 = *(byte **)(param_3[1] + 0x10);
      uVar2 = (uint)*pbVar4;
      if (uVar2 == 0x48) {
        puVar8 = (undefined1 *)0x2cc1eaa4;
        do {
          puVar7 = puVar8 + 1;
          uVar1 = *puVar8;
          if (iVar3 == 0xff) {
            *(undefined1 *)(param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar11 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            iVar3 = 0;
          }
          else {
            iVar11 = iVar3 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar11;
          *(undefined1 *)(param_1 + iVar3) = uVar1;
          *(undefined1 *)(param_1 + 0x104) = uVar1;
          iVar3 = iVar11;
          puVar8 = puVar7;
        } while (puVar7 != (undefined1 *)0x2cc1eab1);
        FUN_0c12a83c(auStack_3c,0x2cbbd668,*(int *)(pbVar4 + 0x10) + 1);
        iVar11 = func_0x0c4c85b0(auStack_3c);
        if (iVar11 == 0) {
          iVar3 = *(int *)(param_1 + 0x100);
        }
        else {
          iVar6 = *(int *)(param_1 + 0x100);
          puVar8 = auStack_3c;
          do {
            puVar7 = puVar8 + 1;
            uVar1 = *puVar8;
            if (iVar6 == 0xff) {
              *(undefined1 *)(param_1 + 0xff) = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar3 = 1;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar6 = 0;
            }
            else {
              iVar3 = iVar6 + 1;
            }
            *(int *)(param_1 + 0x100) = iVar3;
            *(undefined1 *)(param_1 + iVar6) = uVar1;
            *(undefined1 *)(param_1 + 0x104) = uVar1;
            iVar6 = iVar3;
            puVar8 = puVar7;
          } while (puVar7 != auStack_3c + iVar11);
        }
        puVar8 = (undefined1 *)0x2cc1eab4;
        do {
          puVar7 = puVar8 + 1;
          uVar1 = *puVar8;
          if (iVar3 == 0xff) {
            *(undefined1 *)(param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar11 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            iVar3 = 0;
          }
          else {
            iVar11 = iVar3 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar11;
          *(undefined1 *)(param_1 + iVar3) = uVar1;
          *(undefined1 *)(param_1 + 0x104) = uVar1;
          iVar3 = iVar11;
          puVar8 = puVar7;
          if (puVar7 == (undefined1 *)0x2cc1eab7) goto LAB_0c68f222;
        } while( true );
      }
      do {
        if (uVar2 != 0x4e) {
          if (uVar2 < 0x4f) {
            if (4 < uVar2 - 0x1c) {
LAB_0c68f20a:
              FUN_0c68e89c(param_1,0x11,pbVar4);
              *(undefined4 *)(param_1 + 0x110) = uVar10;
              return;
            }
          }
          else if (1 < uVar2 - 0x50) goto LAB_0c68f20a;
        }
LAB_0c68f222:
        pbVar4 = *(byte **)(pbVar4 + 0xc);
        uVar2 = (uint)*pbVar4;
      } while( true );
    }
LAB_0c68f132:
    FUN_0c68e8f8(param_1,0x11);
    param_3 = (undefined4 *)*param_3;
    *(undefined4 *)(param_1 + 0x110) = uVar10;
    if (param_3 == (undefined4 *)0x0) {
      return;
    }
  } while( true );
}


