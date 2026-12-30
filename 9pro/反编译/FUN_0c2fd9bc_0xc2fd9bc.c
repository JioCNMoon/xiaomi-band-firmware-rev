// FUN_0c2fd9bc @ 0xc2fd9bc  (thumb)

int FUN_0c2fd9bc(short *param_1,int param_2,undefined4 param_3,undefined1 *param_4,
                undefined1 *param_5)

{
  char cVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint unaff_r9;
  
  puVar8 = param_4;
  if ((param_1 != (short *)0x0) &&
     (unaff_r9 = *(uint *)(param_1 + 2), psVar2 = param_1, unaff_r9 != 0)) goto LAB_0c2fd9e6;
  uVar7 = 0x6f;
LAB_0c2fd9e0:
  do {
    while( true ) {
      psVar2 = (short *)FUN_0c064b8a(0x2c6f08e0,uVar7,0);
LAB_0c2fd9e6:
      if ((puVar8 != (undefined1 *)0x0) && (*(int *)(puVar8 + 4) == 0)) break;
      uVar7 = 0x70;
    }
    if ((*psVar2 != 0x101) || ((*(uint *)(unaff_r9 + 0x20) & 0xff00ff00) != 0x2000100)) {
      return -0x5f;
    }
    while( true ) {
      iVar3 = FUN_0c0648b0(unaff_r9 + 0x160);
      cVar1 = *(char *)(unaff_r9 + 0x15c);
      if (iVar3 != 0) break;
      if (cVar1 != '\0') {
        uVar7 = 0x101;
        goto LAB_0c2fd9e0;
      }
      puVar8 = (undefined1 *)((uint)*(byte *)(unaff_r9 + 0x1d) << 0x1c);
      if ((int)puVar8 < 0) {
        return -0xb;
      }
      while (*(int *)(unaff_r9 + 0x160) == 0) {
        iVar3 = FUN_0c2fd564(unaff_r9 + 0xd8,1,0xffffffff);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
    }
    if (cVar1 == '\0') {
      uVar7 = 0x96;
      goto LAB_0c2fd9e0;
    }
    *(char *)(unaff_r9 + 0x15c) = cVar1 + -1;
    iVar4 = FUN_0c2fc2d8();
    if (iVar4 == 0) {
      iVar5 = -0xc;
      goto LAB_0c2fdaa2;
    }
    *(undefined4 *)(iVar4 + 0x20) = 0x5010101;
    *(short **)(iVar4 + 0xf0) = param_1;
    unaff_r9 = (uint)((int)param_5 << 0x14) >> 0x1f;
    puVar8 = param_5;
    FUN_0c0669c8(iVar4 + 0x58,iVar3 + -0x108,0x6c);
    *(undefined4 *)(iVar4 + 0xc4) = *(undefined4 *)(iVar3 + -0x9c);
    iVar5 = FUN_0c2fd0ec(iVar4,unaff_r9);
    if (iVar5 != 0) goto LAB_0c2fdaa2;
    if (*(int *)(iVar4 + 0x50) == 0) {
      uVar7 = 0xc4;
    }
    else {
      iVar6 = FUN_0c2fce42(iVar4,unaff_r9);
      iVar5 = iVar6;
      if (iVar6 != 0) goto LAB_0c2fdaa2;
      if (*(int *)(iVar4 + 0x38) != 0) {
        if ((param_2 == 0) || (iVar5 = FUN_0c2f8568(iVar3 + -0x160,param_2,param_3), iVar5 == 0)) {
          *param_4 = (char)*param_1;
          param_4[1] = 1;
          uVar7 = *(undefined4 *)(param_1 + 4);
          *(int *)(param_4 + 4) = iVar4;
          *(undefined4 *)(param_4 + 8) = uVar7;
          iVar5 = iVar6;
        }
LAB_0c2fdaa2:
        *(int *)(iVar3 + -4) = iVar5;
        if (*(char *)(iVar3 + -0x13d) == '\x04') {
          *(undefined1 *)(iVar3 + -0x13d) = 5;
          if ((*(int *)(iVar3 + -0x70) != 0) &&
             (iVar4 = *(int *)(*(int *)(iVar3 + -0x70) + 4), iVar4 != 0)) {
            *(short *)(iVar4 + 0x10) = (short)iVar5;
          }
          FUN_0c2fa58c(iVar3 + -0x6c,2,4);
        }
        FUN_0c03caf8(iVar3 + -0x88);
        if (iVar5 == 0) {
          iVar5 = FUN_0c2fd564(iVar3 + -0x7c,1,0xffffffff);
        }
        return iVar5;
      }
      uVar7 = 0xd7;
    }
  } while( true );
}


