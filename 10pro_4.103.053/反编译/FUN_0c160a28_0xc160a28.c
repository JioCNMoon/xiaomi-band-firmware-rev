// FUN_0c160a28 @ 0xc160a28  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c160a28(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int extraout_r1;
  undefined4 *unaff_r6;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 != 0) {
    uStack_1c = uRam2cd81bd0;
    uStack_20 = uRam2cd81bcc;
    uStack_24 = uRam2cd81bc8;
    puVar1 = (undefined4 *)FUN_0c17a2e4(0x3dc0);
    *puVar1 = param_2;
    FUN_0c175948(puVar1 + 3,0x29a8);
    uVar2 = FUN_0c171ac0(0x2cd864e8,4,param_1,uStack_24,uStack_20,uStack_1c);
    puVar1[1] = uVar2;
    FUN_0c171d7c(uVar2,0x2cbdc624);
    uVar2 = FUN_0c163508(4);
    puVar1[2] = uVar2;
    FUN_0c1635bc(uVar2,0x1c04b821,puVar1[1]);
    return puVar1;
  }
  uVar2 = 0x6b;
  FUN_0c175ce8(3,0x2cbdbda0,0x6b,0x2cd81bac,0x2cbda72c,0x2cbdbbc4,0x2cbdc600);
  FUN_0c173b98();
  iRam2cbdbc10 = extraout_r1 - (int)auStack_28;
  *unaff_r6 = uVar2;
  unaff_r6[1] = 0x2cbdbbc4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


