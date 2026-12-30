// optimization_content_label @ 0xc049e08  (FUN_0c3a2658)

undefined4 optimization_content_label(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar4 = *(int *)(param_1 + 0x20);
    iVar9 = 0;
    while (iVar6 = iVar4, iVar6 != 0) {
      iVar9 = iVar6;
      iVar4 = *(int *)(iVar6 + 0x1c);
    }
    if (iVar9 != 0) {
      *(undefined1 *)(iVar9 + 0x18) = 1;
    }
    *(int *)(param_1 + 0x24) = iVar9;
  }
  pcVar13 = *(char **)(param_1 + 0x24);
  if (pcVar13 == (char *)0x0) {
    return 0;
  }
  uVar10 = (uint)*(byte *)(param_1 + 0x28);
  piVar7 = (int *)0x200f8a44;
  if (*pcVar13 == '\x01') {
    if (uVar10 != 1) goto LAB_0c049e98;
    iRam200f8a44 = 0;
    if (*(int *)(pcVar13 + 0x10) != 0) {
      func_0x0c04ab30();
      iVar4 = func_0x0c001ecc(*(undefined1 *)(param_1 + 1),
                              *(int *)(pcVar13 + 0xc) + *(int *)(pcVar13 + 4),
                              *(int *)(pcVar13 + 0x14) + *(int *)(pcVar13 + 0xc),
                              *(undefined4 *)(pcVar13 + 0x10),0);
      func_0x0c04ab32();
      if (iVar4 != 0) {
        if (iVar4 != 1) {
          uVar11 = 0x8de;
          func_0x0c026cd0(0x13,0x200c32a9,0x200c329c,0x8de,iVar4);
          uVar5 = 0x8de;
          goto LAB_0c049e92;
        }
        goto LAB_0c049e6a;
      }
    }
LAB_0c049f94:
    *(undefined1 *)(param_1 + 0x28) = 1;
    pcVar12 = *(char **)(param_1 + 0x20);
    pcVar3 = pcVar12;
    pcVar2 = pcVar12;
    while (pcVar1 = pcVar3, pcVar1 != (char *)0x0) {
      if (pcVar13 == pcVar1) {
        if (pcVar1 == pcVar12) {
          *(undefined4 *)(param_1 + 0x20) = 0;
        }
        if (pcVar1 != pcVar12) {
          pcVar2[0x1c] = '\0';
          pcVar2[0x1d] = '\0';
          pcVar2[0x1e] = '\0';
          pcVar2[0x1f] = '\0';
        }
        if (*(int *)(pcVar1 + 0x14) != 0) {
          estimate_content_label(*(undefined1 *)(param_1 + 1));
        }
        estimate_content_label(*(undefined1 *)(param_1 + 1),pcVar1);
        break;
      }
      pcVar2 = pcVar1;
      pcVar3 = *(char **)(pcVar1 + 0x1c);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  else {
    if (uVar10 == 1) {
      iRam200f8a44 = 0;
      func_0x0c04ab30();
      iVar4 = func_0x0c001da4(*(undefined1 *)(param_1 + 1),*(undefined4 *)(pcVar13 + 4),
                              *(undefined4 *)(pcVar13 + 8),0);
      func_0x0c04ab32();
      if (iVar4 == 0) goto LAB_0c049f94;
      if (iVar4 != 1) {
        uVar11 = 0x91e;
        func_0x0c026cd0(0x13,0x200c3343,0x200c329c,0x91e,iVar4);
        uVar5 = 0x91e;
        goto LAB_0c049e92;
      }
LAB_0c049f1e:
      uVar8 = 6;
    }
    else {
      if (uVar10 == 6) {
        iRam200f8a44 = iRam200f8a44 + 1;
        func_0x0c04ab30();
        iVar4 = func_0x0c001e30(*(undefined1 *)(param_1 + 1),0);
        func_0x0c04ab32();
        if (iVar4 == 0) goto LAB_0c049f94;
        if (iVar4 == 1) goto LAB_0c049f1e;
        param_3 = *(undefined4 *)(pcVar13 + 8);
        param_2 = *(int *)(pcVar13 + 4);
        uVar11 = 0x936;
        func_0x0c026cd0(0x15,0x200c3379,0x200c329c,0x936,iVar4,param_2,param_3);
        uVar5 = 0x936;
      }
      else {
        uVar11 = 0x93c;
        func_0x0c026cd0(0x13,0x200c331a,0x200c329c,0x93c,uVar10,param_2,param_3,param_4);
        uVar5 = 0x93c;
      }
LAB_0c049e92:
      while( true ) {
        while( true ) {
          piVar7 = (int *)0x200c3264;
          func_0x0c04ced4(0x200c329c,uVar5);
          uVar10 = uVar11;
LAB_0c049e98:
          if (uVar10 == 3) break;
          uVar11 = 0x8fc;
          func_0x0c026cd0(0x13,0x200c331a,0x200c329c,0x8fc,uVar10,param_2,param_3,param_4);
          uVar5 = 0x8fc;
        }
        *piVar7 = *piVar7 + 1;
        func_0x0c04ab30();
        iVar4 = func_0x0c001f68(*(undefined1 *)(param_1 + 1),0);
        func_0x0c04ab32();
        if (iVar4 == 0) goto LAB_0c049f94;
        if (iVar4 == 1) break;
        param_3 = *(undefined4 *)(pcVar13 + 0x10);
        param_2 = *(int *)(pcVar13 + 4) + *(int *)(pcVar13 + 0xc);
        uVar11 = 0x8f5;
        func_0x0c026cd0(0x15,0x200c32df,0x200c329c,0x8f5,iVar4,param_2,param_3,param_4);
        uVar5 = 0x8f5;
      }
LAB_0c049e6a:
      uVar8 = 3;
    }
    *(undefined1 *)(param_1 + 0x28) = uVar8;
  }
  return 1;
}


