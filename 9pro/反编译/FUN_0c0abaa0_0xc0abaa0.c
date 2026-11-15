//  @ 0xc0abaa0  (thumb)

uint FUN_0c0abaa0(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if (*param_1 == 0) {
    uVar1 = 0xffff8f00;
  }
  else if (((*(char *)(*param_1 + 5) != '\x01') ||
           ((uVar1 = FUN_0c0a528c(), uVar1 == 0 &&
            (((param_1[0x10] == 0 || (*(char *)(param_1[0x10] + 9) != '\x01')) ||
             (uVar1 = func_0x0c0a9e9c(param_1), uVar1 == 0)))))) &&
          ((uVar1 = lv_draw_label(param_1), uVar1 == 0xffff9500 || (uVar1 == 0)))) {
    if (param_1[1] == 0x1c) goto LAB_0c0abadc;
    uVar1 = func_0x0c0b253c(param_1);
LAB_0c0abad4:
    if (uVar1 == 0xffff9500) goto LAB_0c0abadc;
LAB_0c0abada:
    do {
      if (uVar1 != 0) {
        return uVar1;
      }
LAB_0c0abadc:
      do {
        while( true ) {
          if (param_1[0x1f] != 0) {
            uVar1 = param_1[0x21];
            if (param_3 <= (uint)param_1[0x21]) {
              uVar1 = param_3;
            }
            if (param_3 != 0) {
              func_0x0c4349f0(param_2,param_1[0x1f],uVar1);
              param_1[0x21] = param_1[0x21] - uVar1;
            }
            lv_disp_is_invalidation_enabled(param_1[0x1f],uVar1);
            if (param_1[0x21] != 0) {
              param_1[0x1f] = param_1[0x1f] + uVar1;
              return uVar1;
            }
            param_1[0x1f] = 0;
            param_1[0x2c] = 0;
            return uVar1;
          }
          if (((code *)param_1[0x17] != (code *)0x0) &&
             (iVar2 = (*(code *)param_1[0x17])(param_1[0x15]), iVar2 == -1)) {
            FUN_0c0a50c4(param_1,*(undefined4 *)(*param_1 + 0xb4));
          }
          uVar1 = FUN_0c0aa470(param_1,1);
          if ((uVar1 != 0) ||
             (((param_1[0x21] == 0 && (param_1[0x20] == 0x17)) &&
              (uVar1 = FUN_0c0aa470(param_1,1), uVar1 != 0)))) {
            if (uVar1 == 0xffff8d80) {
              return 0;
            }
            return uVar1;
          }
          iVar2 = param_1[0x20];
          if (iVar2 != 0x16) break;
          if (0x303 < *(ushort *)(param_1 + 4)) {
            return 0xffff9400;
          }
          iVar2 = *param_1;
          if (*(char *)(iVar2 + 4) != '\0') {
            if (*(char *)(iVar2 + 4) == '\x01') {
              bVar4 = *(char *)param_1[0x1e] == '\x01';
              goto LAB_0c0abbc0;
            }
LAB_0c0abbda:
            if ((*(char *)(iVar2 + 0xc) == '\0') ||
               ((param_1[0x41] == 0 && (*(char *)(iVar2 + 7) == '\0')))) {
              uVar1 = func_0x0c0aa374(param_1,1,100);
              goto LAB_0c0abada;
            }
            uVar1 = (uint)*(ushort *)(iVar2 + 4);
            bVar4 = uVar1 == 0x100;
            if (bVar4) {
              uVar1 = 3;
            }
            if (bVar4) {
              param_1[2] = uVar1;
            }
            uVar1 = func_0x0c0b3fcc(param_1);
            goto LAB_0c0abad4;
          }
          if (*(char *)param_1[0x1e] == '\0') {
            iVar3 = FUN_0c0a0980(param_1);
            bVar4 = param_1[0x2a] == iVar3;
LAB_0c0abbc0:
            if (bVar4) goto LAB_0c0abbda;
          }
          if (*(char *)(iVar2 + 5) != '\x01') {
            return 0xffff8900;
          }
        }
        if (((param_1[2] == 3) && (-1 < *(int *)(*param_1 + 0xc0))) &&
           (iVar3 = param_1[3], param_1[3] = iVar3 + 1, *(int *)(*param_1 + 0xc0) < iVar3 + 1)) {
          return 0xffff8900;
        }
        if (iVar2 == 0x15) {
          return 0xffff9700;
        }
        if (iVar2 != 0x17) {
          return 0xffff8900;
        }
        param_1[0x1f] = param_1[0x1e];
        if (0x1b < param_1[1]) {
          FUN_0c0a50c4(param_1,0);
        }
      } while ((*(char *)(*param_1 + 4) != '\x01') || (param_1[2] != 3));
      uVar1 = func_0x0c0b0630(param_1);
    } while( true );
  }
  return uVar1;
}


