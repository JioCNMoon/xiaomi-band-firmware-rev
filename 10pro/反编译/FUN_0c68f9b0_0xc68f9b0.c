// FUN_0c68f9b0 @ 0xc68f9b0  (thumb)

undefined4 FUN_0c68f9b0(undefined1 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *unaff_r9;
  char *pcVar11;
  char *pcVar12;
  
  pcVar5 = (char *)**(undefined4 **)(*(int *)(param_3 + 0xc) + 0xc);
  if (*pcVar5 != 'f') {
    return 0;
  }
  uVar9 = *(undefined4 *)(param_1 + 0x124);
  uVar10 = *(undefined4 *)(*(int *)(param_3 + 0x10) + 0xc);
  pcVar11 = *(char **)(*(int *)(param_3 + 0x10) + 0x10);
  cVar2 = *pcVar11;
  pcVar12 = pcVar11;
  if (cVar2 == '<') {
    pcVar12 = *(char **)(pcVar11 + 0xc);
    unaff_r9 = *(char **)(pcVar11 + 0x10);
  }
  *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
  if (cVar2 != '<') {
    unaff_r9 = (char *)0x0;
  }
  bVar1 = pcVar5[1];
  if (bVar1 == 0x6c) {
    iVar4 = *(int *)(param_1 + 0x100);
    puVar8 = (undefined1 *)0x2cc1ed88;
    do {
      while( true ) {
        puVar7 = puVar8 + 1;
        uVar3 = *puVar8;
        puVar8 = puVar7;
        if (iVar4 != 0xff) break;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))
                  (param_1,0xff,*(undefined4 *)(param_1 + 0x10c),*(code **)(param_1 + 0x108),param_4
                  );
        *(undefined4 *)(param_1 + 0x100) = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        *param_1 = uVar3;
        param_1[0x104] = uVar3;
        iVar4 = 1;
        if (puVar7 == (undefined1 *)0x2cc1ed8c) goto LAB_0c68fb82;
      }
      *(int *)(param_1 + 0x100) = iVar4 + 1;
      param_1[iVar4] = uVar3;
      param_1[0x104] = uVar3;
      iVar4 = iVar4 + 1;
    } while (puVar7 != (undefined1 *)0x2cc1ed8c);
LAB_0c68fb82:
    FUN_0c68f4d8(param_1,0x11,uVar10);
LAB_0c68fb8e:
    FUN_0c68f8b8(param_1,0x11,pcVar12);
    iVar4 = *(int *)(param_1 + 0x100);
    if (iVar4 == 0xff) {
      iVar4 = 0;
      param_1[0xff] = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar6 = 1;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar6 = iVar4 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar6;
    param_1[iVar4] = 0x29;
    param_1[0x104] = 0x29;
    *(undefined4 *)(param_1 + 0x124) = uVar9;
  }
  else {
    if (bVar1 < 0x6d) {
      if ((bVar1 == 0x4c) || (bVar1 == 0x52)) {
        iVar4 = *(int *)(param_1 + 0x100);
        if (iVar4 == 0xff) {
          iVar4 = 0;
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          iVar6 = 1;
        }
        else {
          iVar6 = iVar4 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar6;
        param_1[iVar4] = 0x28;
        param_1[0x104] = 0x28;
        FUN_0c68f8b8(param_1,0x11,pcVar12);
        FUN_0c68f4d8(param_1,0x11,uVar10);
        iVar4 = *(int *)(param_1 + 0x100);
        puVar8 = (undefined1 *)0x2cb6519c;
        do {
          while( true ) {
            puVar7 = puVar8 + 1;
            uVar3 = *puVar8;
            puVar8 = puVar7;
            if (iVar4 != 0xff) break;
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            *(undefined4 *)(param_1 + 0x100) = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            *param_1 = uVar3;
            param_1[0x104] = uVar3;
            iVar4 = 1;
            if (puVar7 == (undefined1 *)0x2cb6519f) goto LAB_0c68fa80;
          }
          *(int *)(param_1 + 0x100) = iVar4 + 1;
          param_1[iVar4] = uVar3;
          param_1[0x104] = uVar3;
          iVar4 = iVar4 + 1;
        } while (puVar7 != (undefined1 *)0x2cb6519f);
LAB_0c68fa80:
        FUN_0c68f4d8(param_1,0x11,uVar10);
        pcVar12 = unaff_r9;
        goto LAB_0c68fb8e;
      }
    }
    else if (bVar1 == 0x72) {
      iVar4 = *(int *)(param_1 + 0x100);
      if (iVar4 == 0xff) {
        iVar4 = 0;
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        iVar6 = 1;
      }
      else {
        iVar6 = iVar4 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar6;
      param_1[iVar4] = 0x28;
      param_1[0x104] = 0x28;
      FUN_0c68f8b8(param_1,0x11,pcVar12);
      FUN_0c68f4d8(param_1,0x11,uVar10);
      iVar4 = *(int *)(param_1 + 0x100);
      puVar8 = (undefined1 *)0x2cc04ae0;
      do {
        while( true ) {
          puVar7 = puVar8 + 1;
          uVar3 = *puVar8;
          puVar8 = puVar7;
          if (iVar4 != 0xff) break;
          param_1[0xff] = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          *(undefined4 *)(param_1 + 0x100) = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          *param_1 = uVar3;
          param_1[0x104] = uVar3;
          iVar4 = 1;
          if (puVar7 == (undefined1 *)0x2cc04ae4) goto LAB_0c68fb1e;
        }
        *(int *)(param_1 + 0x100) = iVar4 + 1;
        param_1[iVar4] = uVar3;
        param_1[0x104] = uVar3;
        iVar4 = iVar4 + 1;
      } while (puVar7 != (undefined1 *)0x2cc04ae4);
    }
LAB_0c68fb1e:
    *(undefined4 *)(param_1 + 0x124) = uVar9;
  }
  return 1;
}


