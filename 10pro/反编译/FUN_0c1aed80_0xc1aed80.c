// FUN_0c1aed80 @ 0xc1aed80  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1aee50) */

undefined4 FUN_0c1aed80(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  char cVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  
  puVar12 = auStack_30;
  uStack_2c = param_2;
  iVar1 = func_0x0c4c8b48();
  pcVar2 = (char *)func_0x0c4c7a40(iVar1 + 1);
  if (pcVar2 == (char *)0x0) {
    func_0x0c4c88b8(3,0x2cb37f44,0x22e,0x2cce4d0c,0x2cb348d4,0x2cb38000);
    uVar3 = 0xc1aee21;
    uVar10 = func_0x0c4c8438();
    *(undefined2 *)uVar10 = 0x48d4;
    *(undefined2 *)uVar10 = (short)uVar10;
    uVar5 = (uint)bRameb0202a1;
    uVar11 = 0x46bd0021;
    if (0x27 < (int)((ulonglong)uVar10 >> 0x20) - 1U) goto LAB_0c1aeea4;
    uVar4 = 0x43d;
    uVar8 = 0x2cb96a90;
    do {
      func_0x0c4c88b8(3,0x2cb38d10,uVar4,0x2cce550c,0x2cb348d4,uVar8,uVar5,uVar11,puVar12,uVar3);
      func_0x0c4c8438();
LAB_0c1aeea4:
      uVar4 = 0x427;
      uVar8 = 0x2cb38d4c;
    } while( true );
  }
  cVar9 = *param_1;
  pcVar7 = pcVar2;
  while (pcVar6 = pcVar7, cVar9 != '\0') {
    while (iVar1 = FUN_0c130c48(param_1,0x2cb38004,6), iVar1 != 0) {
      pcVar7 = pcVar6;
      if (cVar9 != ' ') {
        pcVar7 = pcVar6 + 1;
        *pcVar6 = cVar9;
      }
      cVar9 = param_1[1];
      param_1 = param_1 + 1;
      pcVar6 = pcVar7;
      if (cVar9 == '\0') goto LAB_0c1aede6;
    }
    pcVar7 = pcVar6 + 1;
    *pcVar6 = -0xf;
    pcVar6 = param_1 + 6;
    param_1 = param_1 + 6;
    cVar9 = *pcVar6;
  }
LAB_0c1aede6:
  *pcVar7 = '\0';
  uVar3 = FUN_0c1ae79c(pcVar2,uStack_2c,param_3);
  func_0x0c4c7aa8(pcVar2);
  return uVar3;
}


