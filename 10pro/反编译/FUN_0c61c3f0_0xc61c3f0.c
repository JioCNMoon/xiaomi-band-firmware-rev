// FUN_0c61c3f0 @ 0xc61c3f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c61c3f0(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int *piVar8;
  int iVar9;
  int *apiStack_40 [2];
  uint auStack_38 [2];
  undefined8 uStack_30;
  
  uVar6 = (uint)*(byte *)(param_2 + 2);
  piVar5 = (int *)(uVar6 - 9);
  if (piVar5 < (int *)0x7) {
    piVar5 = *(int **)(param_1 + 0x30);
    piVar8 = param_2 + 2;
    unaff_r4 = param_1;
    if (uVar6 == 10) {
      iVar7 = *piVar5;
      piVar5 = (int *)param_2[4];
      if (*(char *)(*(int *)(iVar7 + 0x3c) + (int)piVar5 * 8 + 6) == '\0') goto LAB_0c61c43c;
      piVar5 = *(int **)(*(int *)(iVar7 + 0x3c) + (int)piVar5 * 8);
LAB_0c61c436:
      if (piVar5 != (int *)0x0) goto LAB_0c61c628;
    }
    else {
      if (uVar6 == 0xb) {
        piVar5 = *(int **)(**(int **)(param_1 + 0x44) + param_2[4] * 0x18 + 0x10);
        goto LAB_0c61c436;
      }
      if (uVar6 == 9) {
        iVar7 = **(int **)(piVar5[2] + 0x44) +
                ((uint)*(ushort *)((int)param_2 + 0x12) + piVar5[10]) * 0x18;
        piVar5 = (int *)(uint)*(byte *)(iVar7 + 9);
        if (piVar5 != (int *)0x0) {
          piVar5 = *(int **)(iVar7 + 0x10);
          goto LAB_0c61c436;
        }
      }
    }
LAB_0c61c43c:
    if (*(int *)(param_1 + 0x10) == 0x2c) {
      FUN_0c618728(param_1);
      apiStack_40[0] = param_2;
      FUN_0c61c220(param_1,auStack_38);
      if (3 < (auStack_38[0] & 0xff) - 0xc) {
        iVar7 = *(int *)(param_1 + 0x30);
        bVar2 = false;
        bVar1 = *(byte *)(iVar7 + 0x34);
        do {
          uVar6 = (uint)*(byte *)(param_2 + 2);
          if (uVar6 - 0xc < 4) {
            if (uVar6 == 0xd) {
              if (((auStack_38[0] & 0xff) == 10) &&
                 (*(byte *)((int)param_2 + 0x12) == (uint)uStack_30)) {
                *(byte *)((int)param_2 + 0x12) = bVar1;
                *(undefined1 *)(param_2 + 2) = 0xf;
LAB_0c61c600:
                bVar2 = true;
              }
            }
            else if ((auStack_38[0] & 0xff) == 9) {
              if ((ushort)*(byte *)((int)param_2 + 0x12) == (ushort)(byte)uStack_30) {
                *(byte *)((int)param_2 + 0x12) = bVar1;
                if (uVar6 != 0xc) goto LAB_0c61c600;
                bVar2 = true;
              }
              else if (uVar6 != 0xc) goto LAB_0c61c56a;
              if (*(ushort *)(param_2 + 4) == (ushort)(byte)uStack_30) {
                *(ushort *)(param_2 + 4) = (ushort)bVar1;
                goto LAB_0c61c600;
              }
            }
          }
LAB_0c61c56a:
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
        if (bVar2) {
          if ((char)auStack_38[0] == '\t') {
            FUN_0c60db1c(iVar7,0,bVar1,(uint)uStack_30 & 0xff,0,0);
          }
          else {
            FUN_0c60db1c(iVar7,9,bVar1,(uint)uStack_30,0,0);
          }
          FUN_0c60dd2c(iVar7,1);
        }
      }
      FUN_0c61ce04(*(undefined4 *)(param_1 + 0x34));
      FUN_0c61c3f0(param_1,apiStack_40,param_3 + 1);
      *(int *)(*(int *)(param_1 + 0x34) + 0x60) = *(int *)(*(int *)(param_1 + 0x34) + 0x60) + 1;
      goto LAB_0c61c492;
    }
    if (*(int *)(param_1 + 0x10) == 0x3d) {
      FUN_0c618728(param_1);
      FUN_0c61bab4(param_1,apiStack_40,0);
      iVar7 = 1;
      if (*(int *)(param_1 + 0x10) == 0x2c) {
        do {
          FUN_0c618728(param_1);
          FUN_0c60e6d4(*(undefined4 *)(param_1 + 0x30),apiStack_40);
          FUN_0c61bab4(param_1,apiStack_40,0);
          iVar7 = iVar7 + 1;
        } while (*(int *)(param_1 + 0x10) == 0x2c);
        iVar9 = *(int *)(param_1 + 0x30);
        if (param_3 == iVar7) goto LAB_0c61c4f2;
      }
      else {
        iVar9 = *(int *)(param_1 + 0x30);
        if (param_3 == 1) {
LAB_0c61c4f2:
          FUN_0c60e45c(iVar9,apiStack_40);
          FUN_0c60f640(*(undefined4 *)(param_1 + 0x30),piVar8,apiStack_40);
          return;
        }
      }
      param_3 = param_3 - iVar7;
      if (((uint)apiStack_40[0] & 0xff) - 0x12 < 2) {
        FUN_0c60e3fc(iVar9,apiStack_40,param_3 + 1U & ~((int)(param_3 + 1U) >> 0x1f));
        if (0 < param_3) goto LAB_0c61c59a;
        cVar4 = *(char *)(iVar9 + 0x34);
      }
      else {
        if (((uint)apiStack_40[0] & 0xff) != 0) {
          FUN_0c60e6d4(iVar9,apiStack_40);
        }
        cVar4 = *(char *)(iVar9 + 0x34);
        if (0 < param_3) {
          FUN_0c60daa0(iVar9,cVar4,param_3);
LAB_0c61c59a:
          FUN_0c60dd2c(iVar9,param_3);
          goto LAB_0c61c492;
        }
      }
      *(char *)(iVar9 + 0x34) = cVar4 + (char)param_3;
LAB_0c61c492:
      auStack_38[0] = *(byte *)(*(int *)(param_1 + 0x30) + 0x34) - 1;
      uStack_30 = 0xffffffffffffffff;
      apiStack_40[0] = (int *)CONCAT31(apiStack_40[0]._1_3_,8);
      FUN_0c60f640(*(int *)(param_1 + 0x30),piVar8,apiStack_40);
      return;
    }
  }
  else {
    FUN_0c61865c(param_1,0x2cb3db10);
  }
  FUN_0c619dec(unaff_r4,0x3d);
LAB_0c61c628:
  uVar3 = FUN_0c619a44(*(undefined4 *)(unaff_r4 + 0x34),0x2cc053ac,piVar5 + 4);
  FUN_0c60d6a4(unaff_r4,uVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


