// FUN_0c445840 @ 0xc445840  (thumb)

void FUN_0c445840(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  func_0x0c4c7c08(*unaff_r4,param_2,param_3 + unaff_r6);
  if ((cRam2010fed8 == '\0') && (puVar2 = (undefined4 *)FUN_0c442d50(), puVar2 != (undefined4 *)0x0)
     ) {
    uVar8 = *(undefined4 *)(unaff_r7 + 0xc);
    iVar6 = (int)puVar2 + 0x15;
    puVar7 = puVar2 + 0x90;
    do {
      if (((*(int *)(iVar6 + -0x15) != 0) && (cVar1 = *(char *)((int)puVar2 + 0x15), cVar1 == '\0'))
         && (unaff_r4 != puVar2)) {
        iVar3 = func_0x0c4c8790(*unaff_r4);
        iVar4 = func_0x0c4c8790(*(undefined4 *)(iVar6 + -0x15));
        iVar3 = iVar3 - iVar4;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (iVar3 < 0x28) {
          iVar3 = func_0x0c4c79a8(*unaff_r4);
          iVar4 = func_0x0c4c79a8(*(undefined4 *)(iVar6 + -0x15));
          iVar3 = iVar3 - iVar4;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < 0x28) {
            uVar5 = *puVar2;
            *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
            iVar6 = func_0x0c4c7a60(uVar5);
            if (iVar6 < 0) {
              return;
            }
            if (iVar6 < iRam2010fea0) {
              iRam2010fec0 = iRam2010fea0;
              iRam2010febc = iVar6;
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
              FUN_0c12a810(0x2cbef01c,iRam2010fea0,iVar6);
              iRam2010fea0 = iVar6;
              return;
            }
            iRam2010febc = iRam2010fea0;
            cRam2010fec4 = 1;
            iRam2010fec0 = iVar6;
            func_0x0c4c8930(unaff_r7 + 0x68);
            *(undefined4 *)(unaff_r7 + 0x68) = *(undefined4 *)(unaff_r7 + 0xc);
            *(undefined4 *)(unaff_r7 + 0x90) = 0x80000000;
            *(undefined4 *)(unaff_r7 + 0x98) = 0xf0;
            *(undefined **)(unaff_r7 + 0x6c) = &UNK_0c5050dd;
            *(undefined4 *)(unaff_r7 + 0x94) = 0x1e;
            *(undefined4 *)(unaff_r7 + 0x8c) = 0;
            *(undefined **)(unaff_r7 + 0x78) = &UNK_0c505015;
            func_0x0c4c7ce0(unaff_r7 + 0x68);
            iRam2010fea0 = iVar6 + 1;
            cRam2010fed8 = 1;
            return;
          }
        }
      }
      puVar2 = puVar2 + 0x10;
      iVar6 = iVar6 + 0x40;
    } while (puVar2 != puVar7);
  }
  return;
}


