// FUN_0c02fdf8 @ 0xc02fdf8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c02fca0) */
/* WARNING: Removing unreachable block (ram,0x0c02fca4) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

ulonglong FUN_0c02fdf8(undefined4 *****param_1,uint param_2,uint param_3)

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
    *(undefined2 *)(&UNK_0c02ff36 + (byte)in_stack_0000027c) = 0;
    iVar2 = iRam18060008;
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
    pcVar1 = (code *)software_udf(0x27,0xc02fd24);
    (*pcVar1)();
  }
  uStack_20 = (int)puStack_28 << 0xb;
  uVar7 = unaff_r6 - 0x1d0;
  ppppuStack_34 = (undefined4 *****)0x0;
  piVar6 = unaff_r4;
  if (-1 < (int)uVar7) {
    return ZEXT48(param_1);
  }
LAB_0c02fc3e:
  puStack_24 = (undefined4 *)(uVar7 - 0x27);
  piVar5 = (int *)&stack0x000002dc;
  switch(uVar7 + 0xc02fc1d) {
  case 0xc02fb88:
    goto code_r0x0c02fb88;
  case 0xc02fb8a:
    goto code_r0x0c02fb8a;
  case 0xc02fb8c:
    goto code_r0x0c02fb8c;
  case 0xc02fb8e:
    goto code_r0x0c02fb8e;
  case 0xc02fb90:
    goto code_r0x0c02fb90;
  case 0xc02fb92:
    software_hlt(3);
  case 0xc02fb94:
    goto code_r0x0c02fb94;
  case 0xc02fb96:
    goto code_r0x0c02fb96;
  case 0xc02fb98:
  case 0xc02fb9a:
    pppppuVar8 = (undefined4 *****)&stack0xfffffff4;
    param_3 = param_2;
    piVar5 = unaff_r4;
code_r0x0c02fb9c:
    piVar6[9] = (int)piVar5;
code_r0x0c02fb9e:
    software_bkpt(3);
code_r0x0c02fba0:
    coprocessor_loadlong(0xd,in_cr3,param_3 - 0x3cc);
    break;
  case 0xc02fb9c:
    goto code_r0x0c02fb9c;
  case 0xc02fb9e:
    goto code_r0x0c02fb9e;
  case 0xc02fba0:
    goto code_r0x0c02fba0;
  case 0xc02fba2:
    break;
  case 0xc02fba6:
    goto code_r0x0c02fba6;
  case 0xc02fba8:
    goto code_r0x0c02fba8;
  case 0xc02fbaa:
    goto code_r0x0c02fbaa;
  case 0xc02fbac:
    goto code_r0x0c02fbac;
  case 0xc02fbae:
    goto code_r0x0c02fbae;
  case 0xc02fbb0:
    goto code_r0x0c02fbb0;
  case 0xc02fbb2:
    goto code_r0x0c02fbb2;
  case 0xc02fbb4:
    goto code_r0x0c02fbb4;
  case 0xc02fbb6:
    goto code_r0x0c02fbb6;
  case 0xc02fbb8:
    goto code_r0x0c02fbb8;
  case 0xc02fbba:
    goto code_r0x0c02fbba;
  case 0xc02fbbc:
    goto code_r0x0c02fbbc;
  case 0xc02fbbe:
    goto code_r0x0c02fbbe;
  case 0xc02fbc0:
  case 0xc02fbc2:
    return CONCAT44(ppppuStack_34,puVar3);
  case 0xc02fbc4:
    puVar3 = (undefined *)((uint)puStack_24 >> 9);
  case 0xc02fbc6:
code_r0x0c02fbc8:
code_r0x0c02fbca:
    return CONCAT44(ppppuStack_34,puVar3);
  case 0xc02fbc8:
    goto code_r0x0c02fbc8;
  case 0xc02fbca:
    goto code_r0x0c02fbca;
  case 0xc02fbcc:
  case 0xc02fbce:
    software_bkpt(0x4d);
code_r0x0c02fbd0:
code_r0x0c02fbd2:
code_r0x0c02fbd4:
code_r0x0c02fbd6:
code_r0x0c02fbd8:
code_r0x0c02fbda:
    software_bkpt(0x6b);
code_r0x0c02fbdc:
code_r0x0c02fbde:
    return CONCAT44(param_2,param_1);
  case 0xc02fbd0:
    goto code_r0x0c02fbd0;
  case 0xc02fbd2:
    goto code_r0x0c02fbd2;
  case 0xc02fbd4:
    goto code_r0x0c02fbd4;
  case 0xc02fbd6:
    goto code_r0x0c02fbd6;
  case 0xc02fbd8:
    goto code_r0x0c02fbd8;
  case 0xc02fbda:
    goto code_r0x0c02fbda;
  case 0xc02fbdc:
    goto code_r0x0c02fbdc;
  case 0xc02fbde:
    goto code_r0x0c02fbde;
  case 0xc02fbe0:
    software_bkpt(0xa9);
  case 0xc02fbe2:
    puStack_24 = (undefined4 *)(uVar7 - 0xca);
code_r0x0c02fbe4:
    bVar9 = (int)puStack_24 < 0;
    register0x00000054 = (BADSPACEBASE *)pppppuVar8;
    if (bVar9) {
code_r0x0c02fbe6:
      return CONCAT44(ppppuStack_34,param_1);
    }
    goto code_r0x0c02fc62;
  case 0xc02fbe4:
    goto code_r0x0c02fbe4;
  case 0xc02fbe6:
    goto code_r0x0c02fbe6;
  case 0xc02fbe8:
    *puStack_24 = in_d27;
    *(undefined4 *)(uVar7 - 0x23) = in_d28;
    *(undefined4 *)(uVar7 - 0x1f) = in_d29;
    *(undefined4 *)(uVar7 - 0x1b) = in_d30;
    puStack_24 = (undefined4 *)((int)puStack_24 + unaff_r11);
  case 0xc02fbec:
code_r0x0c02fbec:
    *(int **)((int)piVar6 + (int)puStack_24) = piVar6;
code_r0x0c02fbee:
code_r0x0c02fbf0:
code_r0x0c02fbf2:
    return CONCAT44(param_2,param_1);
  case 0xc02fbea:
    if ((int *)&stack0x000002dc == (int *)0x0) goto code_r0x0c02fbec;
    software_bkpt(0xf4);
    puVar3 = (undefined *)*puStack_28;
    ppppuStack_34 = (undefined4 ****)puStack_28[1];
    piVar6 = (int *)puStack_28[2];
    uStack_20 = puStack_28[4];
    puStack_28 = (undefined4 *)(puStack_28[3] + -0xd);
    uVar7 = (uint)*(byte *)((int)ppppuStack_34 + param_3);
    goto LAB_0c02fc3e;
  case 0xc02fbee:
    goto code_r0x0c02fbee;
  case 0xc02fbf0:
    goto code_r0x0c02fbf0;
  case 0xc02fbf2:
    goto code_r0x0c02fbf2;
  case 0xc02fbf4:
  case 0xc02fbf6:
code_r0x0c02fbf8:
    goto code_r0x0c02fbfa;
  case 0xc02fbf8:
    goto code_r0x0c02fbf8;
  case 0xc02fbfa:
    goto code_r0x0c02fbfa;
  case 0xc02fbfc:
    goto code_r0x0c02fbfc;
  case 0xc02fbfe:
    goto code_r0x0c02fbfe;
  case 0xc02fc00:
    goto code_r0x0c02fc00;
  case 0xc02fc02:
    goto code_r0x0c02fc02;
  case 0xc02fc04:
  case 0xc02fc06:
    software_bkpt(0x71);
code_r0x0c02fc08:
code_r0x0c02fc0a:
    return CONCAT44(param_2,param_1);
  case 0xc02fc08:
    goto code_r0x0c02fc08;
  case 0xc02fc0a:
    goto code_r0x0c02fc0a;
  case 0xc02fc0c:
    *(undefined **)(puVar3 + (int)puStack_28) = puVar3;
  case 0xc02fc0e:
code_r0x0c02fc10:
    param_3 = 0xc9;
code_r0x0c02fc12:
    software_bkpt(0x5d);
FUN_0c02fc14:
    piStack_2c = (int *)&stack0x000002dc;
    uStack_30 = param_3;
    pppppuVar8 = &ppppuStack_34;
code_r0x0c02fc16:
    puStack_24 = (undefined4 *)(uVar7 - 0xe7);
code_r0x0c02fc18:
code_r0x0c02fc1a:
    software_bkpt(0x3d);
code_r0x0c02fc1c:
    *(uint *)param_3 = param_3;
    *(int **)(param_3 + 4) = piVar6;
    *(undefined4 **)(param_3 + 8) = puStack_28;
    *(undefined4 **)(param_3 + 0xc) = puStack_24;
    *(uint *)(param_3 + 0x10) = uStack_20;
    return CONCAT44(*pppppuVar8,puVar3);
  case 0xc02fc10:
    goto code_r0x0c02fc10;
  case 0xc02fc12:
    goto code_r0x0c02fc12;
  case 0xc02fc14:
    goto FUN_0c02fc14;
  case 0xc02fc16:
    goto code_r0x0c02fc16;
  case 0xc02fc18:
    goto code_r0x0c02fc18;
  case 0xc02fc1a:
    goto code_r0x0c02fc1a;
  case 0xc02fc1c:
    goto code_r0x0c02fc1c;
  }
code_r0x0c02fba6:
code_r0x0c02fba8:
  puVar3 = (undefined *)(uStack_20 >> 9);
code_r0x0c02fbaa:
code_r0x0c02fbac:
code_r0x0c02fbae:
  software_bkpt(0x8e);
code_r0x0c02fbb0:
code_r0x0c02fbb2:
  software_bkpt(0xc1);
code_r0x0c02fbb4:
  puStack_28 = (undefined4 *)((int)puVar3 >> 0x10);
code_r0x0c02fbb6:
code_r0x0c02fbb8:
  *(short *)((int)puStack_28 + 10) = (short)uStack_20;
code_r0x0c02fbba:
code_r0x0c02fbbc:
  ppppuStack_34 = pppppuVar8 + 0x48;
code_r0x0c02fbbe:
  return CONCAT44(ppppuStack_34,puVar3);
code_r0x0c02fb88:
  if (!SBORROW4(uVar7,0x27)) {
code_r0x0c02fb8a:
code_r0x0c02fb8c:
    ppppuStack_34 = (undefined4 ****)&UNK_0c02fcc4;
code_r0x0c02fb8e:
    software_bkpt(0x93);
code_r0x0c02fb90:
    coprocessor_loadlong(10,in_cr11,puVar3 + -0x20c);
code_r0x0c02fb94:
code_r0x0c02fb96:
    return CONCAT44(ppppuStack_34,puVar3);
  }
  software_bkpt(0xc2);
  WaitForEvent();
  bVar9 = ((int)puStack_24 - (int)puVar3) * 0x20000 < 0;
  unaff_r4[0xe] = unaff_r7;
  ppppuStack_34 = param_1;
code_r0x0c02fc62:
  software_bkpt(0x50);
  puVar3 = &UNK_0c03004c;
  software_bkpt(0x8f);
  pppppuVar8 = (undefined4 *****)register0x00000054;
  if (!bVar9) {
    software_bkpt(0x80);
    return CONCAT44(*(undefined4 *)((int)ppppuStack_34 >> 5),*(undefined4 *)register0x00000054);
  }
code_r0x0c02fbfa:
code_r0x0c02fbfc:
code_r0x0c02fbfe:
code_r0x0c02fc00:
code_r0x0c02fc02:
  return CONCAT44(*pppppuVar8,puVar3);
}


