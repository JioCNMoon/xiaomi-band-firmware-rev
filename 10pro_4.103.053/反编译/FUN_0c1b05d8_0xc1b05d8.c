// FUN_0c1b05d8 @ 0xc1b05d8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1b05d8(int param_1,int *param_2,int param_3)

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
      if (*(char *)(*(int *)(iVar7 + 0x3c) + (int)piVar5 * 8 + 6) == '\0') goto LAB_0c1b0624;
      piVar5 = *(int **)(*(int *)(iVar7 + 0x3c) + (int)piVar5 * 8);
LAB_0c1b061e:
      if (piVar5 != (int *)0x0) goto LAB_0c1b0810;
    }
    else {
      if (uVar6 == 0xb) {
        piVar5 = *(int **)(**(int **)(param_1 + 0x44) + param_2[4] * 0x18 + 0x10);
        goto LAB_0c1b061e;
      }
      if (uVar6 == 9) {
        iVar7 = **(int **)(piVar5[2] + 0x44) +
                ((uint)*(ushort *)((int)param_2 + 0x12) + piVar5[10]) * 0x18;
        piVar5 = (int *)(uint)*(byte *)(iVar7 + 9);
        if (piVar5 != (int *)0x0) {
          piVar5 = *(int **)(iVar7 + 0x10);
          goto LAB_0c1b061e;
        }
      }
    }
LAB_0c1b0624:
    if (*(int *)(param_1 + 0x10) == 0x2c) {
      FUN_0c1ac8b4(param_1);
      apiStack_40[0] = param_2;
      FUN_0c1b0408(param_1,auStack_38);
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
LAB_0c1b07e8:
                bVar2 = true;
              }
            }
            else if ((auStack_38[0] & 0xff) == 9) {
              if ((ushort)*(byte *)((int)param_2 + 0x12) == (ushort)(byte)uStack_30) {
                *(byte *)((int)param_2 + 0x12) = bVar1;
                if (uVar6 != 0xc) goto LAB_0c1b07e8;
                bVar2 = true;
              }
              else if (uVar6 != 0xc) goto LAB_0c1b0752;
              if (*(ushort *)(param_2 + 4) == (ushort)(byte)uStack_30) {
                *(ushort *)(param_2 + 4) = (ushort)bVar1;
                goto LAB_0c1b07e8;
              }
            }
          }
LAB_0c1b0752:
          param_2 = (int *)*param_2;
        } while (param_2 != (int *)0x0);
        if (bVar2) {
          if ((char)auStack_38[0] == '\t') {
            FUN_0c1a1d48(iVar7,0,bVar1,(uint)uStack_30 & 0xff,0,0);
          }
          else {
            FUN_0c1a1d48(iVar7,9,bVar1,(uint)uStack_30,0,0);
          }
          FUN_0c1a1f58(iVar7,1);
        }
      }
      FUN_0c1b0ff4(*(undefined4 *)(param_1 + 0x34));
      FUN_0c1b05d8(param_1,apiStack_40,param_3 + 1);
      *(int *)(*(int *)(param_1 + 0x34) + 0x60) = *(int *)(*(int *)(param_1 + 0x34) + 0x60) + 1;
      goto LAB_0c1b067a;
    }
    if (*(int *)(param_1 + 0x10) == 0x3d) {
      FUN_0c1ac8b4(param_1);
      FUN_0c1afc98(param_1,apiStack_40,0);
      iVar7 = 1;
      if (*(int *)(param_1 + 0x10) == 0x2c) {
        do {
          FUN_0c1ac8b4(param_1);
          FUN_0c1a28fc(*(undefined4 *)(param_1 + 0x30),apiStack_40);
          FUN_0c1afc98(param_1,apiStack_40,0);
          iVar7 = iVar7 + 1;
        } while (*(int *)(param_1 + 0x10) == 0x2c);
        iVar9 = *(int *)(param_1 + 0x30);
        if (param_3 == iVar7) goto LAB_0c1b06da;
      }
      else {
        iVar9 = *(int *)(param_1 + 0x30);
        if (param_3 == 1) {
LAB_0c1b06da:
          FUN_0c1a2684(iVar9,apiStack_40);
          FUN_0c1a3850(*(undefined4 *)(param_1 + 0x30),piVar8,apiStack_40);
          return;
        }
      }
      param_3 = param_3 - iVar7;
      if (((uint)apiStack_40[0] & 0xff) - 0x12 < 2) {
        FUN_0c1a2624(iVar9,apiStack_40,param_3 + 1U & ~((int)(param_3 + 1U) >> 0x1f));
        if (0 < param_3) goto LAB_0c1b0782;
        cVar4 = *(char *)(iVar9 + 0x34);
      }
      else {
        if (((uint)apiStack_40[0] & 0xff) != 0) {
          FUN_0c1a28fc(iVar9,apiStack_40);
        }
        cVar4 = *(char *)(iVar9 + 0x34);
        if (0 < param_3) {
          FUN_0c1a1cc8(iVar9,cVar4,param_3);
LAB_0c1b0782:
          FUN_0c1a1f58(iVar9,param_3);
          goto LAB_0c1b067a;
        }
      }
      *(char *)(iVar9 + 0x34) = cVar4 + (char)param_3;
LAB_0c1b067a:
      auStack_38[0] = *(byte *)(*(int *)(param_1 + 0x30) + 0x34) - 1;
      uStack_30 = 0xffffffffffffffff;
      apiStack_40[0] = (int *)CONCAT31(apiStack_40[0]._1_3_,8);
      FUN_0c1a3850(*(int *)(param_1 + 0x30),piVar8,apiStack_40);
      return;
    }
  }
  else {
    FUN_0c1ac7e8(param_1,0x2cbbd6cc);
  }
  FUN_0c1adfcc(unaff_r4,0x3d);
LAB_0c1b0810:
  uVar3 = FUN_0c1adc20(*(undefined4 *)(unaff_r4 + 0x34),0x2cbbd77c,piVar5 + 4);
  FUN_0c1a18c4(unaff_r4,uVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


