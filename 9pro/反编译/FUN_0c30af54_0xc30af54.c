// FUN_0c30af54 @ 0xc30af54  (thumb)

int FUN_0c30af54(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 extraout_r1;
  undefined1 *puVar5;
  int unaff_r4;
  undefined4 *unaff_r7;
  char *pcVar6;
  char *pcVar7;
  undefined8 uVar8;
  
  if (unaff_r4 == 0) {
    iVar4 = FUN_0c307788(param_1,unaff_r7 + 3);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0xe4) != 0)) {
      unaff_r4 = *(int *)(iVar4 + 0xda4);
    }
  }
  else {
    unaff_r7[3] = param_2;
  }
  do {
    while( true ) {
      do {
        if (unaff_r4 == 0) {
          return 0;
        }
        bVar2 = false;
        puVar5 = (undefined1 *)unaff_r7[3];
        while( true ) {
          uVar8 = FUN_0c306f78(*puVar5,puVar5 + 1);
          if ((int)uVar8 == 0) break;
          bVar2 = true;
          puVar5 = (undefined1 *)((ulonglong)uVar8 >> 0x20);
        }
        if (bVar2) {
          unaff_r7[3] = puVar5;
        }
        bVar2 = false;
        *(undefined1 **)unaff_r7[1] = puVar5;
        iVar4 = 0;
        pcVar6 = (char *)unaff_r7[3];
        while( true ) {
          *unaff_r7 = pcVar6;
          pcVar7 = pcVar6 + 1;
          if (*pcVar6 == '\0') {
            return unaff_r4;
          }
          iVar3 = FUN_0c306f78(*pcVar6);
          if (iVar3 != 0) break;
          iVar3 = iVar4;
          if (iVar4 < 0xff) {
            *(undefined1 *)((int)unaff_r7 + iVar4 + 0x10) = extraout_r1;
            iVar3 = iVar4 + 1;
          }
          bVar2 = true;
          bVar1 = iVar4 < 0xff;
          iVar4 = iVar3;
          pcVar6 = pcVar7;
          if (bVar1) {
            *(undefined1 *)((int)unaff_r7 + iVar3 + 0x10) = 0;
          }
        }
        if (bVar2) {
          unaff_r7[3] = *unaff_r7;
        }
        iVar4 = func_0x0c434c78(unaff_r7 + 4,0x2c62b00f);
      } while (iVar4 == 0);
      iVar4 = func_0x0c434c78(unaff_r7 + 4,0x2c6f6a08);
      if (iVar4 != 0) break;
      unaff_r4 = *(int *)(unaff_r4 + 0x1c);
    }
    FUN_0c30abe4(unaff_r4,unaff_r7 + 4);
    unaff_r4 = FUN_0c30aeb8();
  } while ((unaff_r4 == 0) || (*(int *)(unaff_r4 + 0x78) == 3));
  if (unaff_r7[0x4e] != 0) {
    *(undefined4 *)unaff_r7[0x4e] = 1;
  }
  return 0;
}


