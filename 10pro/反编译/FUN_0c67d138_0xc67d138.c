// FUN_0c67d138 @ 0xc67d138  (thumb)

int FUN_0c67d138(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *unaff_r7;
  int iVar9;
  uint *puVar10;
  bool bVar11;
  bool bVar12;
  
  *unaff_r7 = param_4;
  unaff_r7[1] = param_3;
  puVar10 = (uint *)unaff_r7[0x52];
  *puVar10 = 0;
  puVar10[1] = 0;
  iVar1 = FUN_0c124528();
  iVar9 = -1;
  if (iVar1 != 0) {
    uVar8 = 0;
    iVar9 = 0;
    unaff_r7[3] = 0xffffffff;
    unaff_r7[4] = 0;
    unaff_r7[2] = 0xffffffff;
LAB_0c67d16c:
    pcVar2 = (char *)FUN_0c124590(iVar1);
    if (pcVar2 != (char *)0x0) {
      while ((((pcVar2[1] != '.' || (pcVar2[2] != '\0')) &&
              ((pcVar2[1] != '.' || ((pcVar2[2] != '.' || (pcVar2[3] != '\0')))))) &&
             (*pcVar2 == '\b'))) {
        unaff_r7[5] = pcVar2 + 1;
        iVar3 = FUN_0c13083c(pcVar2 + 1,param_2);
        if ((iVar3 == 0) || (iVar3 = FUN_0c13083c(unaff_r7[5],0x2cc1e738), iVar3 != 0)) break;
        func_0x0c4c8980(unaff_r7 + 8,0,0x100);
        iVar3 = func_0x0c4c85b0(param_1);
        if (*(char *)(iVar3 + param_1 + -1) == '/') {
          uVar4 = 0x2cb4c494;
        }
        else {
          uVar4 = 0x2cb5c644;
        }
        FUN_0c12a8bc(unaff_r7 + 8,0x100,uVar4,param_1);
        iVar3 = xcE(unaff_r7 + 8,0x2cc1e5c4,unaff_r7 + 6);
        if (iVar3 != 1) {
          bVar12 = 0xfffffffe < uVar8;
          uVar8 = uVar8 + 1;
          unaff_r7[4] = unaff_r7[4] + (uint)bVar12;
          FUN_0c130bd8(unaff_r7[1],unaff_r7 + 8,*unaff_r7);
          iVar9 = unaff_r7[0x53];
          goto LAB_0c67d22c;
        }
        uVar7 = unaff_r7[6];
        uVar5 = unaff_r7[7];
        unaff_r7[5] = uVar5;
        if (uVar5 < (uint)unaff_r7[2] || unaff_r7[2] - uVar5 < (uint)(uVar7 <= (uint)unaff_r7[3])) {
          unaff_r7[3] = uVar7;
          FUN_0c130bd8(unaff_r7[1],unaff_r7 + 8,*unaff_r7);
          uVar7 = unaff_r7[3];
          unaff_r7[2] = unaff_r7[5];
        }
        uVar6 = unaff_r7[4];
        uVar5 = unaff_r7[5];
        bVar11 = uVar7 <= uVar8;
        bVar12 = (uint)bVar11 <= uVar6 - uVar5;
        if (uVar6 <= uVar5 && bVar12) {
          uVar8 = uVar7;
        }
        if (uVar6 <= uVar5 && bVar12) {
          unaff_r7[4] = uVar5;
        }
        iVar9 = iVar9 + 1;
        pcVar2 = (char *)FUN_0c124590(iVar1,uVar5,(uVar6 - uVar5) - (uint)!bVar11);
        if (pcVar2 == (char *)0x0) goto LAB_0c67d22c;
      }
      goto LAB_0c67d16c;
    }
LAB_0c67d22c:
    FUN_0c124564(iVar1);
    uVar5 = unaff_r7[4];
    *puVar10 = uVar8;
    puVar10[1] = uVar5;
  }
  return iVar9;
}


