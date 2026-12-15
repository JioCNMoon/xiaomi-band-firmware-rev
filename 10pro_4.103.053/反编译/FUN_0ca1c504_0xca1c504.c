// FUN_0ca1c504 @ 0xca1c504  (thumb)

int * FUN_0ca1c504(char *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *piVar4;
  char *unaff_r6;
  int unaff_r8;
  undefined4 unaff_r9;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  
  iStack_48 = 0;
  iStack_44 = 0;
  uStack_40 = 0;
  if ((param_2 == 0) || (unaff_r4 = param_3, param_3 == 0)) {
    FUN_0ca3dfe4(0x2ccf8d58,0x14b,0);
    param_3 = unaff_r4;
    param_1 = unaff_r6;
    param_2 = unaff_r8;
LAB_0ca1c6f0:
    if ((*param_1 != '\0') && (iVar2 = FUN_0c9ffeec(param_1,&iStack_48), -1 < iVar2)) {
      piVar4 = (int *)0x2ce268d0;
      iVar2 = 0x2ccf88fc;
      do {
        iVar2 = func_0x0cbbb310(param_3,iVar2);
        if (iVar2 == 0) {
          iVar2 = piVar4[1];
          if (iVar2 != 0) goto LAB_0ca1c556;
          break;
        }
        piVar4 = piVar4 + 2;
        iVar2 = *piVar4;
      } while (iVar2 != 0);
      piVar4 = (int *)0x2ce268e8;
      iVar2 = 0x2ccf8d48;
      do {
        iVar2 = func_0x0cbbb310(param_3,iVar2);
        if (iVar2 == 0) {
          iVar2 = piVar4[1];
          if (iVar2 != 0) {
            FUN_0ca10174(iStack_48);
            piVar4 = (int *)FUN_0ca00008(param_1,unaff_r9,&iStack_48);
            if (-1 < (int)piVar4) goto LAB_0ca1c556;
            iVar2 = -(int)piVar4;
            if (iStack_48 != 0) {
              FUN_0ca10174();
            }
            goto LAB_0ca1c6c4;
          }
          break;
        }
        piVar4 = piVar4 + 2;
        iVar2 = *piVar4;
      } while (iVar2 != 0);
      uVar3 = 0x2ccf8db0;
LAB_0ca1c638:
      FUN_0ca4ef40(0xa03,0,uVar3,0x2ce2689c,param_3);
      if (iStack_48 == 0) {
        piVar4 = (int *)0xffffffed;
        iVar2 = 0x13;
      }
      else {
        FUN_0ca10174();
        iVar2 = 0x13;
        piVar4 = (int *)0xffffffed;
      }
      goto LAB_0ca1c6c4;
    }
  }
  else if ((param_1 != (char *)0x0) && (unaff_r9 = param_4, *param_1 != '\0')) {
    iVar2 = FUN_0c9ffd54(param_1,param_4,&iStack_48);
    if (iVar2 < 0) goto LAB_0ca1c6f0;
    piVar4 = (int *)0x2ce268e8;
    iVar2 = 0x2ccf8d48;
    do {
      iVar2 = func_0x0cbbb310(param_3,iVar2);
      if (iVar2 == 0) {
        iVar2 = piVar4[1];
        if (iVar2 != 0) goto LAB_0ca1c556;
        break;
      }
      piVar4 = piVar4 + 2;
      iVar2 = *piVar4;
    } while (iVar2 != 0);
    uVar3 = 0x2ccf8d78;
    goto LAB_0ca1c638;
  }
  piVar4 = (int *)0x2ce268a8;
  iVar2 = 0x2ccf8d50;
  do {
    iVar2 = func_0x0cbbb310(param_3,iVar2);
    if (iVar2 == 0) {
      iVar2 = piVar4[1];
      if (iVar2 != 0) goto LAB_0ca1c556;
      break;
    }
    piVar4 = piVar4 + 2;
    iVar2 = *piVar4;
  } while (iVar2 != 0);
  FUN_0ca4ef40(0xa03,0,0x2ccf8de4,0x2ce2689c,param_1);
  iVar2 = 0xf;
  piVar4 = (int *)0xfffffff1;
LAB_0ca1c6bc:
  if (param_1 == (char *)0x0) {
    param_1 = (char *)0x2ccef414;
  }
LAB_0ca1c6c4:
  FUN_0c9ef2d8(0xa00,0,0x3947dd9c,0x2ce26858,iVar2,param_3,param_1,param_2);
  return piVar4;
LAB_0ca1c556:
  FUN_0ca0f990();
  iStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  iStack_3c = param_2;
  iVar1 = FUN_0ca0fa00(&iStack_3c);
  if (iVar1 < 0) {
LAB_0ca1c588:
    if (*(int *)(iVar2 + 0x4c) == 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf8e44,0x2ce2689c);
      iVar2 = 0x16;
      piVar4 = (int *)0xffffffea;
    }
    else {
      if (iStack_48 != 0) {
        *(int *)(iStack_48 + 0xc) = *(int *)(iStack_48 + 0xc) + 1;
      }
      FUN_0ca0f9b8();
      piVar4 = (int *)(**(code **)(iVar2 + 0x4c))(iStack_48,param_5,&uStack_40);
      FUN_0ca0f990();
      if (-1 < (int)piVar4) {
        if (iStack_44 != 0) {
LAB_0ca1c5ce:
          *(ushort *)(iStack_44 + 0x10) = *(ushort *)(iStack_44 + 0x10) & 0xfff0 | 3;
          *(int *)(iStack_44 + 0x14) = iVar2;
          *(undefined4 *)(iStack_44 + 0x20) = uStack_40;
          FUN_0ca0f9b8();
          if (iStack_48 != 0) {
            FUN_0ca10174();
          }
          if (iStack_28 != 0) {
            FUN_0ca42c48();
          }
          return (int *)0x0;
        }
        piVar4 = (int *)FUN_0ca10404(param_2,0x1ff,&iStack_44);
        unaff_r9 = 0;
        if (-1 < (int)piVar4) goto LAB_0ca1c5ce;
        goto LAB_0ca1c7c2;
      }
      FUN_0ca4ef40(0xa03,0,0x2ccf8e74,0x2ce2689c,piVar4);
      if (iStack_48 != 0) {
        *(int *)(iStack_48 + 0xc) = *(int *)(iStack_48 + 0xc) + -1;
      }
LAB_0ca1c67e:
      iVar2 = -(int)piVar4;
    }
  }
  else {
    iStack_44 = iStack_38;
    if (iStack_38 == 0) {
      FUN_0ca3dfe4(0x2ccf8d58,0x19f);
LAB_0ca1c7c2:
      FUN_0ca4ef40(0xa03,0,0x2ccf8e98,0x2ce2689c,param_2);
      if (*(code **)(iVar2 + 0x50) != (code *)0x0) {
        (**(code **)(iVar2 + 0x50))(uStack_40,&iStack_48,unaff_r9);
      }
      goto LAB_0ca1c67e;
    }
    if ((*(ushort *)(iStack_38 + 0x10) & 0xf) == 0) goto LAB_0ca1c588;
    FUN_0ca4ef40(0xa03,0,0x2ccf8e10,0x2ce2689c,param_2);
    FUN_0ca10174(iStack_44);
    iVar2 = 0x14;
    piVar4 = (int *)0xffffffec;
  }
  FUN_0ca0f9b8();
  if (iStack_28 != 0) {
    FUN_0ca42c48();
    iStack_28 = 0;
  }
  if (iStack_48 != 0) {
    FUN_0ca10174();
  }
  goto LAB_0ca1c6bc;
}


