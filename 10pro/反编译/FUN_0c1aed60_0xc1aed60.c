// FUN_0c1aed60 @ 0xc1aed60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1aee50) */

undefined4 FUN_0c1aed60(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 uVar9;
  char cVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  uint uStack_24;
  undefined4 uStack_20;
  
  uStack_24 = (uint)*(byte *)(param_1 + 0x1d);
  pcVar1 = (char *)(uint)*(byte *)(*(byte *)(param_4 + 0x1f) + 0x1e);
  uStack_20 = 0x2801f202;
  puVar13 = auStack_30;
  uStack_2c = param_2;
  iVar2 = func_0x0c4c8b48();
  pcVar3 = (char *)func_0x0c4c7a40(iVar2 + 1);
  if (pcVar3 == (char *)0x0) {
    func_0x0c4c88b8(3,0x2cb37f44,0x22e,0x2cce4d0c,0x2cb348d4,0x2cb38000);
    uVar4 = 0xc1aee21;
    uVar11 = func_0x0c4c8438();
    *(undefined2 *)uVar11 = 0x48d4;
    *(undefined2 *)uVar11 = (short)uVar11;
    uVar6 = (uint)bRameb0202a1;
    uVar12 = 0x46bd0021;
    if (0x27 < (int)((ulonglong)uVar11 >> 0x20) - 1U) goto LAB_0c1aeea4;
    uVar5 = 0x43d;
    uVar9 = 0x2cb96a90;
    do {
      func_0x0c4c88b8(3,0x2cb38d10,uVar5,0x2cce550c,0x2cb348d4,uVar9,uVar6,uVar12,puVar13,uVar4);
      func_0x0c4c8438();
LAB_0c1aeea4:
      uVar5 = 0x427;
      uVar9 = 0x2cb38d4c;
    } while( true );
  }
  cVar10 = *pcVar1;
  pcVar8 = pcVar3;
  while (pcVar7 = pcVar8, cVar10 != '\0') {
    while (iVar2 = FUN_0c130c48(pcVar1,0x2cb38004,6), iVar2 != 0) {
      pcVar8 = pcVar7;
      if (cVar10 != ' ') {
        pcVar8 = pcVar7 + 1;
        *pcVar7 = cVar10;
      }
      cVar10 = pcVar1[1];
      pcVar1 = pcVar1 + 1;
      pcVar7 = pcVar8;
      if (cVar10 == '\0') goto LAB_0c1aede6;
    }
    pcVar8 = pcVar7 + 1;
    *pcVar7 = -0xf;
    pcVar7 = pcVar1 + 6;
    pcVar1 = pcVar1 + 6;
    cVar10 = *pcVar7;
  }
LAB_0c1aede6:
  *pcVar8 = '\0';
  uVar4 = FUN_0c1ae79c(pcVar3,uStack_2c,param_3);
  func_0x0c4c7aa8(pcVar3);
  return uVar4;
}


