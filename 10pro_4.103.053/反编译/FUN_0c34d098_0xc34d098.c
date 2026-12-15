// FUN_0c34d098 @ 0xc34d098  (thumb)

undefined4
FUN_0c34d098(undefined4 param_1,undefined4 param_2,int param_3,uint *param_4,char param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  undefined4 uVar8;
  code *pcVar9;
  
  uVar5 = *param_4;
  if (param_5 == '\0') {
    switch(uVar5 - 0x110) {
    case 0:
LAB_0c34d71e:
      iVar6 = *(int *)(param_3 + 0x7c);
      break;
    case 1:
LAB_0c34d766:
      iVar6 = *(int *)(param_3 + 0x7c);
      goto LAB_0c34d5ae;
    case 2:
LAB_0c34d762:
      iVar6 = *(int *)(param_3 + 0x7c);
      goto LAB_0c34d558;
    case 3:
LAB_0c34d75e:
      iVar6 = *(int *)(param_3 + 0x7c);
      goto LAB_0c34d502;
    case 4:
LAB_0c34d75a:
      iVar6 = *(int *)(param_3 + 0x7c);
      goto LAB_0c34d4ac;
    case 5:
LAB_0c34d76e:
      iVar6 = *(int *)(param_3 + 0x7c);
      goto LAB_0c34d66e;
    case 6:
LAB_0c34d76a:
      iVar6 = *(int *)(param_3 + 0x7c);
      goto LAB_0c34d604;
    case 7:
LAB_0c34d71a:
      iVar6 = *(int *)(param_3 + 0x7c);
      goto LAB_0c34d6c0;
    case 8:
LAB_0c34d716:
      iVar6 = *(int *)(param_3 + 0x7c);
      goto LAB_0c34d446;
    case 9:
LAB_0c34d726:
      iVar3 = *(int *)(param_3 + 0x7c);
      if (iVar3 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar3 + 4);
      iVar3 = iVar3 + 8;
      FUN_0ca4584c(iVar3);
      iVar1 = FUN_0c347f3c(uVar8);
      iVar6 = 0;
      if (iVar1 == 0) {
        FUN_0ca458a8(iVar3);
      }
      else {
LAB_0c34d36a:
        do {
          piVar4 = (int *)FUN_0c347f80(iVar1);
          piVar2 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar2 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 0x28), pcVar9 != (code *)0x0)) {
            cVar7 = *(char *)((int)param_4 + 0x45);
            if (cVar7 != '\0') {
              cVar7 = '\x01';
            }
            (*pcVar9)(piVar2,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),
                      *(undefined1 *)((int)param_4 + 0x43),(char)param_4[0x11],cVar7);
          }
          iVar1 = FUN_0c347f5c(uVar8,iVar1);
        } while (iVar1 != 0);
        FUN_0ca458a8(iVar3);
        if (iVar6 != 0) {
          iVar6 = *(int *)(iVar6 + 0x54);
          goto LAB_0c34d3d4;
        }
      }
      iVar6 = *(int *)(param_3 + 0x7c);
      goto LAB_0c34d3d4;
    case 10:
LAB_0c34d722:
      iVar6 = *(int *)(param_3 + 0x7c);
      goto LAB_0c34d2dc;
    case 0xb:
LAB_0c34d712:
      iVar6 = *(int *)(param_3 + 0x7c);
      goto LAB_0c34d282;
    case 0xc:
LAB_0c34d70e:
      iVar6 = *(int *)(param_3 + 0x7c);
      goto LAB_0c34d22a;
    case 0xd:
LAB_0c34d772:
      iVar6 = *(int *)(param_3 + 0x7c);
      goto LAB_0c34d1d0;
    case 0xe:
LAB_0c34d756:
      iVar6 = *(int *)(param_3 + 0x7c);
      goto LAB_0c34d168;
    default:
      if ((uVar5 & 0xffff) != 1) {
        return 7;
      }
      goto LAB_0c34d800;
    }
  }
  else {
    iVar6 = *(int *)(param_3 + 0xbc);
    switch(uVar5 - 0x110) {
    case 0:
      if (iVar6 == 0) goto LAB_0c34d71e;
      iVar6 = *(int *)(iVar6 + 0x54);
      break;
    case 1:
      if (iVar6 == 0) goto LAB_0c34d766;
      iVar6 = *(int *)(iVar6 + 0x54);
LAB_0c34d5ae:
      if (iVar6 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar6 + 4);
      iVar6 = iVar6 + 8;
      FUN_0ca4584c(iVar6);
      for (iVar3 = FUN_0c347f3c(uVar8); iVar3 != 0; iVar3 = FUN_0c347f5c(uVar8,iVar3)) {
        piVar4 = (int *)FUN_0c347f80(iVar3);
        piVar2 = (int *)*piVar4;
        if ((int *)*piVar4 == (int *)0x0) {
          piVar2 = piVar4;
        }
        if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 4), pcVar9 != (code *)0x0)) {
          (*pcVar9)(piVar2,(char)param_4[0xf]);
        }
      }
      goto LAB_0c34d150;
    case 2:
      if (iVar6 == 0) goto LAB_0c34d762;
      iVar6 = *(int *)(iVar6 + 0x54);
