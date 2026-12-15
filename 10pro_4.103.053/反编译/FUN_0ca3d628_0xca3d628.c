// FUN_0ca3d628 @ 0xca3d628  (thumb)

undefined4 FUN_0ca3d628(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  ushort *puVar5;
  undefined4 uVar6;
  int iVar7;
  char *apcStack_1c [2];
  
  if (param_1 == 0) {
    iVar2 = FUN_0ca2d03c(0,0,0);
    if (iVar2 < 0) {
      FUN_0ca2cffc(0xfffffff2);
    }
    else {
      if (cRam00000000 == '\0') {
LAB_0ca3d5da:
        FUN_0ca2cf70();
        apcStack_1c[0] = (char *)0x0;
        param_1 = FUN_0ca3aeb4(0,apcStack_1c);
        if ((param_1 != 0) && ((apcStack_1c[0] == (char *)0x0 || (*apcStack_1c[0] == '\0'))))
        goto LAB_0ca3d4f6;
        FUN_0ca2cffc(0xffffffed);
        goto LAB_0ca3d58c;
      }
      pcVar3 = (char *)0x0;
      iVar2 = 0;
      iVar7 = 0;
      cVar4 = cRam00000000;
      do {
        while (iVar7 = iVar7 + 1, cVar4 == '/') {
          pcVar3 = pcVar3 + 1;
          cVar4 = *pcVar3;
          iVar2 = iVar2 + 1;
          if (cVar4 == '\0') goto LAB_0ca3d5da;
          if (iVar2 == 100) goto LAB_0ca3d5bc;
          iVar7 = 0;
        }
        cVar4 = pcVar3[1];
        pcVar3 = pcVar3 + 1;
        if (cVar4 == '\0') goto LAB_0ca3d5da;
      } while (iVar7 != 0xff);
LAB_0ca3d5bc:
      FUN_0ca2cffc(0xffffffdc);
    }
    uVar6 = 0xffffffff;
  }
  else {
    FUN_0ca2cf70();
LAB_0ca3d4f6:
    if (*(int *)(param_1 + 0xec) == 0) {
      FUN_0ca2cffc(0xffffffea);
LAB_0ca3d58c:
      uVar6 = 0xffffffff;
    }
    else {
      FUN_0ca2e330(param_1,0);
      FUN_0ca39054(param_1);
      puVar5 = (ushort *)0x2012e1b0;
      do {
        if (0 < (short)puVar5[1]) {
          uVar1 = *puVar5;
          if ((uVar1 < 100) &&
             (0 < (int)((uint)*(ushort *)((short)uVar1 * 0x10 + 0x2012e342) << 0x14) >> 0x16)) {
            iVar2 = *(int *)((short)uVar1 * 0x10 + 0x2012e340);
            if (((uint)(iVar2 << 0xe) >> 0x14 < 100) &&
               ((iVar2 = *(int *)(((iVar2 << 0xe) >> 0x14) * 8 + 0x2012e984), iVar2 != 0 &&
                (*(int *)(iVar2 + 8) == param_1)))) {
              if (param_2 == 0) {
                FUN_0ca2cffc(0xfffffff0);
                goto LAB_0ca3d58c;
              }
              FUN_0ca3b2ac(param_1);
              break;
            }
          }
        }
        puVar5 = puVar5 + 2;
      } while (puVar5 != (ushort *)0x2012e340);
      FUN_0ca35a10(param_1);
      uVar6 = 0;
    }
    FUN_0ca2cfb4();
  }
  return uVar6;
}


