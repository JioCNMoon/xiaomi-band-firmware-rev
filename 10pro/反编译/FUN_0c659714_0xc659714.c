// FUN_0c659714 @ 0xc659714  (thumb)

void FUN_0c659714(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  piVar1 = (int *)FUN_0c12c2f0(*(undefined4 *)(param_2 + 4),0,0x10);
  iStack_2c = 0;
  puStack_28 = (undefined4 *)0x0;
  uStack_24 = 0;
  *piVar1 = 1;
  do {
    iVar2 = FUN_0c6560a4(uRam20127588,&iStack_2c,0);
    puVar3 = puStack_28;
    iVar5 = *piVar1;
    if (iVar2 != -1) {
      if (iVar5 == 0) break;
      if (iStack_2c == 0x311) {
        puVar4 = (undefined4 *)FUN_0c65ab04();
        FUN_0c65634c(*puVar4);
        (*(code *)*puVar3)(puVar3[1]);
        puVar3 = (undefined4 *)FUN_0c65ab04();
        FUN_0c6563a4(*puVar3);
        iVar5 = *piVar1;
      }
      else if (iStack_2c == 0x412) {
        puVar3 = (undefined4 *)FUN_0c65ab04();
        FUN_0c65634c(*puVar3);
        FUN_0c65616c(piVar1[2]);
        puVar3 = (undefined4 *)FUN_0c65ab04();
        FUN_0c6563a4(*puVar3);
        iVar5 = *piVar1;
      }
    }
  } while (iVar5 == 1);
  do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
  } while( true );
}


