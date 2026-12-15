// FUN_0c74381c @ 0xc74381c  (thumb)

void FUN_0c74381c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_1c;
  
  if (puRam2010ccdc == (undefined4 *)0x0) {
    uVar3 = 0x2cdd9764;
LAB_0c74386a:
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar3,0x2cc86e3c,0x2cc52434);
    return;
  }
  iVar2 = func_0x0c597408();
  if (iVar2 != 0) {
    return;
  }
  iVar2 = puRam2010ccdc[5];
  uVar5 = 0;
  if (*(char *)(puRam2010ccdc + 4) == '\0') {
    (**(code **)(iVar2 + 0x2c))();
    if (((undefined4 *)puRam2010ccdc[7] != (undefined4 *)0x0) &&
       (iVar2 = func_0x0c596428(*(undefined4 *)puRam2010ccdc[7]), iVar2 != 0)) {
      if (puRam2010ccdc != (undefined4 *)0x0) {
        puVar6 = puRam2010ccdc;
        if (puRam2010ccdc[2] != 0) {
          func_0x0c597748();
          puVar1 = puRam2010ccdc;
          uVar3 = FUN_0c89e6c8(*puRam2010ccdc);
          puVar6 = puRam2010ccdc;
          puVar1[2] = uVar3;
        }
        func_0x0c596cf0(puVar6[1],1);
        uVar3 = FUN_0c5f91d0(puRam2010ccdc[2],0x200e0610);
        func_0x0c596e18(auStack_30,0,0x20);
        uStack_2c = 0xc74379d;
        uStack_1c = 0xc743729;
        uVar4 = FUN_0ca41974(0x2cc86e88);
        FUN_0c5f9294(uVar3,1,0,uVar4,0,auStack_30,2);
        return;
      }
      uVar3 = 0x2cdd9744;
      goto LAB_0c74386a;
    }
    uVar5 = 1;
    iVar2 = puRam2010ccdc[5];
  }
  *(undefined1 *)(puRam2010ccdc + 4) = uVar5;
                    /* WARNING: Could not recover jumptable at 0x0c743862. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x20))();
  return;
}