LAB_0c34d558:
      if (iVar6 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar6 + 4);
      iVar6 = iVar6 + 8;
      FUN_0ca4584c(iVar6);
      iVar3 = FUN_0c347f3c(uVar8);
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)FUN_0c347f80(iVar3);
          piVar2 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar2 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 8), pcVar9 != (code *)0x0)) {
            (*pcVar9)(piVar2,param_4 + 0xf);
          }
          iVar3 = FUN_0c347f5c(uVar8,iVar3);
        } while (iVar3 != 0);
      }
      goto LAB_0c34d150;
    case 3:
      if (iVar6 == 0) goto LAB_0c34d75e;
      iVar6 = *(int *)(iVar6 + 0x54);
LAB_0c34d502:
      if (iVar6 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar6 + 4);
      iVar6 = iVar6 + 8;
      FUN_0ca4584c(iVar6);
      for (iVar3 = FUN_0c347f3c(uVar8); iVar3 != 0; iVar3 = FUN_0c347f5c(uVar8,iVar3)) {
        piVar4 = (int *)FUN_0c347f80(iVar3);
        piVar2 = (int *)*piVar4;
        if ((int *)*piVar4 == (int *)0x0) {
          piVar2 = piVar4;
        }
        if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 0xc), pcVar9 != (code *)0x0)) {
          (*pcVar9)(piVar2,(char)param_4[0xf]);
        }
      }
      goto LAB_0c34d150;
    case 4:
      if (iVar6 == 0) goto LAB_0c34d75a;
      iVar6 = *(int *)(iVar6 + 0x54);
LAB_0c34d4ac:
      if (iVar6 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar6 + 4);
      iVar6 = iVar6 + 8;
      FUN_0ca4584c(iVar6);
      iVar3 = FUN_0c347f3c(uVar8);
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)FUN_0c347f80(iVar3);
          piVar2 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar2 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 0x10), pcVar9 != (code *)0x0)) {
            (*pcVar9)(piVar2,param_4 + 0xf);
          }
          iVar3 = FUN_0c347f5c(uVar8,iVar3);
        } while (iVar3 != 0);
      }
      goto LAB_0c34d150;
    case 5:
      if (iVar6 == 0) goto LAB_0c34d76e;
      iVar6 = *(int *)(iVar6 + 0x54);
LAB_0c34d66e:
      if (iVar6 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar6 + 4);
      iVar6 = iVar6 + 8;
      FUN_0ca4584c(iVar6);
      iVar3 = FUN_0c347f3c(uVar8);
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)FUN_0c347f80(iVar3);
          piVar2 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar2 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 0x14), pcVar9 != (code *)0x0)) {
            (*pcVar9)(piVar2,param_4 + 0xf);
          }
          iVar3 = FUN_0c347f5c(uVar8,iVar3);
        } while (iVar3 != 0);
      }
      goto LAB_0c34d150;
    case 6:
      if (iVar6 == 0) goto LAB_0c34d76a;
      iVar6 = *(int *)(iVar6 + 0x54);
LAB_0c34d604:
      if (iVar6 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar6 + 4);
      iVar6 = iVar6 + 8;
      FUN_0ca4584c(iVar6);
      iVar3 = FUN_0c347f3c(uVar8);
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)FUN_0c347f80(iVar3);
          piVar2 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar2 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 0x18), pcVar9 != (code *)0x0)) {
            (*pcVar9)(piVar2,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),
                      *(undefined1 *)((int)param_4 + 0x43),param_4[0x11]);
          }
          iVar3 = FUN_0c347f5c(uVar8,iVar3);
        } while (iVar3 != 0);
      }
