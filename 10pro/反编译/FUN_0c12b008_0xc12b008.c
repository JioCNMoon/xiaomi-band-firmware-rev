// FUN_0c12b008 @ 0xc12b008  (thumb)

uint FUN_0c12b008(undefined1 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  byte bVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  
  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (-1 < (int)((uint)*(ushort *)(param_3 + 0x7c) << 0x1f)) goto LAB_0c12b15c;
  cVar4 = *(char *)(param_3 + 0x7f);
  uVar8 = *(undefined4 *)(param_3 + 0x28);
  uVar7 = param_2;
  if (cVar4 == '\0') {
LAB_0c12b05a:
    if (*(int *)(param_3 + 0x2c) == 0) {
      for (; uVar7 != 0; uVar7 = uVar7 - uVar1) {
        if (*(code **)(param_3 + 0x18) == (code *)0x0) {
          uVar1 = FUN_0c11129c(uVar8);
        }
        else {
          uVar1 = (**(code **)(param_3 + 0x18))(*(undefined4 *)(param_3 + 0x28),param_1,uVar7);
        }
        if ((int)uVar1 < 0) goto joined_r0x0c12b13e;
        if (uVar1 == 0) goto LAB_0c12b0a8;
        if (uVar7 < uVar1) {
          FUN_0c124180(0x2cb2a090,0x143,0);
          goto LAB_0c12b0c0;
        }
        param_1 = param_1 + uVar1;
      }
    }
    else {
LAB_0c12b0c0:
      iVar2 = FUN_0c12b874(param_3);
      if (iVar2 < 0) {
        if (uVar7 == param_2) goto LAB_0c12b15c;
        if (uVar7 != 0) goto LAB_0c12b0a8;
      }
      else {
        for (; uVar7 != 0; uVar7 = uVar7 - uVar1) {
          iVar2 = *(int *)(param_3 + 0x34);
          uVar1 = *(int *)(param_3 + 0x38) - iVar2;
          while( true ) {
            if (uVar1 != 0) {
              if (uVar7 <= uVar1) {
                uVar1 = uVar7;
              }
              func_0x0c4c8db0(param_1,iVar2,uVar1);
              uVar7 = uVar7 - uVar1;
              param_1 = param_1 + uVar1;
              *(uint *)(param_3 + 0x34) = *(int *)(param_3 + 0x34) + uVar1;
              if (uVar7 == 0) goto LAB_0c12b092;
            }
            iVar2 = *(int *)(param_3 + 0x2c);
            pcVar6 = *(code **)(param_3 + 0x18);
            *(int *)(param_3 + 0x34) = iVar2;
            *(int *)(param_3 + 0x38) = iVar2;
            if ((uint)(*(int *)(param_3 + 0x30) - iVar2) < uVar7) break;
            if (pcVar6 == (code *)0x0) {
              iVar3 = FUN_0c11129c(uVar8);
            }
            else {
              iVar3 = (*pcVar6)(*(undefined4 *)(param_3 + 0x28));
            }
            if (iVar3 < 0) goto joined_r0x0c12b13e;
            if (iVar3 == 0) goto LAB_0c12b0a8;
            iVar2 = *(int *)(param_3 + 0x34);
            iVar3 = *(int *)(param_3 + 0x38) + iVar3;
            uVar1 = iVar3 - iVar2;
            *(int *)(param_3 + 0x38) = iVar3;
          }
          if (pcVar6 == (code *)0x0) {
            uVar1 = FUN_0c11129c(uVar8,param_1,uVar7);
          }
          else {
            uVar1 = (*pcVar6)(*(undefined4 *)(param_3 + 0x28));
          }
          if ((int)uVar1 < 0) goto joined_r0x0c12b13e;
          if (uVar1 == 0) goto LAB_0c12b0a8;
          if (uVar7 < uVar1) goto LAB_0c12b17e;
          param_1 = param_1 + uVar1;
        }
      }
    }
  }
  else {
    puVar9 = param_1;
    if (param_2 == 0) {
      if ((*(int *)(param_3 + 0x2c) != 0) && (iVar2 = FUN_0c12b874(param_3), iVar2 < 0))
      goto LAB_0c12b15c;
    }
    else {
      do {
        *(byte *)(param_3 + 0x7f) = cVar4 - 1U;
        uVar7 = uVar7 - 1;
        param_1 = puVar9 + 1;
        *puVar9 = *(undefined1 *)((uint)(byte)(cVar4 - 1U) + param_3 + 0x80);
        cVar4 = *(char *)(param_3 + 0x7f);
        if (cVar4 == '\0') goto LAB_0c12b05a;
        puVar9 = param_1;
      } while (uVar7 != 0);
      if (*(int *)(param_3 + 0x2c) != 0) {
        FUN_0c12b874(param_3);
      }
    }
  }
LAB_0c12b092:
  bVar5 = *(byte *)(param_3 + 0x7e) & 0xfe;
  goto LAB_0c12b09a;
LAB_0c12b17e:
  FUN_0c124180(0x2cb2a090,0xd9,0);
joined_r0x0c12b13e:
  if (uVar7 == param_2) {
LAB_0c12b15c:
    *(byte *)(param_3 + 0x7e) = *(byte *)(param_3 + 0x7e) | 2;
    return 0xffffffff;
  }
LAB_0c12b0a8:
  param_2 = param_2 - uVar7;
  bVar5 = *(byte *)(param_3 + 0x7e) | 1;
LAB_0c12b09a:
  *(byte *)(param_3 + 0x7e) = bVar5;
  return param_2;
}


