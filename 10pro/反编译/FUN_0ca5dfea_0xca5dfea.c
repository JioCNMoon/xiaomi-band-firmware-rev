// FUN_0ca5dfea @ 0xca5dfea  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca5dfea(undefined4 param_1,ushort *param_2,int param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  int *unaff_r5;
  int *unaff_r6;
  int iVar7;
  undefined4 *unaff_r7;
  int iVar8;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr12;
  
  bVar1 = *(byte *)((int)unaff_r7 + 0x1f);
  *(int *)(uint)bVar1 = param_4;
  ((int *)(uint)bVar1)[1] = (int)unaff_r5;
  piVar6 = (int *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
  *piVar6 = param_3;
  piVar6[1] = param_4;
  piVar6[2] = (int)unaff_r5;
  piVar6[3] = (int)unaff_r6;
  piVar6[4] = (int)unaff_r7;
  piVar6 = piVar6 + 5;
  bVar1 = *(byte *)((int)unaff_r6 + 0x1f);
LAB_0ca5dff8:
  param_2[0x10] = (ushort)bVar1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *unaff_r5 = param_4;
  unaff_r5[1] = (int)piVar6;
  unaff_r5[2] = (int)unaff_r5;
  unaff_r5[3] = (int)unaff_r6;
  unaff_r5[4] = (int)unaff_r7;
  bVar1 = *(byte *)((int)unaff_r7 + 0x1f);
  *unaff_r6 = param_3;
  unaff_r6[1] = param_4;
  unaff_r6[2] = (uint)bVar1;
  unaff_r6[3] = (int)unaff_r6;
  *unaff_r7 = unaff_r5;
  unaff_r7[1] = param_4;
  unaff_r7[2] = unaff_r6;
  puVar4 = param_2;
  do {
    *(short *)(param_3 + 4) = (short)*(undefined4 *)(*(byte *)((int)unaff_r6 + 0x1f) + 0x10);
    piVar6 = *(int **)(puVar4 + 2);
    param_2 = puVar4 + 8;
    *(short *)(param_3 + 4) = (short)*(undefined4 *)(puVar4 + 6);
    iVar7 = *piVar6;
    iVar8 = piVar6[1];
    sVar2 = (short)iVar8;
    *(short *)(param_3 + 4) = sVar2;
    iVar5 = *(int *)(iVar7 + 4);
    puVar4[0x18] = (ushort)*(byte *)(iVar7 + 0x2f);
    *(short *)(iVar5 + 4) = sVar2;
    iVar5 = **(int **)(iVar7 + 0x14);
    puVar4[0x18] = (ushort)*(undefined4 *)(*(int **)(iVar7 + 0x14))[2];
    *(short *)(iVar5 + 4) = sVar2 + 8;
    *param_2 = (ushort)*(byte *)(*(int *)(iVar8 + 0xc) + 0x1f);
    *(short *)(iVar5 + 4) = sVar2 + 0x10;
    param_3 = *(int *)(iVar8 + 0x18);
    piVar6 = *(int **)(iVar8 + 0x20);
    param_4 = *piVar6;
    unaff_r5 = (int *)piVar6[2];
    unaff_r6 = (int *)piVar6[3];
    unaff_r7 = (undefined4 *)piVar6[4];
    if (unaff_r6 != (int *)0x0) {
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
      bVar1 = *(byte *)((int)unaff_r6 + 0x1f);
      piVar6 = (int *)&stack0x000002c0;
      *(undefined2 *)(param_3 + 4) = uVar3;
      if (unaff_r7 != (undefined4 *)0x0) goto LAB_0ca5dff8;
    }
    puVar4 = param_2;
    if (unaff_r6 == (int *)0x0) {
      *(short *)(param_3 + 4) = (short)((int)unaff_r5 >> 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while( true );
}


