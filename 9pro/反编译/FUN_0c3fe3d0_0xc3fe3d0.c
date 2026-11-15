//  @ 0xc3fe3d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fe3d0(char *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  int iVar4;
  int iVar5;
  int unaff_r7;
  undefined4 *puVar6;
  char in_NG;
  
  while( true ) {
    if (in_NG != '\0') {
      param_4 = unaff_r5[1];
      unaff_r7 = unaff_r5[3] + -0xef;
      unaff_r5 = (undefined4 *)unaff_r5[2];
    }
    puVar6 = (undefined4 *)((uint)param_1 & 0xe9000000);
    pcVar2 = (char *)((int)param_1 >> 0x20);
    *pcVar2 = (char)((int)param_1 >> 0x1f);
    cVar1 = *(char *)(puVar6[0x99] * 2);
    if (unaff_r7 - 0x55bU < 0xc2) break;
    *(short *)((int)(puVar6 + 0x6e) * 2) = (short)unaff_r5;
    puVar6[0xa5] = unaff_r7 + -0x557;
    unaff_r5 = puVar6 + 0x6b;
    if (SBORROW4(unaff_r7 + -0x61c,0xe2)) {
      *(uint *)(pcVar2 + 0x48) = param_4 + 0x99;
      iVar4 = puVar6[0x5b];
      uVar3 = puVar6[0x5f];
      iVar5 = puVar6[0x60];
      *(int *)(puVar6[0x5d] + 0x14) = iVar5;
      *puVar6 = pcVar2;
      *(short *)(iVar5 + -0x1a5) = (short)uVar3;
      *(char *)(iVar4 + 0xc) = (char)uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *puVar6 = pcVar2;
    iVar4 = puVar6[0x22];
    param_4 = (uint)*(byte *)(iVar4 + 0x1e);
    **(uint **)((int)unaff_r5 + param_4) = param_4;
    unaff_r7 = iVar4 + cVar1 + -0x164;
    in_NG = unaff_r7 < 0;
    param_1 = pcVar2;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


