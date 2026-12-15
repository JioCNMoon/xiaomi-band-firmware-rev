// FUN_0c86a350 @ 0xc86a350  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c86a350(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 unaff_r4;
  undefined4 uVar8;
  undefined4 unaff_r5;
  int iVar9;
  undefined4 unaff_r6;
  int *piVar10;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  bool bVar11;
  
  iVar9 = *param_1;
  iVar2 = func_0x0c5967e8(0x2011687c);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)func_0x0c597308(0x2011687c);
    while (puVar3 != (undefined4 *)0x0) {
      if (iVar9 == puVar3[1]) {
        piVar10 = (int *)*puVar3;
        if (piVar10 != (int *)0x0) {
          iVar2 = piVar10[0xe];
          piVar6 = piVar10;
          if (iVar2 != 0) {
            iVar4 = func_0x0c597298(iVar2);
            if (iVar4 == 0) {
              func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdf9940,0x2cbda5e4);
            }
            else {
              iVar4 = func_0x0c596478();
              func_0x0c5973a8(iVar2,iVar4 + -1);
            }
          }
          goto LAB_0c86a3aa;
        }
        break;
      }
      puVar3 = (undefined4 *)func_0x0c597628(0x2011687c);
    }
  }
  goto LAB_0c86a3c0;
code_r0x0c86a3f6:
  func_0x0c595c58(0x201168b8,0x201168bc,uVar7 << 2);
  *(undefined4 *)((short)uVar7 * 4 + 0x201168b8) = 0;
  if (iVar2 != 0) {
LAB_0c86a404:
    *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) & 0xbf;
    if (*(int *)(iVar2 + 0x38) != 0) {
      func_0x0c596cf0(*(int *)(iVar2 + 0x38),1);
    }
  }
  goto LAB_0c86a3d8;
  while (piVar6 = (int *)*piVar6, piVar6 != (int *)0x0) {
LAB_0c86a3aa:
    if ((code *)piVar6[0xf] != (code *)0x0) {
      (*(code *)piVar6[0xf])(piVar10,0x15,0);
      break;
    }
  }
  FUN_0c390d64(0xc8696b9,piVar10);
LAB_0c86a3c0:
  FUN_0c86a19c(0,iVar9);
LAB_0c86a3d8:
  iVar2 = iRam201168b8;
  uVar7 = (int)cRam201168b4 - 1;
  cVar1 = (char)uVar7;
  if (0 < cRam201168b4) {
    uVar7 = uVar7 & 0xff;
    cRam201168b4 = cVar1;
    if (cVar1 != '\0') goto code_r0x0c86a3f6;
    bVar11 = iRam201168b8 != 0;
    iRam201168b8 = 0;
    if (bVar11) goto LAB_0c86a404;
  }
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    uVar8 = 0xffffffff;
  }
  else {
    *puVar3 = 0x61;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar5 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar1 = cRam20118b18;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puRam200eb418;
      puVar5[2] = puVar3;
      *puVar5 = 0x200eb414;
      *puRam200eb418 = puVar5;
      puRam200eb418 = puVar5;
      if (cVar1 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9,1,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                     unaff_r8,in_lr);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar3);
    uVar8 = 0xfffffffe;
  }
  return uVar8;
}


