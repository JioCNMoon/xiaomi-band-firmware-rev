// FUN_0c2ff390 @ 0xc2ff390  (thumb)

undefined4 FUN_0c2ff390(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iStack_5c;
  undefined1 auStack_50 [44];
  
  uVar1 = uRam20104724;
  func_0x0c4c8980(auStack_50,0,0x28);
  FUN_0c129b1c(0x20104708);
  iVar2 = FUN_0c2e920c(uVar1);
  if (iVar2 != 0) {
    iStack_5c = 0;
    do {
      iVar3 = FUN_0c2e9250(iVar2);
      uVar9 = *(undefined4 *)(iVar3 + 0x30);
      iVar4 = FUN_0c3042a4(6);
      if (iVar4 != 0) {
        FUN_0c130d20(6,0x2cb56498,iStack_5c,*(undefined2 *)(iVar3 + 4));
        iStack_5c = iStack_5c + 1;
      }
      iVar3 = FUN_0c2e920c(uVar9);
      if (iVar3 != 0) {
        iVar4 = 0;
        do {
          puVar5 = (undefined2 *)FUN_0c2e9250(iVar3);
          iVar6 = FUN_0c3042a4(6);
          iVar8 = iVar4;
          if (iVar6 != 0) {
            iVar8 = iVar4 + 1;
            FUN_0c130d20(6,0x2cb564c4,iVar4,*puVar5,puVar5[1],*(undefined4 *)(puVar5 + 2));
          }
          if (0 < *(int *)(puVar5 + 2)) {
            iVar4 = 0;
            puVar7 = puVar5 + 6;
            do {
              while( true ) {
                FUN_0c2e9580(puVar7,auStack_50,0x28);
                iVar6 = FUN_0c3042a4(6);
                if (iVar6 == 0) break;
                FUN_0c130d20(6,0x2cb56508,puVar7[-2],*(undefined1 *)(puVar7 + 10),puVar7[0xb],
                             auStack_50);
                iVar4 = iVar4 + 1;
                puVar7 = puVar7 + 0x1a;
                if (*(int *)(puVar5 + 2) <= iVar4) goto LAB_0c2ff460;
              }
              iVar4 = iVar4 + 1;
              puVar7 = puVar7 + 0x1a;
            } while (iVar4 < *(int *)(puVar5 + 2));
          }
LAB_0c2ff460:
          iVar3 = FUN_0c2e922c(uVar9,iVar3);
          iVar4 = iVar8;
        } while (iVar3 != 0);
      }
      iVar3 = FUN_0c2e91d4(uVar9);
      if ((iVar3 != 0) && (iVar3 = FUN_0c3042a4(6), iVar3 != 0)) {
        FUN_0c130d20(6,0x2cb56540);
      }
      iVar2 = FUN_0c2e922c(uVar1,iVar2);
    } while (iVar2 != 0);
  }
  FUN_0c144f08(0x20104708);
  return 0;
}


