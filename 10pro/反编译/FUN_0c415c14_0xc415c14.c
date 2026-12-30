// FUN_0c415c14 @ 0xc415c14  (thumb)

undefined4 FUN_0c415c14(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 auStack_144 [4];
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined1 auStack_124 [4];
  char acStack_120 [260];
  
  auStack_144[0] = uRam2cb8ec88;
  auStack_144[1] = uRam2cb8ec8c;
  auStack_144[2] = uRam2cb8ec90;
  auStack_144[3] = uRam2cb8ec94;
  uStack_134 = uRam2cb8ec98;
  uStack_130 = uRam2cb8ec9c;
  uStack_12c = uRam2cb8eca0;
  uStack_128 = uRam2cb8eca4;
  auStack_124[0] = (undefined1)uRam2cb8eca8;
  func_0x0c4c8980(acStack_120,0,0xff);
  iVar1 = FUN_0c31adb0(0x2cb3ecd8,acStack_120,0);
  if (iVar1 < 1) {
    puVar12 = auStack_144;
    puVar7 = param_1;
    do {
      puVar8 = puVar7 + 4;
      uVar2 = *puVar12;
      uVar3 = puVar12[1];
      uVar4 = puVar12[2];
      uVar5 = puVar12[3];
      puVar13 = puVar12 + 4;
      puVar12 = puVar12 + 4;
      *puVar7 = uVar2;
      puVar7[1] = uVar3;
      puVar7[2] = uVar4;
      puVar7[3] = uVar5;
      puVar7 = puVar8;
    } while (puVar13 != (undefined4 *)auStack_124);
    uVar2 = 0x20;
    *(undefined1 *)puVar8 = *(undefined1 *)puVar12;
  }
  else {
    pcVar11 = acStack_120;
    if (acStack_120[0] != '\0') {
      pcVar9 = acStack_120;
      pcVar11 = pcVar9;
      cVar6 = acStack_120[0];
      do {
        while (iVar1 = FUN_0c124204(cVar6), iVar1 == 0) {
          pcVar9 = pcVar9 + 1;
          cVar6 = *pcVar9;
          if (cVar6 == '\0') goto LAB_0c415cca;
        }
        pcVar10 = pcVar11 + 1;
        *pcVar11 = cVar6;
        pcVar9 = pcVar9 + 1;
        cVar6 = *pcVar9;
        pcVar11 = pcVar10;
      } while (cVar6 != '\0');
    }
LAB_0c415cca:
    *pcVar11 = '\0';
    uVar2 = func_0x0c4c85b0(acStack_120);
    func_0x0c4c8db0(param_1,acStack_120,uVar2);
  }
  *param_2 = uVar2;
  FUN_0c130d20(4,0x2cb8ec6c,0x2cb8ec20,0x2cd1c3e8,param_1);
  return 0;
}


