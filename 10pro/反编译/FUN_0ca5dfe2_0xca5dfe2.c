// FUN_0ca5dfe2 @ 0xca5dfe2  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca5dfe2(undefined4 param_1,ushort *param_2,int param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  int *unaff_r5;
  int *piVar7;
  int iVar8;
  undefined4 *unaff_r7;
  int iVar9;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr12;
  
  *(short *)(param_3 + 4) = (short)unaff_r7;
  piVar7 = (int *)&UNK_0ca5e368;
  bVar1 = *(byte *)((int)unaff_r7 + 0x1f);
  *(int *)(uint)bVar1 = param_4;
  ((int *)(uint)bVar1)[1] = (int)unaff_r5;
  piVar6 = (int *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
  *piVar6 = param_3;
  piVar6[1] = param_4;
  piVar6[2] = (int)unaff_r5;
  piVar6[3] = (int)&UNK_0ca5e368;
  piVar6[4] = (int)unaff_r7;
  piVar6 = piVar6 + 5;
  bVar1 = 0x7f;
LAB_0ca5dff8:
  param_2[0x10] = (ushort)bVar1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *unaff_r5 = param_4;
  unaff_r5[1] = (int)piVar6;
  unaff_r5[2] = (int)unaff_r5;
  unaff_r5[3] = (int)piVar7;
  unaff_r5[4] = (int)unaff_r7;
  bVar1 = *(byte *)((int)unaff_r7 + 0x1f);
  *piVar7 = param_3;
  piVar7[1] = param_4;
  piVar7[2] = (uint)bVar1;
  piVar7[3] = (int)piVar7;
  *unaff_r7 = unaff_r5;
  unaff_r7[1] = param_4;
  unaff_r7[2] = piVar7;
  puVar4 = param_2;
  do {
    *(short *)(param_3 + 4) = (short)*(undefined4 *)(*(byte *)((int)piVar7 + 0x1f) + 0x10);
    piVar6 = *(int **)(puVar4 + 2);
    param_2 = puVar4 + 8;
    *(short *)(param_3 + 4) = (short)*(undefined4 *)(puVar4 + 6);
    iVar8 = *piVar6;
    iVar9 = piVar6[1];
    sVar2 = (short)iVar9;
    *(short *)(param_3 + 4) = sVar2;
    iVar5 = *(int *)(iVar8 + 4);
    puVar4[0x18] = (ushort)*(byte *)(iVar8 + 0x2f);
    *(short *)(iVar5 + 4) = sVar2;
    iVar5 = **(int **)(iVar8 + 0x14);
    puVar4[0x18] = (ushort)*(undefined4 *)(*(int **)(iVar8 + 0x14))[2];
    *(short *)(iVar5 + 4) = sVar2 + 8;
    *param_2 = (ushort)*(byte *)(*(int *)(iVar9 + 0xc) + 0x1f);
    *(short *)(iVar5 + 4) = sVar2 + 0x10;
    param_3 = *(int *)(iVar9 + 0x18);
    piVar6 = *(int **)(iVar9 + 0x20);
    param_4 = *piVar6;
    unaff_r5 = (int *)piVar6[2];
    piVar7 = (int *)piVar6[3];
    unaff_r7 = (undefined4 *)piVar6[4];
    if (piVar7 != (int *)0x0) {
      uVar3 = SUB42(unaff_r7,0);
      if (unaff_r7 == (undefined4 *)0x0) {
        coprocessor_store(0xf,in_cr7,bRam0000001f - 0x3c0);
        puVar4[0x18] = 0;
        *(undefined2 *)(param_3 + 4) = uVar3;
        coprocessor_store(0xf,in_cr7,unaff_r8 + -0x3c0);
        *(undefined2 *)(param_3 + 4) = uVar3;
        coprocessor_storelong(0xf,in_cr7,&stack0x00000680);
        coprocessor_movefromRt(0xf,4,7,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar1 = *(byte *)((int)piVar7 + 0x1f);
      piVar6 = (int *)&stack0x000002c0;
      *(undefined2 *)(param_3 + 4) = uVar3;
      if (unaff_r7 != (undefined4 *)0x0) goto LAB_0ca5dff8;
    }
    puVar4 = param_2;
    if (piVar7 == (int *)0x0) {
      *(short *)(param_3 + 4) = (short)((int)unaff_r5 >> 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while( true );
}


