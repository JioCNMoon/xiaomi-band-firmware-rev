// FUN_0c445c5c @ 0xc445c5c  (thumb)

void FUN_0c445c5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *unaff_r4;
  undefined4 uVar8;
  int unaff_r7;
  int unaff_r8;
  undefined4 *puVar9;
  undefined4 *unaff_r10;
  int iStack00000000;
  
  iStack00000000 = param_4;
  func_0x0c4c8ef0(param_1,param_2,0xe,0);
  func_0x0c4c9420(*unaff_r10,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c91b0(*unaff_r10,0x10);
  iRam2010fea8 = *(int *)(unaff_r8 + 0x3c);
  iRam2010fea4 = *(int *)(unaff_r8 + 0x38);
  iRam2010feac = 0;
  iRam2010feb0 = 0;
  iRam2010fea0 = func_0x0c4c7a60(*unaff_r4);
  uVar8 = *(undefined4 *)(unaff_r7 + 8);
  iRam2010fe9c = func_0x0c4c7f80(uVar8);
  iRam2010fe94 = func_0x0c4c8790(*unaff_r4);
  iRam2010fe98 = func_0x0c4c79a8(*unaff_r4);
  iRam2010fe98 = iRam2010fe98 - iRam2010fe9c;
  *(int *)(unaff_r7 + 4) = iRam2010fe9c;
  iVar5 = func_0x0c4c9448(uVar8,0,0x10);
  uVar7 = *(int *)(unaff_r7 + 4) - iVar5;
  uVar6 = *unaff_r4;
  *(int *)(unaff_r7 + 0x68) = iVar5;
  func_0x0c4c8d00(uVar6,uVar8);
  iVar5 = func_0x0c4c81c0(*unaff_r4,0x40000);
  if (iVar5 == 0) {
    func_0x0c4c8960(*unaff_r4,0x40000);
  }
  func_0x0c4c7c08(*unaff_r4,iRam2010fe94 + iRam2010feb8,iRam2010fe98);
  FUN_0c445440(*unaff_r4,0);
  iStack00000000 = iRam2010fe98 - (uVar7 & ~((int)uVar7 >> 0x1f));
  FUN_0c130d20(6,0x2cb96d4c,0x2cb96d40,0x2cd1ee7c);
  iVar5 = *(int *)(unaff_r8 + 0x3c);
  iRam2010feac = *(int *)(unaff_r8 + 0x38) - iRam2010fea4;
  iRam2010feb0 = iVar5 - iRam2010fea8;
  if (iVar5 < 0x1b9) {
    if (iVar5 < 0x28) {
      uVar6 = *(undefined4 *)(unaff_r7 + 8);
      iVar5 = func_0x0c4c7f80(uVar6);
      func_0x0c4c9420(uVar6,iVar5 + -0x28,1);
    }
  }
  else {
    iVar5 = func_0x0c4c7f80(*(undefined4 *)(unaff_r7 + 8));
    if (iVar5 < 600) {
      uVar6 = *(undefined4 *)(unaff_r7 + 8);
      iVar5 = func_0x0c4c7f80(uVar6);
      func_0x0c4c9420(uVar6,iVar5 + 0x28,1);
    }
  }
  func_0x0c4c7c08(*unaff_r4,iRam2010feb8 + iRam2010feac + iRam2010fe94,iRam2010feb0 + iRam2010fe98);
  if ((cRam2010fed8 == '\0') && (puVar2 = (undefined4 *)FUN_0c442d50(), puVar2 != (undefined4 *)0x0)
     ) {
    uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
    iVar5 = (int)puVar2 + 0x15;
    puVar9 = puVar2 + 0x90;
    do {
      if (((*(int *)(iVar5 + -0x15) != 0) && (cVar1 = *(char *)((int)puVar2 + 0x15), cVar1 == '\0'))
         && (unaff_r4 != puVar2)) {
        iVar3 = func_0x0c4c8790(*unaff_r4);
        iVar4 = func_0x0c4c8790(*(undefined4 *)(iVar5 + -0x15));
        iVar3 = iVar3 - iVar4;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar3 < 0x28) {
          iVar3 = func_0x0c4c79a8(*unaff_r4);
          iVar4 = func_0x0c4c79a8(*(undefined4 *)(iVar5 + -0x15));
          iVar3 = iVar3 - iVar4;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < 0x28) {
            uVar8 = *puVar2;
            *(undefined4 *)(unaff_r7 + 0xc) = uVar6;
            iVar5 = func_0x0c4c7a60(uVar8);
            if (iVar5 < 0) {
              return;
            }
            if (iVar5 < iRam2010fea0) {
              iRam2010fec0 = iRam2010fea0;
              iRam2010febc = iVar5;
              cRam2010fec4 = cVar1;
              func_0x0c4c8930(unaff_r7 + 0x68);
              *(undefined4 *)(unaff_r7 + 0x98) = 0xf0;
              *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0xc);
              *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c5050dd;
              *(undefined4 *)(unaff_r7 + 0x90) = 0x80000000;
              *(undefined4 *)(unaff_r7 + 0x94) = 0x1e;
              *(undefined **)(unaff_r7 + 0x78) = &UNK_0c505015;
              *(undefined4 *)(unaff_r7 + 0x8c) = 0;
              func_0x0c4c7ce0(unaff_r7 + 0x68);
              cRam2010fed8 = 1;
              FUN_0c12a810(0x2cbef01c,iRam2010fea0,iVar5);
              iRam2010fea0 = iVar5;
              return;
            }
            iRam2010febc = iRam2010fea0;
            cRam2010fec4 = 1;
            iRam2010fec0 = iVar5;
            func_0x0c4c8930(unaff_r7 + 0x68);
            *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0xc);
            *(undefined4 *)(unaff_r7 + 0x90) = 0x80000000;
            *(undefined4 *)(unaff_r7 + 0x98) = 0xf0;
            *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c5050dd;
            *(undefined4 *)(unaff_r7 + 0x94) = 0x1e;
            *(undefined4 *)(unaff_r7 + 0x8c) = 0;
            *(undefined **)(unaff_r7 + 0x78) = &UNK_0c505015;
            func_0x0c4c7ce0(unaff_r7 + 0x68);
            iRam2010fea0 = iVar5 + 1;
            cRam2010fed8 = 1;
            return;
          }
        }
      }
      puVar2 = puVar2 + 0x10;
      iVar5 = iVar5 + 0x40;
    } while (puVar2 != puVar9);
  }
  return;
}


