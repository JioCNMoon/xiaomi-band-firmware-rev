// FUN_0c311c7a @ 0xc311c7a  (thumb)

char * FUN_0c311c7a(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  undefined4 uVar5;
  
  switch(param_4) {
  case 0:
    if (unaff_r5 != unaff_r4 + 1) {
      if (((unaff_r5 == unaff_r4 + 2) || (unaff_r4[1] != '?')) || (unaff_r4[2] != ':')) {
        if ((int)((uint)*(ushort *)(unaff_r6 + 0xc) << 0x1e) < 0) goto LAB_0c311cea;
        puVar2 = (undefined4 *)FUN_0c689664(0xc);
        if (puVar2 == (undefined4 *)0x0) goto code_r0x0c311dda;
        iVar3 = *(int *)(unaff_r6 + 0x24);
        iVar4 = *(int *)(unaff_r6 + 0x10) + 1;
        *(int *)(unaff_r6 + 0x10) = iVar4;
        puVar2[1] = *(undefined4 *)(iVar3 + 4);
        puVar2[2] = iVar4;
        *puVar2 = 0x2cd00788;
        goto LAB_0c311dac;
      }
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      pcVar1 = (char *)FUN_0c311768(param_1,unaff_r4 + 3);
      if ((unaff_r5 != pcVar1) && (*pcVar1 == ')')) goto LAB_0c311d10;
    }
LAB_0c311dd6:
    do {
      puVar2 = (undefined4 *)heapcheck();
code_r0x0c311dda:
      iVar3 = *(int *)(unaff_r6 + 0x24);
LAB_0c311dac:
      *(undefined4 **)(iVar3 + 4) = puVar2;
      *(undefined4 *)(unaff_r6 + 0x24) = *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 4);
LAB_0c311cea:
      *(int *)(unaff_r6 + 0x18) = *(int *)(unaff_r6 + 0x18) + 1;
      uVar5 = *(undefined4 *)(unaff_r6 + 0x10);
      pcVar1 = (char *)FUN_0c311768();
    } while ((unaff_r5 == pcVar1) || (*pcVar1 != ')'));
    if (-1 < (int)((uint)*(ushort *)(unaff_r6 + 0xc) << 0x1e)) {
      puVar2 = (undefined4 *)FUN_0c689664(0xc);
      iVar3 = *(int *)(unaff_r6 + 0x24);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = *(undefined4 *)(iVar3 + 4);
        puVar2[2] = uVar5;
        *puVar2 = 0x2cd007a0;
      }
      *(undefined4 **)(iVar3 + 4) = puVar2;
      *(undefined4 *)(unaff_r6 + 0x24) = *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 4);
    }
LAB_0c311d10:
    *(int *)(unaff_r6 + 0x18) = *(int *)(unaff_r6 + 0x18) + -1;
    return pcVar1 + 1;
  default:
    if ((0x3f < param_2) || (-1 < (int)((0x80004e1U >> (param_2 - 0x24 & 0xff)) << 0x1f))) {
      FUN_0c30dcd4();
      unaff_r4 = unaff_r4 + 1;
    }
    return unaff_r4;
  case 2:
  case 3:
  case 0x17:
    goto LAB_0c311dd6;
  case 6:
    puVar2 = (undefined4 *)FUN_0c689664(8);
    iVar3 = *(int *)(unaff_r6 + 0x24);
    if (puVar2 != (undefined4 *)0x0) {
      uVar5 = *(undefined4 *)(iVar3 + 4);
      *puVar2 = 0x2cd006ac;
      puVar2[1] = uVar5;
    }
    *(undefined4 **)(iVar3 + 4) = puVar2;
    *(undefined4 *)(unaff_r6 + 0x24) = *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 4);
    return unaff_r4 + 1;
  case 0x33:
    pcVar1 = (char *)FUN_0c3100e0();
    return pcVar1;
  case 0x34:
    pcVar1 = (char *)FUN_0c30e0c0();
    return pcVar1;
  }
}


