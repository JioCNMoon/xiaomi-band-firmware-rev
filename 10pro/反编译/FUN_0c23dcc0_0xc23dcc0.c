// FUN_0c23dcc0 @ 0xc23dcc0  (thumb)

int * FUN_0c23dcc0(undefined4 param_1,int param_2)

{
  char cVar1;
  code *pcVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *unaff_r4;
  int *unaff_r7;
  int iVar12;
  uint unaff_r9;
  undefined4 *unaff_r10;
  int *unaff_r11;
  
  do {
    if (((char)unaff_r4[8] == '\0') || (unaff_r7[2] != 0)) {
LAB_0c23dcce:
      iVar7 = FUN_0c2611c0(unaff_r7[5],param_2);
      if (iVar7 == 0) goto LAB_0c23dcae;
    }
    else {
      unaff_r7[3] = param_2;
      uVar3 = func_0x0c4c85b0(param_2);
      uVar6 = func_0x0c4c85b0(unaff_r7[5]);
      if (uVar6 < uVar3) goto LAB_0c23dcae;
      iVar12 = (uVar6 - uVar3) + unaff_r7[5];
      iVar7 = FUN_0c261220(unaff_r7[3],iVar12,uVar3);
      if (iVar7 == 0) {
        cVar1 = (char)unaff_r4[8];
joined_r0x0c23e090:
        if (cVar1 != '\0') goto LAB_0c23dcae;
        param_2 = unaff_r4[5];
        goto LAB_0c23dcce;
      }
      if ((uVar3 != uVar6) && (*(char *)(iVar12 + -1) != '.')) {
        cVar1 = (char)unaff_r4[8];
        goto joined_r0x0c23e090;
      }
    }
    do {
      iVar7 = unaff_r4[4];
      if ((iVar7 != 0) && (uVar3 = func_0x0c4c85b0(iVar7), uVar3 != 1)) {
        pcVar4 = (char *)(*(code *)*unaff_r10)(unaff_r7[4]);
        if (pcVar4 == (char *)0x0) goto LAB_0c23dcae;
        puVar5 = (undefined1 *)FUN_0c130bb0(pcVar4,0x3f);
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
        }
        if (*pcVar4 != '/') {
          (*pcRam200c9aec)(pcVar4);
          pcVar4 = (char *)FUN_0c261344(0x2cb47aa8,2);
          if (pcVar4 == (char *)0x0) goto LAB_0c23dcae;
          pcVar4[1] = '\0';
        }
        uVar6 = func_0x0c4c85b0(pcVar4);
        pcVar2 = pcRam200c9aec;
        unaff_r7[3] = (int)pcRam200c9aec;
        if (uVar6 < uVar3) {
          (*pcVar2)(pcVar4);
          goto LAB_0c23dcae;
        }
        unaff_r7[1] = uVar6;
        iVar7 = FUN_0c130c48(iVar7,pcVar4,uVar3);
        if (iVar7 != 0) {
          (*(code *)unaff_r7[3])(pcVar4);
          goto LAB_0c23dcae;
        }
        if (uVar3 == unaff_r7[1]) {
          (*(code *)unaff_r7[3])(pcVar4);
        }
        else {
          if (pcVar4[uVar3] != '/') {
            (*(code *)unaff_r7[3])();
            goto LAB_0c23dcae;
          }
          (*(code *)unaff_r7[3])(pcVar4);
        }
      }
      piVar8 = (int *)(*pcRam200c9ae0)(0x30,1);
      if (piVar8 == (int *)0x0) goto joined_r0x0c23ddfe;
      if (unaff_r4[5] != 0) {
        iVar7 = (*(code *)*unaff_r10)();
        piVar8[5] = iVar7;
        if (iVar7 != 0) goto LAB_0c23dd00;
LAB_0c23ddf4:
        FUN_0c23c658(piVar8);
joined_r0x0c23ddfe:
        while (piVar8 = unaff_r11, piVar8 != (int *)0x0) {
LAB_0c23dfba:
          unaff_r11 = (int *)*piVar8;
          FUN_0c23c658(piVar8);
        }
        return (int *)0x0;
      }
LAB_0c23dd00:
      if (unaff_r4[3] != 0) {
        iVar7 = (*(code *)*unaff_r10)();
        piVar8[3] = iVar7;
        if (iVar7 == 0) goto LAB_0c23ddf4;
      }
      if (unaff_r4[4] != 0) {
        iVar7 = (*(code *)*unaff_r10)();
        piVar8[4] = iVar7;
        if (iVar7 == 0) goto LAB_0c23ddf4;
      }
      if (unaff_r4[1] != 0) {
        iVar7 = (*(code *)*unaff_r10)();
        piVar8[1] = iVar7;
        if (iVar7 == 0) goto LAB_0c23ddf4;
      }
      if (unaff_r4[2] != 0) {
        iVar7 = (*(code *)*unaff_r10)();
        piVar8[2] = iVar7;
        if (iVar7 == 0) goto LAB_0c23ddf4;
      }
      iVar7 = unaff_r4[7];
      piVar8[6] = unaff_r4[6];
      piVar8[7] = iVar7;
      unaff_r9 = unaff_r9 + 1;
      *(char *)(piVar8 + 8) = (char)unaff_r4[8];
      *(undefined1 *)((int)piVar8 + 0x21) = *(undefined1 *)((int)unaff_r4 + 0x21);
      *(undefined1 *)((int)piVar8 + 0x22) = *(undefined1 *)((int)unaff_r4 + 0x22);
      *(undefined1 *)((int)piVar8 + 0x23) = *(undefined1 *)((int)unaff_r4 + 0x23);
      iVar7 = unaff_r4[9];
      *piVar8 = (int)unaff_r11;
      piVar8[9] = iVar7;
      if (0x95 < unaff_r9) {
        iVar7 = *unaff_r7;
        if ((iVar7 != 0) && ((int)((uint)*(byte *)(iVar7 + 0x65e) << 0x1c) < 0)) {
          FUN_0c23f820(iVar7,0x2cb41778,unaff_r9);
        }
        iVar7 = unaff_r9 * 4;
        puVar9 = (undefined4 *)(*pcRam200c9af0)(iVar7);
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c23dfba;
LAB_0c23dda0:
        puVar11 = puVar9 + -1;
        do {
          puVar11 = puVar11 + 1;
          *puVar11 = piVar8;
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
LAB_0c23ddae:
        func_0x0c4c81d0(puVar9,unaff_r9,4,&UNK_0c2fc75d);
        piVar8 = (int *)*puVar9;
        if (unaff_r9 != 1) {
          puVar11 = puVar9;
          do {
            puVar10 = (undefined4 *)*puVar11;
            puVar11 = puVar11 + 1;
            *puVar10 = *puVar11;
          } while (puVar11 != (undefined4 *)((int)puVar9 + iVar7 + -4));
        }
        **(undefined4 **)((int)puVar9 + iVar7 + -4) = 0;
        (*pcRam200c9aec)(puVar9);
        return piVar8;
      }
      unaff_r4 = (int *)*unaff_r4;
      while( true ) {
        unaff_r11 = piVar8;
        if (unaff_r4 == (int *)0x0) {
          if (unaff_r9 == 0) {
            return piVar8;
          }
          iVar7 = unaff_r9 << 2;
          puVar9 = (undefined4 *)(*pcRam200c9af0)(iVar7);
          if (puVar9 == (undefined4 *)0x0) goto joined_r0x0c23ddfe;
          if (piVar8 != (int *)0x0) goto LAB_0c23dda0;
          goto LAB_0c23ddae;
        }
        if (*(char *)((int)unaff_r4 + 0x21) == '\0') break;
LAB_0c23dcae:
        unaff_r4 = (int *)*unaff_r4;
        piVar8 = unaff_r11;
      }
      param_2 = unaff_r4[5];
    } while (param_2 == 0);
  } while( true );
}