LAB_0c34d21a:
      FUN_0ca458a8(iVar6);
      return 0;
    case 7:
      if (iVar6 == 0) goto LAB_0c34d71a;
      iVar6 = *(int *)(iVar6 + 0x54);
LAB_0c34d6c0:
      if (iVar6 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar6 + 4);
      iVar6 = iVar6 + 8;
      FUN_0ca4584c(iVar6);
      iVar3 = FUN_0c347f3c(uVar8);
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)FUN_0c347f80(iVar3);
          piVar2 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar2 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 0x1c), pcVar9 != (code *)0x0)) {
            (*pcVar9)(piVar2,param_4 + 0xf);
          }
          iVar3 = FUN_0c347f5c(uVar8,iVar3);
        } while (iVar3 != 0);
      }
      goto LAB_0c34d150;
    case 8:
      if (iVar6 == 0) goto LAB_0c34d716;
      iVar6 = *(int *)(iVar6 + 0x54);
LAB_0c34d446:
      if (iVar6 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar6 + 4);
      iVar6 = iVar6 + 8;
      FUN_0ca4584c(iVar6);
      iVar3 = FUN_0c347f3c(uVar8);
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)FUN_0c347f80(iVar3);
          piVar2 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar2 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 0x20), pcVar9 != (code *)0x0)) {
            (*pcVar9)(piVar2,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),
                      *(undefined1 *)((int)param_4 + 0x43));
          }
          iVar3 = FUN_0c347f5c(uVar8,iVar3);
        } while (iVar3 != 0);
      }
      goto LAB_0c34d21a;
    case 9:
      if (iVar6 == 0) goto LAB_0c34d726;
      iVar3 = *(int *)(iVar6 + 0x54);
      if (iVar3 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar3 + 4);
      iVar3 = iVar3 + 8;
      FUN_0ca4584c(iVar3);
      iVar1 = FUN_0c347f3c(uVar8);
      if (iVar1 != 0) goto LAB_0c34d36a;
      FUN_0ca458a8(iVar3);
      iVar6 = *(int *)(iVar6 + 0x54);
LAB_0c34d3d4:
      if (iVar6 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar6 + 4);
      iVar6 = iVar6 + 8;
      FUN_0ca4584c(iVar6);
      iVar3 = FUN_0c347f3c(uVar8);
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)FUN_0c347f80(iVar3);
          piVar2 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar2 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 0x24), pcVar9 != (code *)0x0)) {
            cVar7 = *(char *)((int)param_4 + 0x45);
            if (cVar7 != '\0') {
              cVar7 = '\x01';
            }
            (*pcVar9)(piVar2,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),(char)param_4[0x11],
                      cVar7);
          }
          iVar3 = FUN_0c347f5c(uVar8,iVar3);
        } while (iVar3 != 0);
      }
      goto LAB_0c34d21a;
    case 10:
      if (iVar6 == 0) goto LAB_0c34d722;
      iVar6 = *(int *)(iVar6 + 0x54);
LAB_0c34d2dc:
      if (iVar6 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar6 + 4);
      iVar6 = iVar6 + 8;
      FUN_0ca4584c(iVar6);
      iVar3 = FUN_0c347f3c(uVar8);
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)FUN_0c347f80(iVar3);
          piVar2 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar2 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 0x2c), pcVar9 != (code *)0x0)) {
            (*pcVar9)(piVar2,param_4 + 0xf,(int)param_4 + 0x42,(int)param_4 + 0x52);
          }
          iVar3 = FUN_0c347f5c(uVar8,iVar3);
        } while (iVar3 != 0);
      }
LAB_0c34d1c0:
      FUN_0ca458a8(iVar6);
      return 0;
    case 0xb:
      if (iVar6 == 0) goto LAB_0c34d712;
      iVar6 = *(int *)(iVar6 + 0x54);
LAB_0c34d282:
      if (iVar6 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar6 + 4);
      iVar6 = iVar6 + 8;
      FUN_0ca4584c(iVar6);
      iVar3 = FUN_0c347f3c(uVar8);
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)FUN_0c347f80(iVar3);
          piVar2 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar2 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 0x30), pcVar9 != (code *)0x0)) {
            (*pcVar9)(piVar2,param_4 + 0x1f,param_4 + 0xf);
          }
          iVar3 = FUN_0c347f5c(uVar8,iVar3);
        } while (iVar3 != 0);
      }
      goto LAB_0c34d21a;
    case 0xc:
      if (iVar6 == 0) goto LAB_0c34d70e;
      iVar6 = *(int *)(iVar6 + 0x54);
