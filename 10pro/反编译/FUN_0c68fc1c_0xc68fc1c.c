// FUN_0c68fc1c @ 0xc68fc1c  (thumb)

bool FUN_0c68fc1c(undefined1 *param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined1 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  char *pcVar10;
  byte *pbVar11;
  
  if ((*param_3 & 0xfd) != 0x38) {
    return false;
  }
  pcVar10 = (char *)**(undefined4 **)(*(int *)(param_3 + 0xc) + 0xc);
  if (*pcVar10 == 'd') {
    bVar1 = pcVar10[1];
    if (((bVar1 & 0xdf) == 0x58) || (bVar2 = bVar1 == 0x69, bVar2)) {
      iVar3 = *(int *)(param_1 + 0x100);
      uVar7 = *(undefined4 *)(*(int *)(param_3 + 0x10) + 0xc);
      pbVar11 = *(byte **)(*(int *)(param_3 + 0x10) + 0x10);
      if (bVar1 == 0x69) {
        if (iVar3 == 0xff) {
          iVar3 = 0;
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar6 = 1;
        }
        else {
          iVar6 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar6;
        uVar4 = 0x2e;
        param_1[iVar3] = 0x2e;
      }
      else {
        if (iVar3 == 0xff) {
          iVar3 = 0;
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar6 = 1;
        }
        else {
          iVar6 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar6;
        uVar4 = 0x5b;
        param_1[iVar3] = 0x5b;
      }
      param_1[0x104] = uVar4;
      FUN_0c68e89c(param_1,0x11,uVar7);
      cVar5 = pcVar10[1];
      if (cVar5 == 'X') {
        iVar3 = *(int *)(param_1 + 0x100);
        puVar8 = (undefined1 *)0x2cc1ed90;
        do {
          while( true ) {
            puVar9 = puVar8 + 1;
            uVar4 = *puVar8;
            puVar8 = puVar9;
            if (iVar3 != 0xff) break;
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            *(undefined4 *)(param_1 + 0x100) = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            *param_1 = uVar4;
            param_1[0x104] = uVar4;
            iVar3 = 1;
            if (puVar9 == (undefined1 *)0x2cc1ed95) goto LAB_0c68fd70;
          }
          *(int *)(param_1 + 0x100) = iVar3 + 1;
          param_1[iVar3] = uVar4;
          param_1[0x104] = uVar4;
          iVar3 = iVar3 + 1;
        } while (puVar9 != (undefined1 *)0x2cc1ed95);
LAB_0c68fd70:
        FUN_0c68e89c(param_1,0x11,*(undefined4 *)(pbVar11 + 0xc));
        pbVar11 = *(byte **)(pbVar11 + 0x10);
        cVar5 = pcVar10[1];
      }
      if (cVar5 != 'i') {
        iVar3 = *(int *)(param_1 + 0x100);
        if (iVar3 == 0xff) {
          iVar3 = 0;
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar6 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar6 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar6;
        param_1[iVar3] = 0x5d;
        param_1[0x104] = 0x5d;
      }
      if ((((*pbVar11 & 0xfd) == 0x38) &&
          (*(char *)**(undefined4 **)(*(int *)(pbVar11 + 0xc) + 0xc) == 'd')) &&
         ((bVar1 = ((char *)**(undefined4 **)(*(int *)(pbVar11 + 0xc) + 0xc))[1],
          (bVar1 & 0xdf) == 0x58 || (bVar1 == 0x69)))) {
        FUN_0c68e89c(param_1,0x11,pbVar11);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x100);
        if (iVar3 == 0xff) {
          iVar3 = 0;
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar6 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar6 = iVar3 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar6;
        param_1[iVar3] = 0x3d;
        param_1[0x104] = 0x3d;
        FUN_0c68f8b8(param_1,0x11,pbVar11);
      }
      return true;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


