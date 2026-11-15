//  @ 0xc391a20  (thumb)

undefined4 FUN_0c391a20(int *param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 auStack_5c [8];
  undefined4 *puStack_54;
  undefined4 uStack_48;
  undefined *puStack_44;
  int *piStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar2 = func_0x0c4185f8(*(undefined4 *)(*param_1 + 0x14));
  iVar8 = *param_1;
  uVar3 = func_0x0c065b16(param_3);
  sVar1 = FUN_0c38e5d0(iVar8,uVar3);
  iStack_34 = (int)sVar1;
  if (iVar2 != iStack_34) {
    func_0x0c468fc0(&uStack_48);
    iStack_3c = param_2 + 0xc;
    puStack_44 = &UNK_0c40c699;
    piStack_40 = param_1;
    uStack_48 = func_0x0c468e40(*(undefined1 *)(param_2 + 0xc));
    uStack_28 = 1;
    uStack_30 = *(undefined4 *)(param_2 + 4);
    uStack_2c = *(undefined4 *)(param_2 + 8);
    puVar6 = (undefined4 *)param_1[0x3f];
    if ((undefined4 *)param_1[0x40] == puVar6) {
      iVar8 = param_1[0x40] - param_1[0x3e];
      iVar5 = (iVar8 >> 3) * -0x33333333;
      uVar9 = CONCAT44(0x6666666,iVar8);
      uVar7 = iVar5 + 1;
      iStack_38 = iVar2;
      if (0x6666666 < uVar7) {
        uVar9 = func_0x0c064b80();
      }
      uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
      if (((uint)uVar9 < 0x7fffffd1) && (uVar4 = iVar5 << 1, (uint)(iVar5 << 1) < uVar7)) {
        uVar4 = uVar7;
      }
      func_0x0c470e98(auStack_5c,uVar4);
      if (puStack_54 != (undefined4 *)0x0) {
        *puStack_54 = uStack_48;
        puStack_54[1] = puStack_44;
        puStack_54[2] = piStack_40;
        puStack_54[3] = iStack_3c;
        puStack_54[4] = iStack_38;
        puStack_54[5] = iStack_34;
        puStack_54[6] = uStack_30;
        puStack_54[7] = uStack_2c;
        puStack_54[8] = uStack_28;
        puStack_54[9] = uStack_24;
      }
      puStack_54 = puStack_54 + 10;
      func_0x0c187582(param_1 + 0x3e,auStack_5c);
      func_0x0c468dfa(auStack_5c);
    }
    else {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = uStack_48;
        puVar6[1] = puStack_44;
        puVar6[2] = piStack_40;
        puVar6[3] = iStack_3c;
        puVar6[4] = iVar2;
        puVar6[5] = iStack_34;
        puVar6[6] = uStack_30;
        puVar6[7] = uStack_2c;
        puVar6[8] = 1;
        puVar6[9] = uStack_24;
      }
      param_1[0x3f] = (int)(puVar6 + 10);
    }
  }
  return 0;
}


