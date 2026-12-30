// FUN_0c304f3c @ 0xc304f3c  (thumb)

undefined4 FUN_0c304f3c(int param_1,undefined4 *param_2,char *param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcStack_28;
  int iStack_24;
  
  func_0x0c4349f0(param_2,*(undefined4 *)(param_1 + 4),0x18);
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
LAB_0c304f54:
    uVar1 = 0;
  }
  else {
    do {
      while (pcVar4 = param_3, *param_3 == '/') {
LAB_0c304fa2:
        param_3 = pcVar4 + 1;
      }
      pcVar2 = (char *)FUN_0c0667a4(param_3,0x2f);
      if (pcVar2 == (char *)0x0) {
        iStack_24 = func_0x0c434888(param_3);
      }
      else {
        iStack_24 = (int)pcVar2 - (int)param_3;
      }
      if (iStack_24 == 0) goto LAB_0c304f54;
      if (0x5f < iStack_24) {
        iStack_24 = 0x60;
      }
      puVar6 = (undefined4 *)*param_2;
      pcVar4 = (char *)(uint)*(ushort *)(param_2 + 1);
      pcStack_28 = param_3;
      if (puVar6 == (undefined4 *)0x0) {
        if (pcVar4 == (char *)0x0) {
          return 0xfffffffe;
        }
        FUN_0c064b8a(0x2c6f164f,0x74,0);
        goto LAB_0c304fa2;
      }
      while( true ) {
        if (pcVar4 == (char *)0x0) {
          return 0xfffffffe;
        }
        puVar5 = puVar6 + ((uint)pcVar4 >> 1);
        iVar3 = FUN_0c303ca4(&pcStack_28,puVar5);
        if (iVar3 == 0) break;
        if (0 < iVar3) {
          pcVar4 = pcVar4 + -1;
          puVar6 = puVar5 + 1;
        }
        pcVar4 = (char *)((uint)pcVar4 >> 1);
      }
      func_0x0c4349f0(param_2,*puVar5,0x18);
      if (pcVar2 == (char *)0x0) goto LAB_0c304f54;
      param_3 = pcVar2;
    } while ((param_2[3] & 7) == 1);
    uVar1 = 0xffffffec;
  }
  return uVar1;
}


