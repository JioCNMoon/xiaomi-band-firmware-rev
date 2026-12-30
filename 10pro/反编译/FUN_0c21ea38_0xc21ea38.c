// FUN_0c21ea38 @ 0xc21ea38  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c21ea38(void)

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
  
  addEventListener(0x200c9864,&UNK_0c2de9b5);
  puVar9 = (undefined4 *)FUN_0c135460(uRam201033ac);
  if (puVar9 != (undefined4 *)0x0) {
    return puVar9;
  }
  puVar9 = (undefined4 *)vg_init(1,0x328);
  uVar8 = uRam2ccf2d68;
  uVar7 = uRam2ccf2d64;
  uVar6 = uRam2ccf2d60;
  uVar5 = uRam2ccf2d5c;
  uVar4 = uRam2ccf2d58;
  uVar3 = uRam2ccf2d54;
  uVar2 = uRam2ccf2d50;
  uVar1 = uRam2ccf2d4c;
  if (puVar9 != (undefined4 *)0x0) {
    *puVar9 = uRam2ccf2d4c;
    puVar9[1] = uVar2;
    puVar9[2] = uVar3;
    puVar9[3] = uVar4;
    puVar9[4] = uVar5;
    puVar9[5] = uVar6;
    puVar9[6] = uVar7;
    puVar9[7] = uVar8;
    puVar9[0xbf] = uVar1;
    puVar9[0xc0] = uVar2;
    puVar9[0xc1] = uVar3;
    puVar9[0xc2] = uVar4;
    puVar9[0xc3] = uVar5;
    puVar9[0xc4] = uVar6;
    puVar9[0xc5] = uVar7;
    puVar9[0xc6] = uVar8;
    *(undefined8 *)(puVar9 + 200) = 0xffffffffffffffff;
    FUN_0c135478(uRam201033ac,puVar9);
    return puVar9;
  }
  FUN_0c124180(0x2cb3e9b4,0x239,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


