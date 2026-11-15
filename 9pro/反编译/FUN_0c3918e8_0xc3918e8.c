//  @ 0xc3918e8  (thumb)

undefined4 FUN_0c3918e8(int *param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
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
  
  sVar1 = func_0x0c1c427c(*(undefined4 *)(*param_1 + 0x14),0,0x13);
  iVar7 = (int)sVar1;
  iVar8 = *param_1;
  uVar2 = func_0x0c065b16(param_3);
  sVar1 = FUN_0c38e5d0(iVar8,uVar2);
  iStack_34 = (int)sVar1;
  if (iStack_34 != iVar7) {
    func_0x0c468fc0(&uStack_48);
    iStack_3c = param_2 + 0xc;
    puStack_44 = &UNK_0c40c6ab;
    piStack_40 = param_1;
    uStack_48 = func_0x0c468e40(*(undefined1 *)(param_2 + 0xc));
    uStack_28 = 1;
    uStack_30 = *(undefined4 *)(param_2 + 4);
    uStack_2c = *(undefined4 *)(param_2 + 8);
    puVar5 = (undefined4 *)param_1[0x3f];
    if ((undefined4 *)param_1[0x40] == puVar5) {
      iVar8 = param_1[0x40] - param_1[0x3e];
      iVar4 = (iVar8 >> 3) * -0x33333333;
      uVar9 = CONCAT44(0x6666666,iVar8);
      uVar6 = iVar4 + 1;
      iStack_38 = iVar7;
      if (0x6666666 < uVar6) {
        uVar9 = func_0x0c064b80();
      }
      uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
      if (((uint)uVar9 < 0x7fffffd1) && (uVar3 = iVar4 << 1, (uint)(iVar4 << 1) < uVar6)) {
        uVar3 = uVar6;
      }
      func_0x0c470e98(auStack_5c,uVar3);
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
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = uStack_48;
        puVar5[1] = puStack_44;
        puVar5[2] = piStack_40;
        puVar5[3] = iStack_3c;
        puVar5[4] = iVar7;
        puVar5[5] = iStack_34;
        puVar5[6] = uStack_30;
        puVar5[7] = uStack_2c;
        puVar5[8] = 1;
        puVar5[9] = uStack_24;
      }
      param_1[0x3f] = (int)(puVar5 + 10);
    }
  }
  return 0;
}


