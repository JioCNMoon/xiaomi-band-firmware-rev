// FUN_0c0f5918 @ 0xc0f5918  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c0f57c0) */
/* WARNING: Removing unreachable block (ram,0x0c0f57c4) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

ulonglong FUN_0c0f5918(undefined4 *****param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *unaff_r4;
  int unaff_r5;
  uint uVar7;
  int unaff_r6;
  int unaff_r7;
  int unaff_r11;
  undefined4 *****pppppuVar8;
  bool bVar9;
  undefined4 in_cr3;
  undefined4 in_cr11;
  undefined4 in_d27;
  undefined4 in_d28;
  undefined4 in_d29;
  undefined4 in_d30;
  ulonglong in_stack_0000027c;
  undefined4 ****ppppuStack_34;
  uint uStack_30;
  int *piStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 ****ppppuStack_18;
  uint uStack_14;
  
  uStack_14 = param_2;
  pppppuVar8 = &ppppuStack_18;
  ppppuStack_18 = param_1;
  iVar4 = (unaff_r6 + -0x13c) * 0x200;
  software_bkpt(0xc3);
  if (iVar4 == 0) {
    *(char *)(unaff_r6 + -0x219) = (char)&stack0x000002dc;
    software_bkpt(0x9c);
    return CONCAT44(param_1,param_1);
  }
  *unaff_r4 = iVar4;
  unaff_r4[1] = (int)&stack0x000002dc;
  unaff_r4[2] = (int)unaff_r4;
  unaff_r4[3] = unaff_r5 + -0x87;
  unaff_r4[4] = unaff_r6 + -0x13c;
  software_bkpt(8);
  if (SBORROW4(unaff_r5,0x87)) {
    software_bkpt(0x43);
    software_bkpt(0x85);
    software_bkpt(0x20);
    *(undefined4 ******)((int)&uStack_14 + param_3) = param_1;
    software_bkpt(0x1f);
    if (unaff_r7 != 0) {
      return in_stack_0000027c;
    }
    software_bkpt(0x85);
    software_bkpt(0x8d);
    software_bkpt(0xaa);
    *(undefined2 *)(&UNK_0c0f5a56 + (byte)in_stack_0000027c) = 0;
    iVar2 = iRam181eb648;
    software_bkpt(0xcc);
    software_bkpt(9);
    *(undefined2 *)((iVar4 >> 0x13) * 2) = 0x25;
    return CONCAT44(*(undefined4 *)(iVar2 + -0xcf),iVar4);
  }
  puVar3 = (undefined *)(uint)*(byte *)((int)param_1 + 0xf);
  puStack_28 = (undefined4 *)(unaff_r6 - 0x1cbU >> 0x1b);
  software_bkpt(0x62);
  if (iVar4 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x27,0xc0f5844);
    (*pcVar1)();
  }
  uStack_20 = (int)puStack_28 << 0xb;
  uVar7 = unaff_r6 - 0x1d0;
  ppppuStack_34 = (undefined4 *****)0x0;
  piVar6 = unaff_r4;
  if (-1 < (int)uVar7) {
    return ZEXT48(param_1);
  }
LAB_0c0f575e:
  puStack_24 = (undefined4 *)(uVar7 - 0x27);
  piVar5 = (int *)&stack0x000002dc;
  switch(uVar7 + 0xc0f573d) {
  case 0xc0f56a8:
    goto code_r0x0c0f56a8;
  case 0xc0f56aa:
    goto code_r0x0c0f56aa;
  case 0xc0f56ac:
    goto code_r0x0c0f56ac;
  case 0xc0f56ae:
    goto code_r0x0c0f56ae;
  case 0xc0f56b0:
    goto code_r0x0c0f56b0;
  case 0xc0f56b2:
    software_hlt(3);
  case 0xc0f56b4:
    goto code_r0x0c0f56b4;
  case 0xc0f56b6:
    goto code_r0x0c0f56b6;
  case 0xc0f56b8:
  case 0xc0f56ba:
    pppppuVar8 = (undefined4 *****)&stack0xfffffff4;
    param_3 = param_2;
    piVar5 = unaff_r4;
code_r0x0c0f56bc:
    piVar6[9] = (int)piVar5;
code_r0x0c0f56be:
    software_bkpt(3);
code_r0x0c0f56c0:
    coprocessor_loadlong(0xd,in_cr3,param_3 - 0x3cc);
    break;
  case 0xc0f56bc:
    goto code_r0x0c0f56bc;
  case 0xc0f56be:
    goto code_r0x0c0f56be;
  case 0xc0f56c0:
    goto code_r0x0c0f56c0;
  case 0xc0f56c2:
    break;
  case 0xc0f56c6:
    goto code_r0x0c0f56c6;
  case 0xc0f56c8:
    goto code_r0x0c0f56c8;
  case 0xc0f56ca:
    goto code_r0x0c0f56ca;
  case 0xc0f56cc:
    goto code_r0x0c0f56cc;
  case 0xc0f56ce:
    goto code_r0x0c0f56ce;
  case 0xc0f56d0:
    goto code_r0x0c0f56d0;
  case 0xc0f56d2:
    goto code_r0x0c0f56d2;
  case 0xc0f56d4:
    goto code_r0x0c0f56d4;
  case 0xc0f56d6:
    goto code_r0x0c0f56d6;
  case 0xc0f56d8:
    goto code_r0x0c0f56d8;
  case 0xc0f56da:
    goto code_r0x0c0f56da;
  case 0xc0f56dc:
    goto code_r0x0c0f56dc;
  case 0xc0f56de:
    goto code_r0x0c0f56de;
  case 0xc0f56e0:
  case 0xc0f56e2:
    return CONCAT44(ppppuStack_34,puVar3);
  case 0xc0f56e4:
    puVar3 = (undefined *)((uint)puStack_24 >> 9);
  case 0xc0f56e6:
code_r0x0c0f56e8:
code_r0x0c0f56ea:
    return CONCAT44(ppppuStack_34,puVar3);
  case 0xc0f56e8:
    goto code_r0x0c0f56e8;
  case 0xc0f56ea:
    goto code_r0x0c0f56ea;
  case 0xc0f56ec:
  case 0xc0f56ee:
    software_bkpt(0x4d);
code_r0x0c0f56f0:
code_r0x0c0f56f2:
code_r0x0c0f56f4:
code_r0x0c0f56f6:
code_r0x0c0f56f8:
code_r0x0c0f56fa:
    software_bkpt(0x6b);
code_r0x0c0f56fc:
code_r0x0c0f56fe:
    return CONCAT44(param_2,param_1);
  case 0xc0f56f0:
    goto code_r0x0c0f56f0;
  case 0xc0f56f2:
    goto code_r0x0c0f56f2;
  case 0xc0f56f4:
    goto code_r0x0c0f56f4;
  case 0xc0f56f6:
    goto code_r0x0c0f56f6;
  case 0xc0f56f8:
    goto code_r0x0c0f56f8;
  case 0xc0f56fa:
    goto code_r0x0c0f56fa;
  case 0xc0f56fc:
    goto code_r0x0c0f56fc;
  case 0xc0f56fe:
    goto code_r0x0c0f56fe;
  case 0xc0f5700:
    software_bkpt(0xa9);
  case 0xc0f5702:
    puStack_24 = (undefined4 *)(uVar7 - 0xca);
code_r0x0c0f5704:
    bVar9 = (int)puStack_24 < 0;
    register0x00000054 = (BADSPACEBASE *)pppppuVar8;
    if (bVar9) {
code_r0x0c0f5706:
      return CONCAT44(ppppuStack_34,param_1);
    }
    goto code_r0x0c0f5782;
  case 0xc0f5704:
    goto code_r0x0c0f5704;
  case 0xc0f5706:
    goto code_r0x0c0f5706;
  case 0xc0f5708:
    *puStack_24 = in_d27;
    *(undefined4 *)(uVar7 - 0x23) = in_d28;
    *(undefined4 *)(uVar7 - 0x1f) = in_d29;
    *(undefined4 *)(uVar7 - 0x1b) = in_d30;
    puStack_24 = (undefined4 *)((int)puStack_24 + unaff_r11);
  case 0xc0f570c:
code_r0x0c0f570c:
    *(int **)((int)piVar6 + (int)puStack_24) = piVar6;
code_r0x0c0f570e:
code_r0x0c0f5710:
code_r0x0c0f5712:
    return CONCAT44(param_2,param_1);
  case 0xc0f570a:
    if ((int *)&stack0x000002dc == (int *)0x0) goto code_r0x0c0f570c;
    software_bkpt(0xf4);
    puVar3 = (undefined *)*puStack_28;
    ppppuStack_34 = (undefined4 ****)puStack_28[1];
    piVar6 = (int *)puStack_28[2];
    uStack_20 = puStack_28[4];
    puStack_28 = (undefined4 *)(puStack_28[3] + -0xd);
    uVar7 = (uint)*(byte *)((int)ppppuStack_34 + param_3);
    goto LAB_0c0f575e;
  case 0xc0f570e:
    goto code_r0x0c0f570e;
  case 0xc0f5710:
    goto code_r0x0c0f5710;
  case 0xc0f5712:
    goto code_r0x0c0f5712;
  case 0xc0f5714:
  case 0xc0f5716:
code_r0x0c0f5718:
    goto code_r0x0c0f571a;
  case 0xc0f5718:
    goto code_r0x0c0f5718;
  case 0xc0f571a:
    goto code_r0x0c0f571a;
  case 0xc0f571c:
    goto code_r0x0c0f571c;
  case 0xc0f571e:
    goto code_r0x0c0f571e;
  case 0xc0f5720:
    goto code_r0x0c0f5720;
  case 0xc0f5722:
    goto code_r0x0c0f5722;
  case 0xc0f5724:
  case 0xc0f5726:
    software_bkpt(0x71);
code_r0x0c0f5728:
code_r0x0c0f572a:
    return CONCAT44(param_2,param_1);
  case 0xc0f5728:
    goto code_r0x0c0f5728;
  case 0xc0f572a:
    goto code_r0x0c0f572a;
  case 0xc0f572c:
    *(undefined **)(puVar3 + (int)puStack_28) = puVar3;
  case 0xc0f572e:
code_r0x0c0f5730:
    param_3 = 0xc9;
code_r0x0c0f5732:
    software_bkpt(0x5d);
FUN_0c0f5734:
    piStack_2c = (int *)&stack0x000002dc;
    uStack_30 = param_3;
    pppppuVar8 = &ppppuStack_34;
code_r0x0c0f5736:
    puStack_24 = (undefined4 *)(uVar7 - 0xe7);
code_r0x0c0f5738:
code_r0x0c0f573a:
    software_bkpt(0x3d);
code_r0x0c0f573c:
    *(uint *)param_3 = param_3;
    *(int **)(param_3 + 4) = piVar6;
    *(undefined4 **)(param_3 + 8) = puStack_28;
    *(undefined4 **)(param_3 + 0xc) = puStack_24;
    *(uint *)(param_3 + 0x10) = uStack_20;
    return CONCAT44(*pppppuVar8,puVar3);
  case 0xc0f5730:
    goto code_r0x0c0f5730;
  case 0xc0f5732:
    goto code_r0x0c0f5732;
  case 0xc0f5734:
    goto FUN_0c0f5734;
  case 0xc0f5736:
    goto code_r0x0c0f5736;
  case 0xc0f5738:
    goto code_r0x0c0f5738;
  case 0xc0f573a:
    goto code_r0x0c0f573a;
  case 0xc0f573c:
    goto code_r0x0c0f573c;
  }
code_r0x0c0f56c6:
code_r0x0c0f56c8:
  puVar3 = (undefined *)(uStack_20 >> 9);
code_r0x0c0f56ca:
code_r0x0c0f56cc:
code_r0x0c0f56ce:
  software_bkpt(0x8e);
code_r0x0c0f56d0:
code_r0x0c0f56d2:
  software_bkpt(0xc1);
code_r0x0c0f56d4:
  puStack_28 = (undefined4 *)((int)puVar3 >> 0x10);
code_r0x0c0f56d6:
code_r0x0c0f56d8:
  *(short *)((int)puStack_28 + 10) = (short)uStack_20;
code_r0x0c0f56da:
code_r0x0c0f56dc:
  ppppuStack_34 = pppppuVar8 + 0x48;
code_r0x0c0f56de:
  return CONCAT44(ppppuStack_34,puVar3);
code_r0x0c0f56a8:
  if (!SBORROW4(uVar7,0x27)) {
code_r0x0c0f56aa:
code_r0x0c0f56ac:
    ppppuStack_34 = (undefined4 ****)&UNK_0c0f57e4;
code_r0x0c0f56ae:
    software_bkpt(0x93);
code_r0x0c0f56b0:
    coprocessor_loadlong(10,in_cr11,puVar3 + -0x20c);
code_r0x0c0f56b4:
code_r0x0c0f56b6:
    return CONCAT44(ppppuStack_34,puVar3);
  }
  software_bkpt(0xc2);
  WaitForEvent();
  bVar9 = ((int)puStack_24 - (int)puVar3) * 0x20000 < 0;
  unaff_r4[0xe] = unaff_r7;
  ppppuStack_34 = param_1;
code_r0x0c0f5782:
  software_bkpt(0x50);
  puVar3 = &UNK_0c0f5b6c;
  software_bkpt(0x8f);
  pppppuVar8 = (undefined4 *****)register0x00000054;
  if (!bVar9) {
    software_bkpt(0x80);
    return CONCAT44(*(undefined4 *)((int)ppppuStack_34 >> 5),*(undefined4 *)register0x00000054);
  }
code_r0x0c0f571a:
code_r0x0c0f571c:
code_r0x0c0f571e:
code_r0x0c0f5720:
code_r0x0c0f5722:
  return CONCAT44(*pppppuVar8,puVar3);
}


