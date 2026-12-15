// FUN_0ca3d63c @ 0xca3d63c  (thumb)

undefined4 FUN_0ca3d63c(int param_1,char *param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  char cVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  char *pcStack_1c;
  
  if (param_1 == 0) {
    if (param_2 == (char *)0x0) {
      FUN_0ca2cffc(0xfffffff2);
    }
    else {
      cVar4 = *param_2;
      if (cVar4 == '\0') {
LAB_0ca3d6c8:
        FUN_0ca2cf70();
        pcStack_1c = (char *)0x0;
        param_1 = FUN_0ca3aeb4(param_2,&pcStack_1c);
        if ((param_1 != 0) && ((pcStack_1c == (char *)0x0 || (*pcStack_1c == '\0'))))
        goto LAB_0ca3d650;
        FUN_0ca2cffc(0xffffffed);
        goto LAB_0ca3d662;
      }
      iVar2 = 0;
      iVar7 = 0;
      pcVar6 = param_2;
      do {
        while (iVar7 = iVar7 + 1, cVar4 == '/') {
          pcVar6 = pcVar6 + 1;
          cVar4 = *pcVar6;
          iVar2 = iVar2 + 1;
          if (cVar4 == '\0') goto LAB_0ca3d6c8;
          if (iVar2 == 100) goto LAB_0ca3d6a8;
          iVar7 = 0;
        }
        cVar4 = pcVar6[1];
        pcVar6 = pcVar6 + 1;
        if (cVar4 == '\0') goto LAB_0ca3d6c8;
      } while (iVar7 != 0xff);
LAB_0ca3d6a8:
      FUN_0ca2cffc(0xffffffdc);
    }
    uVar5 = 0xffffffff;
  }
  else {
    FUN_0ca2cf70();
LAB_0ca3d650:
    if (*(int *)(param_1 + 0xec) == 0) {
      FUN_0ca353d8(param_1);
LAB_0ca3d67a:
      uVar5 = 0;
    }
    else {
      if (param_3 != 0) {
        FUN_0ca2e330(param_1,0);
        FUN_0ca39054(param_1);
        puVar3 = (ushort *)0x2012e1b0;
        do {
          if (0 < (short)puVar3[1]) {
            uVar1 = *puVar3;
            if ((((uVar1 < 100) &&
                 (0 < (int)((uint)*(ushort *)((short)uVar1 * 0x10 + 0x2012e342) << 0x14) >> 0x16))
                && (iVar2 = *(int *)((short)uVar1 * 0x10 + 0x2012e340),
                   (uint)(iVar2 << 0xe) >> 0x14 < 100)) &&
               ((iVar2 = *(int *)(((iVar2 << 0xe) >> 0x14) * 8 + 0x2012e984), iVar2 != 0 &&
                (*(int *)(iVar2 + 8) == param_1)))) {
              if (param_4 == 0) {
                if (*(int *)(param_1 + 0xec) != 0) goto LAB_0ca3d65a;
                goto LAB_0ca3d766;
              }
              FUN_0ca3b2ac(param_1);
              break;
            }
          }
          puVar3 = puVar3 + 2;
        } while (puVar3 != (ushort *)0x2012e340);
        FUN_0ca35a10(param_1);
        if (*(int *)(param_1 + 0xec) == 0) {
LAB_0ca3d766:
          FUN_0ca353d8(param_1);
          if ((param_5 != 0) && (iVar2 = FUN_0ca35570(param_1), iVar2 == 0)) {
            FUN_0ca2cffc(0xfffffff4);
            goto LAB_0ca3d662;
          }
          goto LAB_0ca3d67a;
        }
      }
LAB_0ca3d65a:
      FUN_0ca2cffc(0xfffffff0);
LAB_0ca3d662:
      uVar5 = 0xffffffff;
    }
    FUN_0ca2cfb4();
  }
  return uVar5;
}


