// FUN_0c1f5058 @ 0xc1f5058  (thumb)

int FUN_0c1f5058(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  char *pcStack_40;
  undefined1 auStack_3c [28];
  
  puVar1 = (undefined4 *)ps_record_2(1,0x98);
  if (puVar1 == (undefined4 *)0x0) {
    iVar3 = -1;
  }
  else {
    uVar2 = FUN_0c27b8c0();
    puVar4 = puVar1 + 2;
    *puVar1 = uVar2;
    puVar1[0x20] = puVar1;
    FUN_0c279ae4(puVar4,0);
    FUN_0ca45004(auStack_3c);
    FUN_0ca450cc(auStack_3c,auStack_48);
    FUN_0ca450a0(auStack_3c,auStack_48);
    FUN_0ca45074(auStack_3c,0x2000);
    iVar3 = FUN_0ca45480(puVar1 + 1,auStack_3c,0xc1f40bd,puVar1);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2cbd553c,iVar3);
      return iVar3;
    }
    FUN_0ca45040(auStack_3c);
    FUN_0c279b38(puVar4);
    FUN_0c279b00(puVar4);
    puVar4 = puVar1 + 6;
    uStack_44 = 0;
    pcStack_40 = (char *)0x0;
    while( true ) {
      FUN_0ca4688c(0x2cbd5564);
      FUN_0ca47eb0(1);
      FUN_0ca47870();
      uVar2 = FUN_0ca47eb0(0);
      iVar3 = FUN_0ca47554(&pcStack_40,&uStack_44,uVar2);
      if (iVar3 < 0) break;
      if (*pcStack_40 == '!') {
        FUN_0c20aa94(pcStack_40 + 1);
      }
      else {
        if ((iVar3 != 0) && (pcStack_40[iVar3 + -1] == '\n')) {
          pcStack_40[iVar3 + -1] = '\0';
        }
        iVar3 = func_0x0c597140(pcStack_40,0x2cbef43c);
        if ((iVar3 == 0) || (iVar3 = func_0x0c597140(pcStack_40,0x2cd19238), iVar3 == 0)) {
          FUN_0c281174(puVar4,pcStack_40);
          goto LAB_0c1f5160;
        }
        FUN_0c281174(puVar4,pcStack_40);
        uStack_44 = 0;
        pcStack_40 = (char *)0x0;
      }
    }
    uVar2 = FUN_0ca4e878(0x2cbef43c);
    FUN_0c281174(puVar4,uVar2);
    FUN_0ca57f88(pcStack_40);
LAB_0c1f5160:
    FUN_0ca66058(puVar1[1],0);
    FUN_0ca57f88(puVar1);
    FUN_0ca4ef40(3,0,0x2cbd5570);
    iVar3 = 0;
  }
  return iVar3;
}


