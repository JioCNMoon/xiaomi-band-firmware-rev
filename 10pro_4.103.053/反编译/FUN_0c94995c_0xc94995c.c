// FUN_0c94995c @ 0xc94995c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c94995c(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  char cVar6;
  uint *unaff_r4;
  int iVar7;
  int unaff_r5;
  int *piVar8;
  undefined1 uStack_30;
  char cStack_2f;
  undefined2 uStack_2c;
  undefined1 uStack_28;
  char cStack_27;
  undefined1 uStack_24;
  char cStack_23;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cce4e94,0xa46,0);
LAB_0c9499ee:
    FUN_0ca3dfe4(0x2cce4e94,0xa47,0);
code_r0x0c9499fa:
    if (unaff_r4 == (uint *)0x0) {
      return -0x16;
    }
    piVar8 = (int *)(unaff_r5 + 0xa0);
    iVar2 = FUN_0ca42b98(piVar8);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = *unaff_r4;
    *(char *)(unaff_r5 + 0x100) = (char)uVar1;
    if ((*(char *)(unaff_r5 + 0x230) < '\x01') ||
       (iVar3 = iVar2, *(char *)(unaff_r5 + 0x231) != '\0')) {
      iVar7 = 3;
      cStack_2f = ' ' - (char)uVar1;
      uStack_30 = 0xd1;
      do {
        iVar3 = FUN_0c947afc(unaff_r5,&uStack_30,2);
        if (iVar3 == 0) {
          uStack_2c = 0x200;
          iVar3 = FUN_0c947d4c(unaff_r5,&uStack_2c,&uStack_2c,2);
          if (iVar3 == 0) {
            iVar2 = 0;
            if (uStack_2c._1_1_ == cStack_2f) break;
          }
        }
        iVar2 = FUN_0ca545cc(1000);
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    goto LAB_0c949ab0;
  }
  if (param_1 == 0xd0) goto LAB_0c9499ee;
  unaff_r5 = param_1 + -0xd0;
  unaff_r4 = param_3;
  switch(param_2) {
  case 0x901:
    if ((*(undefined2 **)(param_1 + -0x20) != (undefined2 *)0x0) && (param_3 != (uint *)0x0)) {
      **(undefined2 **)(param_1 + -0x20) = (short)*param_3;
      return 0;
    }
    goto LAB_0c949ca4;
  case 0x902:
    if ((*(ushort **)(param_1 + -0x20) != (ushort *)0x0) && (param_3 != (uint *)0x0)) {
      *param_3 = (uint)**(ushort **)(param_1 + -0x20);
      return 0;
    }
    FUN_0ca3dfe4(0x2cce4e94,0xa55,0);
    goto LAB_0c949c5c;
  case 0x903:
    if ((*(int *)(param_1 + -0x20) != 0) && (param_3 != (uint *)0x0)) {
      *(uint *)(*(int *)(*(int *)(param_1 + -0x20) + 4) + 0xc) = *param_3;
      return 0;
    }
    goto LAB_0c949c98;
  case 0x904:
    if ((*(int *)(param_1 + -0x20) != 0) && (param_3 != (uint *)0x0)) {
      *param_3 = *(uint *)(*(int *)(*(int *)(param_1 + -0x20) + 4) + 0xc);
      return 0;
    }
    goto LAB_0c949c68;
  case 0x905:
    if ((*(int *)(param_1 + -0x20) != 0) && (param_3 != (uint *)0x0)) {
      FUN_0c949278(unaff_r5);
      *param_3 = *(uint *)(param_1 + -0x80);
      return 0;
    }
    goto LAB_0c949cbc;
  case 0x906:
    cVar6 = (char)*param_3;
    if (cVar6 != '\0') {
      cVar6 = '\x01';
    }
    *(char *)(param_1 + 0x161) = cVar6;
    break;
  default:
    return -0x19;
  case 0x90d:
    if ((*(int *)(param_1 + -0x20) != 0) && (param_3 != (uint *)0x0)) {
      FUN_0c949278(unaff_r5);
      *param_3 = *(uint *)(param_1 + -0x84);
      return 0;
    }
    goto LAB_0c949c80;
  case 0x90e:
    if ((*(int *)(param_1 + -0x20) != 0) && (param_3 != (uint *)0x0)) {
      *param_3 = (uint)*(ushort *)(param_1 + -0xb2);
      return 0;
    }
    goto LAB_0c949cb0;
  case 0x90f:
    if ((*(int *)(param_1 + -0x20) != 0) && (param_3 != (uint *)0x0)) {
      FUN_0c949278(unaff_r5);
      *param_3 = (uint)*(byte *)(param_1 + -0x74);
      return 0;
    }
    goto LAB_0c949c8c;
  case 0x910:
    if ((*(int *)(param_1 + -0x20) != 0) && (param_3 != (uint *)0x0)) {
      FUN_0c949278(unaff_r5);
      *param_3 = (uint)*(byte *)(param_1 + -0x73);
      return 0;
    }
LAB_0c949c5c:
    FUN_0ca3dfe4(0x2cce4e94,0xa7b,0);
LAB_0c949c68:
    FUN_0ca3dfe4(0x2cce4e94,0xa64,0);
LAB_0c949c74:
    FUN_0ca3dfe4(0x2cce4e94,0xa83,0);
LAB_0c949c80:
    FUN_0ca3dfe4(0x2cce4e94,0xa90,0);
LAB_0c949c8c:
    FUN_0ca3dfe4(0x2cce4e94,0xa73,0);
LAB_0c949c98:
    FUN_0ca3dfe4(0x2cce4e94,0xa5c,0);
LAB_0c949ca4:
    FUN_0ca3dfe4(0x2cce4e94,0xa4e,0);
LAB_0c949cb0:
    FUN_0ca3dfe4(0x2cce4e94,0xaa2,0);
LAB_0c949cbc:
    FUN_0ca3dfe4(0x2cce4e94,0xa6b,0);
LAB_0c949cc8:
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x920:
    *(undefined2 *)param_3 = *(undefined2 *)(param_1 + -0xa8);
    break;
  case 0x921:
    break;
  case 0x923:
    if ((*(int *)(param_1 + -0x20) != 0) && (param_3 != (uint *)0x0)) {
      iVar2 = FUN_0c949674(unaff_r5,param_3);
      return iVar2;
    }
    goto LAB_0c949c74;
  case 0x924:
    if (param_3 == (uint *)0x0) {
      return -0x16;
    }
    piVar8 = (int *)(param_1 + -0x30);
    iVar2 = FUN_0ca42b98(piVar8);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = *param_3;
    *(char *)(param_1 + 0x31) = (char)uVar1;
    if ((*(char *)(param_1 + 0x160) < '\x01') || (iVar3 = iVar2, *(char *)(param_1 + 0x161) != '\0')
       ) {
      cStack_27 = '$' - (char)uVar1;
      puVar4 = &uStack_28;
      uStack_28 = 0xd1;
LAB_0c949aaa:
      piVar8 = (int *)(param_1 + -0x30);
      iVar2 = FUN_0c947afc(unaff_r5,puVar4,2);
      iVar3 = iVar2;
    }
    goto LAB_0c949ab0;
  case 0x925:
    if (param_3 == (uint *)0x0) {
      return -0x16;
    }
    piVar8 = (int *)(param_1 + -0x30);
    iVar2 = FUN_0ca42b98(piVar8);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar1 = *param_3;
    *(char *)(param_1 + 0x32) = (char)uVar1;
    if ((*(char *)(param_1 + 0x160) < '\x01') || (iVar3 = iVar2, *(char *)(param_1 + 0x161) != '\0')
       ) {
      cStack_23 = '&' - (char)uVar1;
      puVar4 = &uStack_24;
      uStack_24 = 0xd1;
      goto LAB_0c949aaa;
    }
LAB_0c949ab0:
    iVar7 = *piVar8;
    if (-1 < *(int *)(unaff_r5 + 0xa4) << 0x1d) {
      if (-1 < iVar7) {
        if (iVar7 == 0x7fffffff) {
          return iVar3;
        }
        ExclusiveAccess(piVar8);
        iVar5 = *piVar8;
        if (iVar5 == iVar7) {
          *piVar8 = iVar7 + 1;
          iVar2 = 0;
        }
        if (iVar5 == iVar7 && iVar2 == 0) {
          return iVar3;
        }
      }
      FUN_0ca67ffc(piVar8);
      return iVar3;
    }
    goto LAB_0c949cc8;
  case 0x927:
    FUN_0c949278(unaff_r5);
    *(short *)param_3 = (short)*(undefined4 *)(param_1 + -200);
    *(short *)((int)param_3 + 10) = (short)*(undefined4 *)(param_1 + -0x80);
    *(short *)(param_3 + 3) = (short)*(undefined4 *)(param_1 + -0x80);
    param_3[1] = *(uint *)(param_1 + -0xc4);
    *(short *)(param_3 + 2) = (short)*(undefined4 *)(param_1 + -0x80);
    break;
  case 0x92a:
    goto code_r0x0c9499fa;
  }
  return 0;
}


