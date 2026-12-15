// FUN_0c1b443c @ 0xc1b443c  (thumb)

void FUN_0c1b443c(int param_1,int *param_2,undefined8 *param_3,undefined4 *param_4,int param_5)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined4 uVar8;
  int *extraout_r1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar9;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar9 = 2000;
  if (param_5 == 0) goto LAB_0c1b44e8;
  do {
    iVar4 = *(int *)(*param_2 + 0x18);
    if (((iVar4 == 0) || ((*(byte *)(iVar4 + 6) & 1) != 0)) ||
       (piVar5 = (int *)FUN_0c1b2a04(iVar4,*(byte *)(iVar4 + 6) & 1,
                                     *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xa8)),
       piVar5 == (int *)0x0)) goto LAB_0c1b44d4;
    bVar1 = *(byte *)(piVar5 + 2);
    piVar3 = param_2;
    while( true ) {
      param_2 = piVar5;
      if ((bVar1 & 0xf) == 6) {
        puVar7 = *(undefined8 **)(param_1 + 0xc);
        iVar9 = *(int *)(param_1 + 0x20);
        *puVar7 = *(undefined8 *)param_2;
        *(char *)(puVar7 + 1) = (char)param_2[2];
        puVar7[2] = *(undefined8 *)piVar3;
        *(char *)(puVar7 + 3) = (char)piVar3[2];
        puVar7[4] = *param_3;
        *(undefined1 *)(puVar7 + 5) = *(undefined1 *)(param_3 + 1);
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x30;
        uVar2 = *(ushort *)(*(int *)(param_1 + 0x14) + 0x22);
        if ((uVar2 & 6) == 0) {
          FUN_0c1a6e7c();
        }
        else {
          FUN_0c1a7178(param_1,puVar7,1,uVar2 & 6,param_3,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr)
          ;
        }
        iVar4 = *(int *)(param_1 + 0xc);
        *(int *)(param_1 + 0xc) = iVar4 + -0x10;
        param_4 = (undefined4 *)((int)param_4 + (*(int *)(param_1 + 0x20) - iVar9));
        uVar8 = *(undefined4 *)(iVar4 + -0xc);
        *param_4 = *(undefined4 *)(iVar4 + -0x10);
        param_4[1] = uVar8;
        *(undefined1 *)(param_4 + 2) = *(undefined1 *)(iVar4 + -8);
        return;
      }
      if (bVar1 == 0x45) break;
      iVar9 = iVar9 + -1;
      if (iVar9 == 0) goto LAB_0c1b44cc;
      while( true ) {
        piVar5 = (int *)FUN_0c1b2a2c(param_1,param_2,0);
        bVar1 = *(byte *)(piVar5 + 2);
        piVar3 = param_2;
        if ((bVar1 & 0xf) != 0) break;
        FUN_0c1a618c(param_1,param_2,0x2cbf7584);
        param_2 = extraout_r1;
LAB_0c1b44e8:
        iVar9 = 2000;
      }
    }
    puVar6 = (undefined4 *)FUN_0c1b1fa4(*param_2,param_3);
    if ((*(byte *)(puVar6 + 2) & 0xf) != 0) {
      uVar8 = puVar6[1];
      *param_4 = *puVar6;
      param_4[1] = uVar8;
      *(undefined1 *)(param_4 + 2) = *(undefined1 *)(puVar6 + 2);
      return;
    }
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
LAB_0c1b44cc:
  FUN_0c1a6134(param_1,0x2cbbda34);
LAB_0c1b44d4:
  *(undefined1 *)(param_4 + 2) = 0;
  return;
}


