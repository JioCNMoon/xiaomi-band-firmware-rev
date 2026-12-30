// FUN_0c659794 @ 0xc659794  (thumb)

void FUN_0c659794(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *puVar4;
  
  do {
    puVar2 = (undefined4 *)FUN_0c65ab04();
    FUN_0c6563a4(*puVar2);
    iVar3 = *unaff_r4;
LAB_0c65977a:
    do {
      if (iVar3 != 1) {
LAB_0c65977e:
        do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
        } while( true );
      }
      iVar1 = FUN_0c6560a4(*(undefined4 *)(unaff_r5 + 8),unaff_r7 + 4,0);
      iVar3 = *unaff_r4;
    } while (iVar1 == -1);
    if (iVar3 == 0) goto LAB_0c65977e;
    if (*(int *)(unaff_r7 + 4) != unaff_r6) {
      if (*(int *)(unaff_r7 + 4) == unaff_r8) {
        puVar2 = (undefined4 *)FUN_0c65ab04();
        FUN_0c65634c(*puVar2);
        FUN_0c65616c(unaff_r4[2]);
        puVar2 = (undefined4 *)FUN_0c65ab04();
        FUN_0c6563a4(*puVar2);
        iVar3 = *unaff_r4;
      }
      goto LAB_0c65977a;
    }
    puVar4 = *(undefined4 **)(unaff_r7 + 8);
    puVar2 = (undefined4 *)FUN_0c65ab04();
    FUN_0c65634c(*puVar2);
    (*(code *)*puVar4)(puVar4[1]);
  } while( true );
}


