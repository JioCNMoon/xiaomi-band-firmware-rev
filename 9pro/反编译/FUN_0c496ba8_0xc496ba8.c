// FUN_0c496ba8 @ 0xc496ba8  (thumb)

void FUN_0c496ba8(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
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
LAB_0c496c0a:
      param_3 = (undefined4 *)*param_3;
      if (param_3 == (undefined4 *)0x0) {
        return;
      }
    }
    pbVar3 = (byte *)param_3[1];
    uVar1 = (uint)*pbVar3;
    if (param_4 == 0) {
      if (uVar1 != 0x4e) {
        if (uVar1 < 0x4f) {
          if (4 < uVar1 - 0x1c) goto LAB_0c496bcc;
        }
        else if (1 < uVar1 - 0x50) {
          uVar11 = *(undefined4 *)(param_1 + 0x110);
          param_3[2] = 1;
          *(undefined4 *)(param_1 + 0x110) = param_3[3];
          goto LAB_0c496be4;
        }
      }
      goto LAB_0c496c0a;
    }
LAB_0c496bcc:
    uVar11 = *(undefined4 *)(param_1 + 0x110);
    param_3[2] = 1;
    *(undefined4 *)(param_1 + 0x110) = param_3[3];
    if (uVar1 == 0x29) {
      FUN_0c4969d4(param_1,0x11,pbVar3,*param_3);
      *(undefined4 *)(param_1 + 0x110) = uVar11;
      return;
    }
    if (uVar1 == 0x2a) {
      FUN_0c496df0(param_1,0x11,pbVar3,*param_3);
      *(undefined4 *)(param_1 + 0x110) = uVar11;
      return;
    }
    if (uVar1 == 2) {
      uVar10 = *(undefined4 *)(param_1 + 0x114);
      puVar7 = (undefined1 *)0x2c79fd70;
      uVar4 = *(undefined4 *)(pbVar3 + 0xc);
      *(undefined4 *)(param_1 + 0x114) = 0;
      FUN_0c496330(param_1,0x11,uVar4);
      *(undefined4 *)(param_1 + 0x114) = uVar10;
      uVar9 = 0x3a;
      iVar5 = *(int *)(param_1 + 0x100);
      while( true ) {
        if (iVar5 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar2 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar5 = 0;
        }
        else {
          iVar2 = iVar5 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        *(undefined1 *)(param_1 + iVar5) = uVar9;
        *(undefined1 *)(param_1 + 0x104) = uVar9;
        if (puVar7 == (undefined1 *)0x2c79fd71) break;
        puVar7 = puVar7 + 1;
        uVar9 = *puVar7;
        iVar5 = iVar2;
      }
      pbVar3 = *(byte **)(param_3[1] + 0x10);
      uVar1 = (uint)*pbVar3;
      if (uVar1 == 0x48) {
        puVar7 = (undefined1 *)0x2c79fd74;
        uVar9 = 0x7b;
        while( true ) {
          if (iVar2 == 0xff) {
            *(undefined1 *)(param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar5 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            iVar2 = 0;
          }
          else {
            iVar5 = iVar2 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar5;
          *(undefined1 *)(param_1 + iVar2) = uVar9;
          *(undefined1 *)(param_1 + 0x104) = uVar9;
          if (puVar7 == (undefined1 *)0x2c79fd80) break;
          puVar7 = puVar7 + 1;
          uVar9 = *puVar7;
          iVar2 = iVar5;
        }
        FUN_0c068300(auStack_3c,0x2c6b5aec,*(int *)(pbVar3 + 0x10) + 1);
        iVar5 = func_0x0c434888(auStack_3c);
        if (iVar5 == 0) {
          iVar2 = *(int *)(param_1 + 0x100);
        }
        else {
          iVar6 = *(int *)(param_1 + 0x100);
          puVar7 = auStack_3c;
          do {
            puVar8 = puVar7 + 1;
            uVar9 = *puVar7;
            if (iVar6 == 0xff) {
              *(undefined1 *)(param_1 + 0xff) = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar2 = 1;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
              iVar6 = 0;
            }
            else {
              iVar2 = iVar6 + 1;
            }
            *(int *)(param_1 + 0x100) = iVar2;
            *(undefined1 *)(param_1 + iVar6) = uVar9;
            *(undefined1 *)(param_1 + 0x104) = uVar9;
            iVar6 = iVar2;
            puVar7 = puVar8;
          } while (puVar8 != auStack_3c + iVar5);
        }
        puVar7 = (undefined1 *)0x2c79fd84;
        uVar9 = 0x7d;
        do {
          if (iVar2 == 0xff) {
            *(undefined1 *)(param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar5 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            iVar2 = 0;
          }
          else {
            iVar5 = iVar2 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar5;
          *(undefined1 *)(param_1 + iVar2) = uVar9;
          *(undefined1 *)(param_1 + 0x104) = uVar9;
          if (puVar7 == (undefined1 *)0x2c79fd86) goto LAB_0c496ce4;
          puVar7 = puVar7 + 1;
          uVar9 = *puVar7;
          iVar2 = iVar5;
        } while( true );
      }
      do {
        if (uVar1 != 0x4e) {
          if (uVar1 < 0x4f) {
            if (4 < uVar1 - 0x1c) {
LAB_0c496ccc:
              FUN_0c496330(param_1,0x11,pbVar3);
              *(undefined4 *)(param_1 + 0x110) = uVar11;
              return;
            }
          }
          else if (1 < uVar1 - 0x50) goto LAB_0c496ccc;
        }
LAB_0c496ce4:
        pbVar3 = *(byte **)(pbVar3 + 0xc);
        uVar1 = (uint)*pbVar3;
      } while( true );
    }
LAB_0c496be4:
    FUN_0c49638c(param_1,0x11);
    param_3 = (undefined4 *)*param_3;
    *(undefined4 *)(param_1 + 0x110) = uVar11;
    if (param_3 == (undefined4 *)0x0) {
      return;
    }
  } while( true );
}


