// FUN_0c5b1db8 @ 0xc5b1db8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c5b1db8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int aiStack_34 [4];
  
  iVar7 = 0;
  aiStack_34[0] = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  iVar2 = FUN_0c5b1228(aiStack_34);
  iVar1 = aiStack_34[0];
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f5cc,0x2cbec1b0);
  }
  else {
    if (aiStack_34[0] != 0) {
      iVar2 = FUN_0c1760c8(aiStack_34[0],0x2cbec1ec);
      if (iVar2 == 0) {
        uVar6 = 0x2cbec254;
LAB_0c5b1ede:
        FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f5cc,uVar6);
LAB_0c5b1eec:
        uVar6 = 0xffffffff;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x18);
        FUN_0c130d20(4,0x2cbec2ac,0x2cbe9948,0x2cd3f5cc,iVar2);
        if (0 < iVar2) {
          do {
            aiStack_34[1] = 0;
            aiStack_34[2] = 0;
            FUN_0c12bd34(iVar7,aiStack_34 + 1,10);
            FUN_0c130a40(aiStack_34 + 1,0x2cbec264);
            iVar3 = FUN_0c1760c8(iVar1,aiStack_34 + 1);
            if (iVar3 == 0) {
              uVar6 = 0x2cbec26c;
              goto LAB_0c5b1ede;
            }
            iVar4 = FUN_0c1760c8(iVar3,0x2cbecbb8);
            if (iVar4 == 0) {
              uVar6 = 0x2cbec278;
              goto LAB_0c5b1ede;
            }
            iVar4 = FUN_0c1306b4(*(undefined4 *)(iVar4 + 0x10));
            iVar3 = FUN_0c1760c8(iVar3,0x2cbec2a0);
            if (iVar3 == 0) {
              if (iVar4 != 0) {
                aod_alarm_cb(iVar4);
              }
              goto LAB_0c5b1eec;
            }
            iVar8 = *(int *)(iVar3 + 0x18);
            iVar5 = FUN_0c5b0b54(iVar4,iVar8);
            FUN_0c130d20(4,0x2cbec2dc,0x2cbe9948,0x2cd3f5cc,iVar4);
            if (iVar8 != iVar5) {
              FUN_0c130d20(4,0x2cbec304,0x2cbe9948,0x2cd3f5cc,iVar5);
              uVar6 = FUN_0c67ddd8(iVar5);
              hKRF(uVar6,iVar3);
              iVar3 = FUN_0c5b1164(iVar1);
              if (iVar3 < 0) {
                FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f5cc,0x2cbec1fc);
                FUN_0c130d20(3,0x2cbec320,0x2cbe9948,0x2cd3f5cc);
              }
            }
            if (iVar4 != 0) {
              aod_alarm_cb(iVar4);
            }
            iVar7 = iVar7 + 1;
          } while (iVar2 != iVar7);
        }
        uVar6 = 0;
      }
      png_set_keep_unknown_chunks(iVar1);
      return uVar6;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f5cc,0x2ccaf2b8);
  }
  return 0xffffffff;
}


