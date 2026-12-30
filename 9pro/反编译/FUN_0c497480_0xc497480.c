// FUN_0c497480 @ 0xc497480  (thumb)

undefined4 FUN_0c497480(undefined1 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *unaff_r9;
  char *pcVar10;
  char *pcVar11;
  
  pcVar4 = (char *)**(undefined4 **)(*(int *)(param_3 + 0xc) + 0xc);
  if (*pcVar4 != 'f') {
    return 0;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x124);
  uVar9 = *(undefined4 *)(*(int *)(param_3 + 0x10) + 0xc);
  pcVar10 = *(char **)(*(int *)(param_3 + 0x10) + 0x10);
  cVar2 = *pcVar10;
  pcVar11 = pcVar10;
  if (cVar2 == '<') {
    pcVar11 = *(char **)(pcVar10 + 0xc);
    unaff_r9 = *(char **)(pcVar10 + 0x10);
  }
  *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
  if (cVar2 != '<') {
    unaff_r9 = (char *)0x0;
  }
  bVar1 = pcVar4[1];
  if (bVar1 == 0x6c) {
    puVar7 = (undefined1 *)0x2c7a0070;
    uVar6 = 0x28;
    iVar3 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar3 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))
                  (param_1,0xff,*(undefined4 *)(param_1 + 0x10c),*(code **)(param_1 + 0x108),param_4
                  );
        iVar3 = 1;
        *(undefined4 *)(param_1 + 0x100) = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        *param_1 = uVar6;
        param_1[0x104] = uVar6;
      }
      else {
        *(int *)(param_1 + 0x100) = iVar3 + 1;
        param_1[iVar3] = uVar6;
        param_1[0x104] = uVar6;
        iVar3 = iVar3 + 1;
      }
      if (puVar7 == (undefined1 *)0x2c7a0073) break;
      puVar7 = puVar7 + 1;
      uVar6 = *puVar7;
    }
    FUN_0c496fb8(param_1,0x11,uVar9);
  }
  else {
    if (0x6c < bVar1) {
      if (bVar1 == 0x72) {
        iVar3 = *(int *)(param_1 + 0x100);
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
        param_1[iVar3] = 0x28;
        param_1[0x104] = 0x28;
        uVar6 = 0x2e;
        puVar7 = (undefined1 *)0x2c7a0078;
        hal_i2c_close(param_1,0x11,pcVar11);
        FUN_0c496fb8(param_1,0x11,uVar9);
        iVar3 = *(int *)(param_1 + 0x100);
        while( true ) {
          if (iVar3 == 0xff) {
            param_1[0xff] = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar5 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            iVar3 = 0;
          }
          else {
            iVar5 = iVar3 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar5;
          param_1[iVar3] = uVar6;
          param_1[0x104] = uVar6;
          if (puVar7 == (undefined1 *)0x2c7a007b) break;
          puVar7 = puVar7 + 1;
          uVar6 = *puVar7;
          iVar3 = iVar5;
        }
      }
      goto LAB_0c49757c;
    }
    if ((bVar1 != 0x4c) && (bVar1 != 0x52)) goto LAB_0c49757c;
    iVar3 = *(int *)(param_1 + 0x100);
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
    param_1[iVar3] = 0x28;
    param_1[0x104] = 0x28;
    uVar6 = 0x2e;
    puVar7 = (undefined1 *)0x2c79ff7c;
    hal_i2c_close(param_1,0x11,pcVar11);
    FUN_0c496fb8(param_1,0x11,uVar9);
    iVar3 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar3 == 0xff) {
        param_1[0xff] = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar3 = 1;
        *(undefined4 *)(param_1 + 0x100) = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        *param_1 = uVar6;
        param_1[0x104] = uVar6;
      }
      else {
        *(int *)(param_1 + 0x100) = iVar3 + 1;
        param_1[iVar3] = uVar6;
        param_1[0x104] = uVar6;
        iVar3 = iVar3 + 1;
      }
      if (puVar7 == (undefined1 *)0x2c79ff7e) break;
      puVar7 = puVar7 + 1;
      uVar6 = *puVar7;
    }
    FUN_0c496fb8(param_1,0x11,uVar9);
    pcVar11 = unaff_r9;
  }
  hal_i2c_close(param_1,0x11,pcVar11);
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
  param_1[iVar3] = 0x29;
  param_1[0x104] = 0x29;
LAB_0c49757c:
  *(undefined4 *)(param_1 + 0x124) = uVar8;
  return 1;
}


