// FUN_0c19681a @ 0xc19681a  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c19681a(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *unaff_r7;
  undefined4 uVar6;
  
  FUN_0c5bc9fe();
  FUN_0c686a02();
  puVar4 = (undefined4 *)*unaff_r7;
  uVar1 = *puVar4;
  puVar2 = (undefined4 *)puVar4[1];
  puVar3 = (undefined4 *)puVar4[6];
  uVar5 = puVar4[8];
  uVar6 = puVar4[9];
  *puVar2 = uVar1;
  puVar2[1] = uVar5;
  puVar2[2] = uVar6;
  if (puVar2 + 3 == (undefined4 *)0x0) {
    uRam00000000 = uVar1;
    puVar2[4] = uVar5;
    puVar2[5] = uVar6;
    puVar2[6] = uVar1;
    puVar2[7] = uVar5;
    puVar2[8] = uVar6;
    puVar2[9] = uVar1;
    puVar2[10] = uVar5;
    puVar2[0xb] = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar2[3] = uVar1;
  puVar2[4] = uVar5;
  puVar2[5] = uVar6;
  puVar2[6] = uVar1;
  puVar2[7] = uVar5;
  puVar2[8] = uVar6;
  *puVar3 = puVar2 + 9;
  puVar3[1] = uVar5;
  puVar3[2] = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


