// FUN_0c3523d0 @ 0xc3523d0  (thumb)

undefined2 * FUN_0c3523d0(void)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  ushort uStack_26;
  undefined2 *apuStack_24 [2];
  
  iVar3 = 0;
  apuStack_24[0] = (undefined2 *)0x0;
  puVar1 = (undefined2 *)FUN_0ca58054(0x28);
  if (puVar1 == (undefined2 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbc50cc,0x2cd9fc6c);
LAB_0c3523f0:
    puVar1 = (undefined2 *)0x0;
  }
  else {
    puVar4 = puVar1;
    puVar5 = (undefined4 *)0x2cd9fc8c;
    do {
      iVar2 = (*(code *)*puVar5)(apuStack_24,&uStack_26);
      if (iVar2 == 0) {
        if ((uint)uStack_26 == (ushort)apuStack_24[0][1] + 4) {
          iVar2 = FUN_0ca58054();
          *(int *)(puVar4 + 2) = iVar2;
          if (iVar2 != 0) {
            func_0x0c595e30(iVar2,apuStack_24[0] + 2,apuStack_24[0][1]);
            *puVar4 = *apuStack_24[0];
            puVar4[1] = apuStack_24[0][1];
            FUN_0ca57f88(apuStack_24[0]);
            goto LAB_0c352444;
          }
          FUN_0ca4ef40(3,0,0x2cbfb798,0x2cd9fc6c,iVar3);
          FUN_0ca57f88(apuStack_24[0]);
        }
        else {
          FUN_0ca4ef40(3,0,0x2cbfb764,0x2cd9fc6c,iVar3,(uint)uStack_26,(ushort)apuStack_24[0][1] + 4
                      );
          FUN_0ca57f88(apuStack_24[0]);
        }
LAB_0c35246e:
        puVar4 = puVar1;
        do {
          if (*(int *)(puVar4 + 2) != 0) {
            FUN_0ca57f88();
          }
          puVar4 = puVar4 + 4;
        } while (puVar4 != puVar1 + 0x14);
        FUN_0ca57f88(puVar1);
        goto LAB_0c3523f0;
      }
      iVar2 = iVar3;
      FUN_0ca4ef40(7,0,0x2cbfb720,0x2cd9fc6c,iVar3);
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cbfb744,0x2cd9fc6c,iVar2);
        goto LAB_0c35246e;
      }
LAB_0c352444:
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 4;
      puVar5 = puVar5 + 1;
    } while (iVar3 != 4);
  }
  return puVar1;
}


