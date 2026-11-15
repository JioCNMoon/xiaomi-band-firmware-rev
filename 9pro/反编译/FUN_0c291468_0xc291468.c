//  @ 0xc291468  (thumb)

void FUN_0c291468(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r9;
  char in_ZR;
  
  if (in_ZR != '\0') {
    uVar1 = 4;
    uVar2 = 0x2c6c5728;
    goto LAB_0c291472;
  }
  if (-1 < (-0x117 >> (param_3 & 0xff)) << 0x1f) {
    *(undefined1 *)(param_2 + 0xd) = 0xff;
    if (param_3 == 1) {
      iVar6 = (int)(char)(*(char *)(param_2 + 0xc) + '\x01');
      do {
        cVar4 = (char)iVar6;
        if ('\a' < cVar4) goto LAB_0c291536;
        iVar6 = iVar6 + 1;
      } while (*(char *)(param_2 + 0xd + iVar6) == '\0');
LAB_0c291566:
      *(char *)(param_2 + 0xd) = cVar4;
    }
    else {
      if (param_3 == 2) {
        iVar6 = (int)(char)(*(char *)(param_2 + 0xc) + -1);
        do {
          cVar4 = (char)iVar6;
          if (cVar4 < '\0') goto LAB_0c291536;
          iVar6 = iVar6 + -1;
        } while (*(char *)(param_2 + 0xf + iVar6) == '\0');
        goto LAB_0c291566;
      }
      if ((param_3 != 0) && ((param_3 & 0xc) != 0)) {
        FUN_0c28edac((int)sRam200ce9aa);
        cVar4 = *(char *)(*unaff_r4 + 0xc);
        if (((cVar4 == '\x06') || (cVar4 == '\x01')) &&
           (iVar6 = *(int *)(*unaff_r4 + 4), iVar6 != 0)) {
          FUN_0c28ac0e(iVar6,(int)sRam200ce9aa);
        }
      }
    }
LAB_0c291536:
    func_0x0c1c1260();
    switch(*unaff_r9) {
    case 0:
      break;
    case 1:
      if (((int *)*unaff_r4 != (int *)0x0) && (iVar6 = *(int *)*unaff_r4, iVar6 != 0)) {
        func_0x0c3bd998(iVar6,0xfffffe20);
        if (*(char *)(*unaff_r4 + 0xd) != -1) {
          func_0x0c4299c4();
          func_0x0c4298c0(*unaff_r4);
          cVar4 = *(char *)(*unaff_r4 + 0xd);
          *(char *)(*unaff_r4 + 0xc) = cVar4;
          FUN_0c28a9e0(cVar4 != '\x06');
          FUN_0c28b0b0((int)*(char *)(*unaff_r4 + 0xc));
          FUN_0c28a972(*unaff_r4);
          FUN_0c28edac(0);
          if (unaff_r5[4] != 0) {
            func_0x0c3d437c();
          }
          func_0x0c06b0e8(6,0x2c6c5743,0x2c6c4dc9,0x2c6c6117);
        }
        piVar7 = (int *)*unaff_r4;
        iVar6 = *piVar7;
        if (iVar6 != 0) {
          iVar3 = 0;
          pcVar5 = (char *)((int)piVar7 + 0xd);
          while (pcVar5 + (-0xd - (int)piVar7) < (char *)(int)(char)piVar7[3]) {
            pcVar5 = pcVar5 + 1;
            if (*pcVar5 != '\0') {
              iVar3 = iVar3 + 1;
            }
          }
code_r0x0c291742:
          func_0x0c3bda10(iVar6,iVar3);
          if (*unaff_r5 != 0) {
            func_0x0c3c86a4();
          }
        }
      }
      break;
    case 2:
      if (((int *)*unaff_r4 != (int *)0x0) && (iVar6 = *(int *)*unaff_r4, iVar6 != 0)) {
        func_0x0c3bd998(iVar6,0x1e0);
        if (*(char *)(*unaff_r4 + 0xd) != -1) {
          func_0x0c4299c4();
          func_0x0c4298c0(*unaff_r4);
          cVar4 = *(char *)(*unaff_r4 + 0xd);
          *(char *)(*unaff_r4 + 0xc) = cVar4;
          FUN_0c28a9e0(cVar4 != '\x06');
          FUN_0c28b0b0((int)*(char *)(*unaff_r4 + 0xc));
          FUN_0c28a972(*unaff_r4);
          FUN_0c28edac(0);
          if (unaff_r5[4] != 0) {
            func_0x0c3d437c();
          }
          func_0x0c06b0e8(6,0x2c6c5743,0x2c6c4dc9,0x2c6c6117);
        }
        piVar7 = (int *)*unaff_r4;
        iVar6 = *piVar7;
        if (iVar6 != 0) {
          iVar3 = 0;
          pcVar5 = (char *)((int)piVar7 + 0xd);
          while (pcVar5 + (-0xd - (int)piVar7) < (char *)(int)(char)piVar7[3]) {
            pcVar5 = pcVar5 + 1;
            if (*pcVar5 != '\0') {
              iVar3 = iVar3 + 1;
            }
          }
          goto code_r0x0c291742;
        }
      }
      break;
    default:
      switch(*unaff_r9) {
      case 4:
        uVar1 = 0;
        goto code_r0x0c2915d2;
      case 8:
        uVar1 = 0;
        goto code_r0x0c291658;
      }
      break;
    case 4:
      uVar1 = 0xfffffe20;
code_r0x0c2915d2:
      iVar6 = *unaff_r4;
      if (iVar6 != 0) {
        if ((*(char *)(iVar6 + 0xc) == '\x06') && (*(int *)(iVar6 + 4) != 0)) {
          FUN_0c28ac0e(*(int *)(iVar6 + 4),(int)sRam200ce9aa);
        }
        FUN_0c28edac(uVar1);
        uVar1 = 4;
code_r0x0c2915f4:
        FUN_0c290c04(*unaff_r4,uVar1);
        if ((*(char *)(*unaff_r4 + 0xc) == '\x06') && (*(int *)(*unaff_r4 + 4) != 0)) {
          FUN_0c28aef8();
        }
        if (*unaff_r5 != 0) {
          func_0x0c3c86a4();
        }
        if (unaff_r5[4] != 0) {
          func_0x0c3d42f0();
          func_0x0c3d802c(unaff_r5[4]);
          func_0x0c3d42f0(unaff_r5[4]);
          func_0x0c3d437c(unaff_r5[4]);
        }
      }
      break;
    case 8:
      uVar1 = 0x1e0;
code_r0x0c291658:
      iVar6 = *unaff_r4;
      if (iVar6 != 0) {
        if ((*(char *)(iVar6 + 0xc) == '\x06') && (*(int *)(iVar6 + 4) != 0)) {
          FUN_0c28ac0e(*(int *)(iVar6 + 4),(int)sRam200ce9aa);
        }
        FUN_0c28edac(uVar1);
        uVar1 = 8;
        goto code_r0x0c2915f4;
      }
    }
  }
  if (unaff_r6 != 7) {
    return;
  }
  if (bRam200ce875 - 1 < 2) {
    uVar1 = func_0x0c1c1260();
    func_0x0c1ba178(uVar1,0);
    return;
  }
  uVar1 = 6;
  uVar2 = 0x2c6c576b;
LAB_0c291472:
  func_0x0c06b0e8(uVar1,uVar2,0x2c6c4dc9,0x2c6c612a);
  return;
}