LAB_0c34d22a:
      if (iVar6 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar6 + 4);
      iVar6 = iVar6 + 8;
      FUN_0ca4584c(iVar6);
      iVar3 = FUN_0c347f3c(uVar8);
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)FUN_0c347f80(iVar3);
          piVar2 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar2 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 0x34), pcVar9 != (code *)0x0)) {
            (*pcVar9)(piVar2,param_4 + 0x1f,param_4 + 0xf);
          }
          iVar3 = FUN_0c347f5c(uVar8,iVar3);
        } while (iVar3 != 0);
      }
      goto LAB_0c34d21a;
    case 0xd:
      if (iVar6 == 0) goto LAB_0c34d772;
      iVar6 = *(int *)(iVar6 + 0x54);
LAB_0c34d1d0:
      if (iVar6 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar6 + 4);
      iVar6 = iVar6 + 8;
      FUN_0ca4584c(iVar6);
      iVar3 = FUN_0c347f3c(uVar8);
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)FUN_0c347f80(iVar3);
          piVar2 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar2 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 0x38), pcVar9 != (code *)0x0)) {
            (*pcVar9)(piVar2,param_4 + 0x10,param_4[0xf]);
          }
          iVar3 = FUN_0c347f5c(uVar8,iVar3);
        } while (iVar3 != 0);
      }
      goto LAB_0c34d21a;
    case 0xe:
      if (iVar6 == 0) goto LAB_0c34d756;
      iVar6 = *(int *)(iVar6 + 0x54);
LAB_0c34d168:
      if (iVar6 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar6 + 4);
      iVar6 = iVar6 + 8;
      FUN_0ca4584c(iVar6);
      iVar3 = FUN_0c347f3c(uVar8);
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)FUN_0c347f80(iVar3);
          piVar2 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar2 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 0x3c), pcVar9 != (code *)0x0)) {
            (*pcVar9)(piVar2,param_4 + 0xf,param_4 + 0x11,*(undefined2 *)((int)param_4 + 0x42));
          }
          iVar3 = FUN_0c347f5c(uVar8,iVar3);
        } while (iVar3 != 0);
      }
      goto LAB_0c34d1c0;
    default:
      if ((uVar5 & 0xffff) != 1) {
        return 7;
      }
      if (iVar6 != 0) {
        iVar6 = *(int *)(iVar6 + 0x54);
        goto joined_r0x0c34d804;
      }
LAB_0c34d800:
      iVar6 = *(int *)(param_3 + 0x7c);
joined_r0x0c34d804:
      if (iVar6 == 0) {
        return 0;
      }
      uVar8 = *(undefined4 *)(iVar6 + 4);
      FUN_0ca4584c(iVar6 + 8);
      iVar3 = FUN_0c347f3c(uVar8);
      if (iVar3 != 0) {
        do {
          piVar4 = (int *)FUN_0c347f80(iVar3);
          piVar2 = (int *)*piVar4;
          if ((int *)*piVar4 == (int *)0x0) {
            piVar2 = piVar4;
          }
          if ((piVar4[1] != 0) && (pcVar9 = *(code **)(piVar4[1] + 0x44), pcVar9 != (code *)0x0)) {
            (*pcVar9)(piVar2,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),
                      *(undefined1 *)((int)param_4 + 0x43),(char)param_4[0x11]);
          }
          iVar3 = FUN_0c347f5c(uVar8,iVar3);
        } while (iVar3 != 0);
      }
      FUN_0ca458a8(iVar6 + 8);
      return 0;
    }
  }
  if (iVar6 == 0) {
    return 0;
  }
  uVar8 = *(undefined4 *)(iVar6 + 4);
  iVar6 = iVar6 + 8;
  FUN_0ca4584c(iVar6);
  for (iVar3 = FUN_0c347f3c(uVar8); iVar3 != 0; iVar3 = FUN_0c347f5c(uVar8,iVar3)) {
    piVar4 = (int *)FUN_0c347f80(iVar3);
    piVar2 = (int *)*piVar4;
    if ((int *)*piVar4 == (int *)0x0) {
      piVar2 = piVar4;
    }
    if (((undefined4 *)piVar4[1] != (undefined4 *)0x0) &&
       (pcVar9 = *(code **)piVar4[1], pcVar9 != (code *)0x0)) {
      (*pcVar9)(piVar2,(char)param_4[0xf]);
    }
  }
LAB_0c34d150:
  FUN_0ca458a8(iVar6);
  return 0;
}


