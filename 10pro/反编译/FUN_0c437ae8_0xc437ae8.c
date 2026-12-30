// FUN_0c437ae8 @ 0xc437ae8  (thumb)

void FUN_0c437ae8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0c4c8980(&uStack_80,0,0x2c);
  iStack_74 = param_3;
  iStack_70 = param_2 + -1;
  iStack_6c = param_1 + -0x76c;
  FUN_0c134b24(&uStack_80);
  uStack_54 = uStack_80;
  uStack_50 = uStack_7c;
  uStack_4c = uStack_78;
  iVar6 = 0;
  iStack_48 = iStack_74 - iStack_68;
  iStack_44 = iStack_70;
  iStack_40 = iStack_6c;
  iStack_3c = iStack_68;
  uStack_38 = uStack_64;
  piVar4 = (int *)0x2010f8b4;
  uStack_34 = uStack_60;
  uStack_30 = uStack_5c;
  uStack_2c = uStack_58;
  FUN_0c134b24(&uStack_54);
  piVar8 = (int *)0x2010f8b4;
  do {
    piVar8 = piVar8 + 1;
    puVar10 = (undefined4 *)*piVar8;
    *puVar10 = uStack_54;
    puVar10[1] = uStack_50;
    puVar10[2] = uStack_4c;
    puVar10[3] = iStack_48;
    puVar10[4] = iStack_44;
    puVar10[5] = iStack_40;
    puVar10[6] = iStack_3c;
    puVar10[7] = uStack_38;
    puVar10[8] = uStack_34;
    puVar10[9] = uStack_30;
    puVar10[10] = uStack_2c;
    puVar10[3] = puVar10[3] + iVar6;
    iVar6 = iVar6 + 1;
    FUN_0c134b24(*piVar8);
  } while (iVar6 != 7);
  iVar5 = 0x2010f6a4;
  iVar6 = 0x2010f320;
  puVar7 = (undefined1 *)0x2010f4e4;
  do {
    while( true ) {
      piVar4 = piVar4 + 1;
      FUN_0c12a8bc(iVar5,0x40,0x2cbbd668,*(undefined4 *)(*piVar4 + 0xc));
      iVar1 = *piVar4;
      FUN_0c437028(*(int *)(iVar1 + 0x14) + 0x76c,*(int *)(iVar1 + 0x10) + 1,
                   *(undefined4 *)(iVar1 + 0xc),iVar6);
      iVar1 = *piVar4;
      iVar2 = *(int *)(iVar1 + 0x10);
      iVar9 = *(int *)(iVar1 + 0x14);
      uVar3 = *(undefined4 *)(iVar1 + 0xc);
      iVar1 = codePointAt();
      if ((iVar1 == 1) && (iVar9 == *(int *)(iRam2010f914 + 0x14))) break;
      *puVar7 = 0;
      iVar5 = iVar5 + 0x40;
      iVar6 = iVar6 + 0x40;
      puVar7 = puVar7 + 0x40;
      if (piVar4 == (int *)0x2010f8d0) {
        return;
      }
    }
    FUN_0c4375b4(puVar7,iVar9 + 0x76c,iVar2 + 1,uVar3);
    iVar5 = iVar5 + 0x40;
    iVar6 = iVar6 + 0x40;
    puVar7 = puVar7 + 0x40;
  } while (piVar4 != (int *)0x2010f8d0);
  return;
}


