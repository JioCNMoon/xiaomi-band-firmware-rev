// FUN_0c25b4b4 @ 0xc25b4b4  (thumb)

int * FUN_0c25b4b4(int param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
                  int param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uStack_30;
  undefined1 *puStack_1c;
  
  if (param_4 != -1) {
    uVar5 = 0x2cbe2f54;
    goto code_r0x0c22687c;
  }
  if (*(int *)(param_6 + 4) == -7) {
    iVar3 = FUN_0c21b398();
    if (iVar3 == 0) {
      return (int *)0x0;
    }
    if (iVar3 < 0xd4) {
      if (iVar3 == 0x48) {
        uVar8 = 0x11;
      }
      else {
        if ((iVar3 != 0x4a) && (iVar3 != 0x16)) goto LAB_0c25b4cc;
        uVar8 = 0x10;
      }
      *param_3 = *param_3 + 1;
      uVar9 = uVar8 & 0xffffffef;
      uVar8 = uVar8 & 0x10;
      if (uVar8 == 0) {
        uVar5 = 199;
        uVar11 = FUN_0c223e3c();
        iVar3 = (int)((ulonglong)uVar11 >> 0x20);
        if (iVar3 != 6) {
          if (iVar3 - 2U < 2) goto LAB_0c2215ca;
          if (uVar9 == 0) {
            uVar4 = 0x4a;
          }
          else if (uVar9 == 1) {
            uVar4 = 0x48;
          }
          else {
            uVar4 = 0x16;
          }
          uStack_30 = FUN_0c231374(param_1,uVar4,1,iVar3 - 2U,uVar5);
          uVar11 = FUN_0c2211e8(param_1,1,(int)uVar11,iVar3,param_3,0xffffffff,1,&uStack_30,uVar8);
          iVar3 = (int)((ulonglong)uVar11 >> 0x20);
          piVar2 = (int *)uVar11;
          if ((0xfffffff4ffffffff < uStack_30) &&
             (iVar7 = *(int *)uStack_30, *(int *)uStack_30 = iVar7 + -1, iVar7 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
          }
          if (iVar3 != 6) {
            iVar7 = *param_3;
            *param_3 = iVar7 + -1;
            if (iVar7 + -1 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar3,param_3,0xffffffff);
            }
            if (iVar3 != -1) {
              return piVar2;
            }
            iVar3 = *piVar2;
            *piVar2 = iVar3 + -1;
            if (iVar3 + -1 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),0xffffffff,piVar2,0xffffffff);
            }
            piVar2 = (int *)FUN_0c22687c(param_1,0x2cbe203c);
            return piVar2;
          }
        }
LAB_0c221630:
        iVar7 = *param_3;
        *param_3 = iVar7 + -1;
        if (iVar7 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar3,param_3,0xffffffff);
        }
        return (int *)0x0;
      }
LAB_0c2215ca:
      uVar8 = 0;
      if (uVar9 != 0) {
        uVar9 = 1;
      }
      do {
        if (uVar8 == uVar9) {
          uVar5 = 0x39;
        }
        else {
          uVar5 = 0x3b;
        }
        uVar10 = FUN_0c223e3c(param_1,uVar5,param_3,0xffffffff,uVar5);
        iVar3 = (int)(uVar10 >> 0x20);
        piVar2 = (int *)uVar10;
        if (iVar3 == 6) goto LAB_0c221630;
        if (iVar3 == -1) {
          uVar6 = (uint)*(ushort *)((int)piVar2 + 6);
          if (uVar6 == 0xd) {
LAB_0c221676:
            uVar11 = FUN_0c21b9d8(param_1,2,piVar2,0xffffffff,param_3,0xffffffff,0x300000000,0,0,2);
            iVar3 = (int)((ulonglong)uVar11 >> 0x20);
            piVar1 = (int *)uVar11;
            iVar7 = *piVar2;
            *piVar2 = iVar7 + -1;
            if (iVar7 + -1 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar3,piVar2,0xffffffff);
            }
            if (iVar3 == 6) goto LAB_0c221630;
            if (iVar3 != -1) {
              FUN_0c214a60(param_1,iVar3,param_3,0xffffffff);
              return piVar1;
            }
            iVar3 = *piVar1;
            *piVar1 = iVar3 + -1;
            if (iVar3 + -1 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),0xffffffff,piVar1,0xffffffff);
            }
          }
          else {
            if (uVar6 == 0x29) {
              if (*(char *)(piVar2[8] + 0x10) != '\0') goto LAB_0c221676;
            }
            else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar6 * 0x18 + 0x10) != 0)
            goto LAB_0c221676;
            iVar7 = *piVar2 + -1;
            *piVar2 = iVar7;
joined_r0x0c221660:
            if (iVar7 < 1) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar3,piVar2,iVar3);
            }
          }
        }
        else if (0xfffffff4ffffffff < uVar10) {
          iVar7 = *piVar2 + -1;
          *piVar2 = iVar7;
          goto joined_r0x0c221660;
        }
        if (uVar8 != 0) goto LAB_0c221628;
        uVar8 = 1;
      } while( true );
    }
    FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar3);
  }
LAB_0c25b4cc:
  uVar5 = 0x2cbe30d0;
code_r0x0c22687c:
  puStack_1c = &stack0xfffffff8;
  piVar2 = (int *)FUN_0c226198(param_1,4,uVar5);
  return piVar2;
LAB_0c221628:
  FUN_0c22687c(param_1,0x2cbe203c);
  iVar3 = extraout_r1;
  goto LAB_0c221630;
}


