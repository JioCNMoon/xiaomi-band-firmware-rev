// FUN_0c4976d8 @ 0xc4976d8  (thumb)

bool FUN_0c4976d8(undefined1 *param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined1 uVar10;
  
  if ((*param_3 & 0xfd) != 0x38) {
    return false;
  }
  pcVar9 = (char *)**(undefined4 **)(*(int *)(param_3 + 0xc) + 0xc);
  if (*pcVar9 == 'd') {
    bVar1 = pcVar9[1];
    if (((bVar1 & 0xdf) == 0x58) || (bVar2 = bVar1 == 0x69, bVar2)) {
      iVar3 = *(int *)(param_1 + 0x100);
      uVar6 = *(undefined4 *)(*(int *)(param_3 + 0x10) + 0xc);
      pbVar8 = *(byte **)(*(int *)(param_3 + 0x10) + 0x10);
      if (bVar1 == 0x69) {
        if (iVar3 == 0xff) {
          iVar3 = 0;
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar5 = 1;
        }
        else {
          iVar5 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar5;
        uVar10 = 0x2e;
        param_1[iVar3] = 0x2e;
      }
      else {
        if (iVar3 == 0xff) {
          iVar3 = 0;
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar5 = 1;
        }
        else {
          iVar5 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar5;
        uVar10 = 0x5b;
        param_1[iVar3] = 0x5b;
      }
      param_1[0x104] = uVar10;
      FUN_0c496330(param_1,0x11,uVar6);
      cVar4 = pcVar9[1];
      if (cVar4 == 'X') {
        puVar7 = (undefined1 *)0x2c7a0080;
        uVar10 = 0x20;
        iVar3 = *(int *)(param_1 + 0x100);
        while( true ) {
          if (iVar3 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar3 = 1;
            *(undefined4 *)(param_1 + 0x100) = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            *param_1 = uVar10;
            param_1[0x104] = uVar10;
          }
          else {
            *(int *)(param_1 + 0x100) = iVar3 + 1;
            param_1[iVar3] = uVar10;
            param_1[0x104] = uVar10;
            iVar3 = iVar3 + 1;
          }
          if (puVar7 == (undefined1 *)0x2c7a0084) break;
          puVar7 = puVar7 + 1;
          uVar10 = *puVar7;
        }
        FUN_0c496330(param_1,0x11,*(undefined4 *)(pbVar8 + 0xc));
        pbVar8 = *(byte **)(pbVar8 + 0x10);
        cVar4 = pcVar9[1];
      }
      if (cVar4 != 'i') {
        iVar3 = *(int *)(param_1 + 0x100);
        if (iVar3 == 0xff) {
          iVar3 = 0;
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar5 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar5 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar5;
        param_1[iVar3] = 0x5d;
        param_1[0x104] = 0x5d;
      }
      if ((((*pbVar8 & 0xfd) == 0x38) &&
          (*(char *)**(undefined4 **)(*(int *)(pbVar8 + 0xc) + 0xc) == 'd')) &&
         ((bVar1 = ((char *)**(undefined4 **)(*(int *)(pbVar8 + 0xc) + 0xc))[1],
          (bVar1 & 0xdf) == 0x58 || (bVar1 == 0x69)))) {
        FUN_0c496330(param_1,0x11,pbVar8);
        return true;
      }
      iVar3 = *(int *)(param_1 + 0x100);
      if (iVar3 == 0xff) {
        iVar3 = 0;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar5 = iVar3 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar5;
      param_1[iVar3] = 0x3d;
      param_1[0x104] = 0x3d;
      hal_i2c_close(param_1,0x11,pbVar8);
      return true;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


