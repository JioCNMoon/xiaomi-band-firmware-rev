// FUN_0c247194 @ 0xc247194  (thumb)

undefined4 FUN_0c247194(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  int iStack_60;
  undefined4 *puStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_44;
  int iStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  if (param_4 == -8) {
LAB_0c2471f0:
    uVar8 = CONCAT44(param_4,param_3);
    *param_3 = *param_3 + 1;
  }
  else {
    if ((param_4 == -1) && (*(short *)((int)param_3 + 6) == 7)) {
      param_4 = param_3[9];
      param_3 = (int *)param_3[8];
      if (param_4 == -8) goto LAB_0c2471f0;
    }
    uVar8 = FUN_0c22687c(param_1,0x2cbe1f0c);
    iVar3 = (int)(uVar8 >> 0x20);
    if (iVar3 == 6) {
      return (int)uVar8;
    }
    if (iVar3 != -8) {
      uVar9 = FUN_0c21a550(param_1,0,(int)uVar8,iVar3);
      if (uVar8 < 0xfffffff500000000) {
        return (int)uVar9;
      }
      goto LAB_0c24721e;
    }
  }
  iVar5 = (int)uVar8;
  iVar1 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(iVar5 + 0xc);
  if ((*(byte *)(iVar5 + 0xb) & 0xc0) != 0xc0) {
    iVar3 = *(int *)(*(int *)(iVar1 + 0x34) +
                    (*(int *)(iVar1 + 0x24) - 1U & *(uint *)(iVar5 + 8) & 0x3fffffff) * 4);
    iVar4 = *(int *)(*(int *)(iVar1 + 0x38) + iVar3 * 4);
    while (iVar5 != iVar4) {
      if (iVar3 == 0) {
        uVar2 = 0;
        uVar7 = 0xc247283;
        iVar3 = FUN_0ca3dfe4(0x2cbe1774,0xae1);
        puStack_44 = (undefined1 *)(param_1 >> 0x1d);
        if (iVar4 != -1) {
          puStack_44 = &stack0xffffffd0;
          puStack_3c = auStack_20;
          puStack_38 = (undefined1 *)uVar7;
          uVar2 = FUN_0c226198(iVar3,4,0x2cbe2f54);
          return uVar2;
        }
        iStack_58 = 0;
        iStack_54 = 0;
        iStack_50 = 0;
        uStack_4c = 0;
        iStack_60 = iVar3;
        iStack_40 = iVar5;
        puStack_3c = (undefined1 *)param_1;
        puStack_38 = auStack_20;
        puStack_5c = (undefined4 *)
                     (*(code *)**(undefined4 **)(iVar3 + 0x10))
                               (*(undefined4 **)(iVar3 + 0x10) + 4,0x11);
        if (puStack_5c == (undefined4 *)0x0) {
          iVar1 = *(int *)(iVar3 + 0x10);
          if (*(char *)(iVar1 + 0x88) == '\0') {
            *(undefined1 *)(iVar1 + 0x88) = 1;
            FUN_0c22c384(iVar3,0x2cbf6e20);
            *(undefined1 *)(iVar1 + 0x88) = 0;
            if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
              (**(code **)(iVar1 + 0xdc))(iVar3);
            }
          }
          puStack_5c = (undefined4 *)0x0;
          uStack_4c = 0xffffffff;
        }
        else {
          puStack_5c[2] = 0;
          puStack_5c[3] = 0;
          *puStack_5c = 1;
          puStack_5c[1] = 0;
        }
        iVar1 = FUN_0c22e6d4(&iStack_60,1,0x2f);
        if (iVar1 == 0) {
          if (iStack_50 == 0) {
            *(undefined1 *)((int)puStack_5c + iStack_58 + 0x10) = 0x2f;
            iStack_58 = iStack_58 + 1;
          }
          else {
            *(undefined2 *)((int)puStack_5c + (iStack_58 + 8) * 2) = 0x2f;
            iStack_58 = iStack_58 + 1;
          }
        }
        uVar9 = FUN_0c223e3c(iVar3,0x6e,uVar2,0xffffffff,0x6e);
        uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar1 = FUN_0c22e8f8(&iStack_60,uVar7,(int)uVar9,uVar7);
        if (iVar1 == 0) {
          if ((iStack_58 < iStack_54) ||
             (iVar1 = FUN_0c22e6d4(&iStack_60,iStack_58 + 1,0x2f), iVar1 == 0)) {
            if (iStack_50 == 0) {
              *(undefined1 *)((int)puStack_5c + iStack_58 + 0x10) = 0x2f;
              iStack_58 = iStack_58 + 1;
            }
            else {
              *(undefined2 *)((int)puStack_5c + (iStack_58 + 8) * 2) = 0x2f;
              iStack_58 = iStack_58 + 1;
            }
          }
          uVar9 = FUN_0c223e3c(iVar3,0x6f,uVar2,0xffffffff,0x6f);
          uVar2 = (undefined4)((ulonglong)uVar9 >> 0x20);
          iVar3 = FUN_0c22e8f8(&iStack_60,uVar2,(int)uVar9,uVar2);
          if (iVar3 == 0) {
            uVar2 = FUN_0c212220(&iStack_60);
            return uVar2;
          }
        }
        (**(code **)(*(int *)(iStack_60 + 0x10) + 4))(*(int *)(iStack_60 + 0x10) + 0x10,puStack_5c);
        return 0;
      }
      iVar3 = *(int *)(iVar4 + 0xc);
      iVar4 = *(int *)(*(int *)(iVar1 + 0x38) + iVar3 * 4);
    }
  }
  uVar9 = FUN_0c231374(param_1,iVar3,1);
  uVar9 = FUN_0c246808(param_1,0x2cbe2b70,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
LAB_0c24721e:
  piVar6 = (int *)uVar8;
  uStack_1c = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar3 = *piVar6;
  *piVar6 = iVar3 + -1;
  if (0 < iVar3 + -1) {
    return (int)uVar9;
  }
  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uStack_1c,piVar6,(int)(uVar8 >> 0x20));
  return (int)uVar9;
}


