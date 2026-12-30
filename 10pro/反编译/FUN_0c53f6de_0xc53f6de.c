// FUN_0c53f6de @ 0xc53f6de  (thumb)

void FUN_0c53f6de(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_r3;
  undefined4 uVar7;
  undefined4 *puVar8;
  bool bVar9;
  int aiStack_38 [2];
  int aiStack_30 [3];
  
  aiStack_30[1] = 0;
  iVar2 = FUN_0c9fe910(0x2cbcd504,0x2cbcd4e0,(int)aiStack_30 + in_r3);
  aiStack_38[0] = aiStack_30[1];
  FUN_0c130d20(6,0x2cbcdaa8,0x2cbcdc44,0x2cd2fa84);
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cbcdac0,0x2cbcdc44,0x2cd2fa84);
    return;
  }
  iVar2 = aiStack_30[1] * -0xc;
  iVar1 = aiStack_30[1] * -0xc;
  iVar3 = FUN_0c9fe910(0x2cbcd504,0x2cbcd558,aiStack_30 + iVar1,aiStack_30[1] * 0x30);
  if (iVar3 == aiStack_30[1] * 0x30) {
    iVar2 = aiStack_30[1] + -1;
    if (-1 < iVar2) {
      puVar8 = (undefined4 *)((int)(aiStack_30 + iVar1) + iVar3);
      do {
        puVar4 = (undefined4 *)report_screen_on_count_power_event(0x34);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_0c130d20(6,0x2cbcd6b8,0x2cbcdc44,0x2cd2fb14);
        }
        else {
          puVar4[0xc] = 0;
        }
        uVar5 = puVar8[-0xb];
        uVar6 = puVar8[-10];
        uVar7 = puVar8[-9];
        *puVar4 = puVar8[-0xc];
        puVar4[1] = uVar5;
        puVar4[2] = uVar6;
        puVar4[3] = uVar7;
        uVar5 = puVar8[-7];
        uVar6 = puVar8[-6];
        uVar7 = puVar8[-5];
        puVar4[4] = puVar8[-8];
        puVar4[5] = uVar5;
        puVar4[6] = uVar6;
        puVar4[7] = uVar7;
        iVar1 = iRam20119ce0;
        uVar5 = puVar8[-3];
        uVar6 = puVar8[-2];
        uVar7 = puVar8[-1];
        puVar4[8] = puVar8[-4];
        puVar4[9] = uVar5;
        puVar4[10] = uVar6;
        puVar4[0xb] = uVar7;
        if (iVar1 == 0) {
          FUN_0c130d20(6,0x2cbcd770,0x2cbcdc44,0x2cd2fae0);
        }
        else {
          puVar4[0xc] = *(undefined4 *)(iVar1 + 0x30);
          *(undefined4 **)(iVar1 + 0x30) = puVar4;
        }
        bVar9 = iVar2 != 0;
        iVar2 = iVar2 + -1;
        puVar8 = puVar8 + -0xc;
      } while (bVar9);
    }
    return;
  }
  aiStack_38[iVar2] = iVar3;
  FUN_0c130d20(6,0x2cbcdae4,0x2cbcdc44,0x2cd2fa84);
  return;
}


