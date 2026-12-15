// FUN_0c234810 @ 0xc234810  (thumb)

ulonglong FUN_0c234810(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined1 auStack_50 [16];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (param_4 - 2U < 2) {
    uVar9 = FUN_0c22687c(param_1,0x2cbe2424);
  }
  else {
    uVar9 = FUN_0c21a550();
  }
  iVar8 = (int)(uVar9 >> 0x20);
  piVar6 = (int *)uVar9;
  if (iVar8 == 6) {
    return uVar9;
  }
  iStack_34 = (piVar6[1] & 0x7fffffffU) + 2;
  iStack_30 = 0;
  uStack_2c = 0;
  iStack_38 = 0;
  iStack_40 = param_1;
  iStack_3c = FUN_0c230b48(param_1);
  iVar5 = param_1;
  if (iStack_3c != 0) {
    *(undefined1 *)(iStack_3c + 0x10) = 0x22;
    iStack_38 = 1;
    uVar3 = piVar6[1] & 0x7fffffff;
    if (uVar3 != 0) {
      iVar5 = 0;
      do {
        iVar7 = iVar5 + 1;
        if (*(char *)((int)piVar6 + 7) < '\0') {
          uVar4 = (uint)*(ushort *)((int)piVar6 + iVar5 * 2 + 0x10);
          if (0x3ff < uVar4 - 0xd800) goto LAB_0c234564;
          if (((int)uVar3 <= iVar7) ||
             (uVar3 = (uint)*(ushort *)((int)piVar6 + iVar5 * 2 + 0x12), 0x3ff < uVar3 - 0xdc00))
          goto LAB_0c2346e6;
          iVar7 = iVar5 + 2;
          iVar5 = (uVar4 & 0x3ff) + 0xd800;
          if ((iStack_34 <= iStack_38) || (iStack_30 == 0)) {
            iVar2 = FUN_0c22ea20(&iStack_40,iVar5);
            iVar5 = iStack_40;
            if (iVar2 == 0) {
              uVar4 = (uVar3 & 0x3ff) + 0xdc00;
              if ((iStack_38 < iStack_34) && (iStack_30 != 0)) goto LAB_0c2346da;
              goto LAB_0c234782;
            }
            goto LAB_0c234712;
          }
          iVar2 = iStack_38 + 1;
          uVar4 = (uVar3 & 0x3ff) + 0xdc00;
          *(short *)(iStack_3c + (iStack_38 + 8) * 2) = (short)iVar5;
          iStack_38 = iVar2;
          if (iStack_34 <= iVar2) goto LAB_0c234782;
LAB_0c2346da:
          *(short *)(iStack_3c + (iStack_38 + 8) * 2) = (short)uVar4;
          iStack_38 = iStack_38 + 1;
        }
        else {
          uVar4 = (uint)*(byte *)((int)piVar6 + iVar5 + 0x10);
LAB_0c234564:
          if (uVar4 < 0x23) {
            if (uVar4 < 8) goto LAB_0c23475c;
            switch(uVar4) {
            case 8:
              uVar4 = 0x62;
              break;
            case 9:
              uVar4 = 0x74;
              break;
            case 10:
              uVar4 = 0x6e;
              break;
            default:
              goto LAB_0c23475c;
            case 0xc:
              uVar4 = 0x66;
              goto joined_r0x0c234634;
            case 0xd:
              uVar4 = 0x72;
              break;
            case 0x22:
              break;
            }
LAB_0c2345b8:
joined_r0x0c234634:
            if ((iStack_34 <= iStack_38) &&
               (iVar2 = FUN_0c22e6d4(&iStack_40,iStack_38 + 1,0x5c), iVar5 = iStack_40, iVar2 != 0))
            goto LAB_0c234712;
            iVar5 = iStack_38 + 1;
            if (iStack_30 == 0) {
              *(undefined1 *)(iStack_3c + iStack_38 + 0x10) = 0x5c;
              if (iStack_34 <= iVar5) goto LAB_0c23473a;
LAB_0c23465a:
              iStack_38 = iVar5 + 1;
              *(char *)(iStack_3c + iVar5 + 0x10) = (char)uVar4;
            }
            else {
              *(undefined2 *)(iStack_3c + (iStack_38 + 8) * 2) = 0x5c;
              if (iStack_34 <= iVar5) {
LAB_0c23473a:
                iVar2 = iStack_38 + 2;
                iStack_38 = iVar5;
                iVar2 = FUN_0c22e6d4(&iStack_40,iVar2,uVar4);
                iVar5 = iStack_40;
                if (iVar2 != 0) goto LAB_0c234712;
                iVar5 = iStack_38;
                if (iStack_30 == 0) goto LAB_0c23465a;
              }
              iStack_38 = iVar5 + 1;
              *(short *)(iStack_3c + (iVar5 + 8) * 2) = (short)uVar4;
            }
          }
          else {
            if (uVar4 == 0x5c) goto LAB_0c2345b8;
LAB_0c23475c:
            if ((0x1f < uVar4) && (0x7ff < uVar4 - 0xd800)) {
              if (iStack_38 < iStack_34) {
                if (iStack_30 != 0) goto LAB_0c2346da;
                if (uVar4 < 0x100) {
                  iVar5 = iStack_3c + iStack_38;
                  iStack_38 = iStack_38 + 1;
                  *(char *)(iVar5 + 0x10) = (char)uVar4;
                  goto LAB_0c2345ea;
                }
              }
LAB_0c234782:
              iVar2 = FUN_0c22ea20(&iStack_40,uVar4);
              iVar5 = iStack_40;
              if (iVar2 == 0) goto LAB_0c2345ea;
              goto LAB_0c234712;
            }
LAB_0c2346e6:
            FUN_0ca46938(auStack_50,0x10,0x2cbe17d4,uVar4);
            uVar1 = func_0x0c5975d8(auStack_50);
            iVar2 = FUN_0c22e870(&iStack_40,auStack_50,uVar1);
            iVar5 = iStack_40;
            if (iVar2 != 0) goto LAB_0c234712;
          }
        }
LAB_0c2345ea:
        uVar3 = piVar6[1] & 0x7fffffff;
        iVar5 = iVar7;
      } while (iVar7 < (int)uVar3);
    }
    uVar10 = FUN_0c22e9e0(&iStack_40,0x22);
    iVar5 = iStack_40;
    if ((int)uVar10 == 0) {
      if ((0xfffffff4ffffffff < uVar9) && (iVar5 = *piVar6, *piVar6 = iVar5 + -1, iVar5 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar10 >> 0x20),piVar6,iVar8);
      }
      uVar9 = FUN_0c212220(&iStack_40);
      return uVar9;
    }
  }
LAB_0c234712:
  iVar7 = iStack_3c;
  if ((0xfffffff4ffffffff < uVar9) && (iVar2 = *piVar6, *piVar6 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iStack_3c,piVar6,iVar8);
  }
  (**(code **)(*(int *)(iVar5 + 0x10) + 4))(*(int *)(iVar5 + 0x10) + 0x10,iVar7);
  return 0x600000000;
}


