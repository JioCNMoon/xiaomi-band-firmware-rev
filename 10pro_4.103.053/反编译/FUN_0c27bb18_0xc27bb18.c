// FUN_0c27bb18 @ 0xc27bb18  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c27bb18(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  
  FUN_0c279ac8(0x200d2d8c,0xc27ba71);
  puVar9 = (undefined4 *)FUN_0ca53bbc(uRam20101574);
  if (puVar9 != (undefined4 *)0x0) {
    return puVar9;
  }
  puVar9 = (undefined4 *)FUN_0c27ae38(1,0x2d8);
  uVar8 = uRam2cd93d20;
  uVar7 = uRam2cd93d1c;
  uVar6 = uRam2cd93d18;
  uVar5 = uRam2cd93d14;
  uVar4 = uRam2cd93d10;
  uVar3 = uRam2cd93d0c;
  uVar2 = uRam2cd93d08;
  uVar1 = uRam2cd93d04;
  if (puVar9 != (undefined4 *)0x0) {
    *puVar9 = uRam2cd93d04;
    puVar9[1] = uVar2;
    puVar9[2] = uVar3;
    puVar9[3] = uVar4;
    puVar9[4] = uVar5;
    puVar9[5] = uVar6;
    puVar9[6] = uVar7;
    puVar9[7] = uVar8;
    puVar9[0xab] = uVar1;
    puVar9[0xac] = uVar2;
    puVar9[0xad] = uVar3;
    puVar9[0xae] = uVar4;
    puVar9[0xaf] = uVar5;
    puVar9[0xb0] = uVar6;
    puVar9[0xb1] = uVar7;
    puVar9[0xb2] = uVar8;
    *(undefined8 *)(puVar9 + 0xb4) = 0xffffffffffffffff;
    FUN_0ca53bec(uRam20101574,puVar9);
    return puVar9;
  }
  FUN_0ca3dfe4(0x2cbe5cb4,0x23d,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


