// FUN_0c35c196 @ 0xc35c196  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c35c196(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint in_r3;
  int *piVar6;
  int *piVar7;
  undefined4 unaff_r4;
  undefined4 uVar8;
  undefined4 unaff_r5;
  
  uRam20101f40 = CONCAT44(in_r3,in_r3);
  uRam20101f38 = in_r3;
  puRam20101f3c = (undefined4 *)in_r3;
  puRam20101f3c = (undefined4 *)FUN_0c351048(4);
  if (puRam20101f3c != (undefined4 *)0x0) {
    uRam20101f40 = 0x20101f4020101f40;
    uRam20101f38 = CONCAT31(uRam20101f38._1_3_,1);
    return puRam20101f3c;
  }
  iVar3 = FUN_0ca3dfe4(0x2cbfd7b8,0x1ad,0);
  if (SBORROW4(iVar3,5)) {
    puVar4 = (undefined4 *)0x10;
    if ((uRam20101f38 & 0xff) != 0) {
      piVar2 = (int *)uRam20101f40;
      piVar7 = (int *)*(int *)uRam20101f40;
      if ((int *)uRam20101f40 != (int *)0x20101f40) {
        do {
          FUN_0c35efd0(0,(char)piVar2[3]);
          FUN_0c353264(piVar2[8]);
          piVar6 = (int *)piVar2[1];
          piVar2[8] = 0;
          *(int **)(*piVar2 + 4) = piVar6;
          *piVar6 = *piVar2;
          *piVar2 = 0;
          piVar2[1] = 0;
          if ((code *)piVar2[6] != (code *)0x0) {
            piVar6 = (int *)piVar2[2];
            if ((int *)piVar2[2] == (int *)0x0) {
              piVar6 = piVar2;
            }
            (*(code *)piVar2[6])(piVar6,(char)piVar2[3]);
          }
          if (*(byte *)(piVar2 + 3) == 0) {
            FUN_0ca57f88(piVar2);
            piVar6 = (int *)*piVar7;
          }
          else {
            FUN_0c3510f0(puRam20101f3c,*(byte *)(piVar2 + 3) - 1);
            FUN_0ca57f88(piVar2);
            piVar6 = (int *)*piVar7;
          }
          bVar1 = piVar7 != (int *)0x20101f40;
          piVar2 = piVar7;
          piVar7 = piVar6;
        } while (bVar1);
      }
      puVar4 = uRam20101f40._4_4_;
      ((int *)uRam20101f40)[1] = (int)uRam20101f40._4_4_;
      *puVar4 = (int *)uRam20101f40;
      uRam20101f40 = 0;
      puVar4 = (undefined4 *)FUN_0c351084(0x20101f3c);
      uRam20101f38 = uRam20101f38 & 0xffffff00;
    }
    return puVar4;
  }
  puVar4 = (undefined4 *)FUN_0c356794();
  if ((puVar4 == (undefined4 *)0x0) ||
     (puVar4 = (undefined4 *)FUN_0ca57fd4(0x14), puVar4 == (undefined4 *)0x0)) {
    return puVar4;
  }
  *puVar4 = 0x20101f38;
  piVar2 = (int *)FUN_0c27b8c0();
  iVar3 = *piVar2;
  piVar2 = (int *)FUN_0ca57fd4(0x10);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar2[2] = 0xc35bae1;
  piVar2[3] = (int)puVar4;
  FUN_0c2799f4(iVar3 + 0x8c);
  iVar5 = *(int *)(iVar3 + 0xd0);
  *piVar2 = iVar3 + 0xcc;
  piVar2[1] = iVar5;
  **(int **)(iVar3 + 0xd0) = (int)piVar2;
  *(int **)(iVar3 + 0xd0) = piVar2;
  FUN_0c279a10(iVar3 + 0x8c);
  piVar2 = (int *)(iVar3 + 0x84);
  if (*piVar2 != 0) {
    return (undefined4 *)0x0;
  }
  piVar7 = (int *)(iVar3 + 0x5c);
  *piVar7 = *piVar7 + 1;
  iVar5 = *piVar2;
  *piVar2 = 1;
  if (iVar5 == 0) {
    iVar3 = *(int *)(iVar3 + 0x48);
    uVar8 = *(undefined4 *)(iVar3 + 0x144);
    do {
      iVar3 = FUN_0ca2a76c(uVar8,0x2ccef414,1,iVar3,unaff_r4,unaff_r5);
      if (iVar3 != -1) {
        if (iVar3 != 1) goto LAB_0c27ea96;
        goto LAB_0c27ea5e;
      }
      piVar2 = (int *)FUN_0ca40254();
      iVar3 = *piVar2;
    } while (iVar3 == 4);
    while ((piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb &&
           (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb))) {
LAB_0c27ea96:
      FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
    }
  }
LAB_0c27ea5e:
  *piVar7 = *piVar7 + -1;
  return (undefined4 *)0x0;
}


