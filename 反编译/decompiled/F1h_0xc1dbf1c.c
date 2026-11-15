/* F1h @ 0xc1dbf1c */

/* WARNING: Control flow encountered bad instruction data */

undefined4 F1h(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int unaff_r5;
  undefined4 *unaff_r6;
  undefined8 *unaff_r7;
  undefined4 uVar7;
  int unaff_r10;
  int in_r12;
  undefined8 in_d16;
  undefined8 in_d20;
  undefined8 uVar8;
  
code_r0x0c1dbf1e:
  uVar3 = (undefined2)param_2;
  iVar6 = param_4 + 1;
  *(short *)(param_1 + (param_4 + 8) * 2) = (short)in_r12;
  *(int *)(unaff_r7 + 3) = iVar6;
  if (iVar6 < param_3) goto code_r0x0c1dbe82;
code_r0x0c1dbdb2:
  iVar6 = func_0x0c1d22f0(unaff_r7 + 2);
  puVar1 = unaff_r6;
  if (iVar6 != 0) {
code_r0x0c1dbee4:
    (**(code **)(*(int *)(*(int *)(unaff_r7 + 2) + 0x10) + 4))
              (*(int *)(*(int *)(unaff_r7 + 2) + 0x10) + 0x10,*(undefined4 *)((int)unaff_r7 + 0x14))
    ;
    return 0;
  }
joined_r0x0c1dbdc2:
  do {
    unaff_r5 = unaff_r5 + 1;
    if (unaff_r10 == unaff_r5) {
      uVar2 = func_0x0c1b63c0(unaff_r7 + 2);
      return uVar2;
    }
    unaff_r6 = puVar1 + 2;
    piVar5 = (int *)*unaff_r6;
    uVar4 = puVar1[3];
    if (uVar4 != 0) {
      if (uVar4 < 0xfffffff5) {
        if (uVar4 < 3) {
          uVar8 = func_0x0c67de2c(piVar5);
        }
        else {
          if (uVar4 + 0xb < 0x12) goto code_r0x0c1dbdda;
          *(int **)(unaff_r7 + 1) = piVar5;
          *(uint *)((int)unaff_r7 + 0xc) = uVar4 + 0x7ff8000c;
          uVar8 = unaff_r7[1];
        }
      }
      else {
        *piVar5 = *piVar5 + 1;
code_r0x0c1dbdda:
        uVar8 = func_0x0c1c5030();
        iVar6 = (int)((ulonglong)uVar8 >> 0x20);
        if (iVar6 == 6) goto code_r0x0c1dbee4;
        if (iVar6 + 0xbU < 0x12) {
          if (iVar6 != 0) {
            func_0x0c12bd0c();
            VectorShiftRightAccumulate(in_d20,in_d16,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          uVar8 = func_0x0c67de2c();
        }
        else {
          *(int *)unaff_r7 = (int)uVar8;
          *(int *)((int)unaff_r7 + 4) = iVar6 + 0x7ff8000c;
          uVar8 = *unaff_r7;
        }
      }
      uVar7 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar2 = (undefined4)uVar8;
      iVar6 = func_0x0c67e3e4(uVar2,uVar7,0,0);
      if ((iVar6 == 0) && (iVar6 = func_0x0c67e420(uVar2,uVar7,0,uRam0c1dbf6c), iVar6 == 0)) {
        piVar5 = (int *)func_0x0c67e460(uVar2,uVar7);
        uVar8 = func_0x0c67de2c();
        iVar6 = func_0x0c67e3d0((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar2,uVar7);
        if (iVar6 != 0) {
          iVar6 = *(int *)(unaff_r7 + 3);
          param_3 = *(int *)((int)unaff_r7 + 0x1c);
          goto joined_r0x0c1dbe42;
        }
      }
code_r0x0c1dbedc:
      func_0x0c1cf2e0();
      goto code_r0x0c1dbee4;
    }
    if ((int *)0x10ffff < piVar5) goto code_r0x0c1dbedc;
    iVar6 = *(int *)(unaff_r7 + 3);
    param_3 = *(int *)((int)unaff_r7 + 0x1c);
joined_r0x0c1dbe42:
    if ((int *)0xffff < piVar5) {
      in_r12 = ((uint)(piVar5 + -0x4000) >> 10) + 0xd800;
      if ((iVar6 < param_3) && (*(int *)(unaff_r7 + 4) != 0)) {
        param_1 = *(int *)((int)unaff_r7 + 0x14);
        param_2 = ((uint)piVar5 & 0x3ff) + 0xdc00;
        param_4 = iVar6;
        goto code_r0x0c1dbf1e;
      }
      iVar6 = func_0x0c1d22f0(unaff_r7 + 2,in_r12);
      if (iVar6 != 0) goto code_r0x0c1dbee4;
      iVar6 = *(int *)(unaff_r7 + 3);
      piVar5 = (int *)(((uint)piVar5 & 0x3ff) + 0xdc00);
      if ((*(int *)((int)unaff_r7 + 0x1c) <= iVar6) || (*(int *)(unaff_r7 + 4) == 0))
      goto code_r0x0c1dbdb2;
code_r0x0c1dbe80:
      uVar3 = SUB42(piVar5,0);
      param_1 = *(int *)((int)unaff_r7 + 0x14);
code_r0x0c1dbe82:
      *(int *)(unaff_r7 + 3) = iVar6 + 1;
      *(undefined2 *)(param_1 + (iVar6 + 8) * 2) = uVar3;
      puVar1 = unaff_r6;
      goto joined_r0x0c1dbdc2;
    }
    if (param_3 <= iVar6) goto code_r0x0c1dbdb2;
    if (*(int *)(unaff_r7 + 4) != 0) goto code_r0x0c1dbe80;
    if ((int *)0xff < piVar5) goto code_r0x0c1dbdb2;
    *(char *)(*(int *)((int)unaff_r7 + 0x14) + iVar6 + 0x10) = (char)piVar5;
    *(int *)(unaff_r7 + 3) = iVar6 + 1;
    puVar1 = unaff_r6;
  } while( true );
}

