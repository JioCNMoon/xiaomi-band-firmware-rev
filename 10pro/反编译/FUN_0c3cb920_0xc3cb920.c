// FUN_0c3cb920 @ 0xc3cb920  (thumb)

undefined4 FUN_0c3cb920(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_r6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char in_CY;
  undefined8 uVar10;
  longlong lVar11;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  if (in_CY != '\0') {
    uVar3 = func_0x0c4c8048();
    return uVar3;
  }
  if (param_3 == 0) {
    FUN_0c130d20(3,0x2cb7d324,0x2cb7ce68,0);
  }
  else {
    iVar1 = FUN_0c110a98(param_2,3,param_3,*unaff_r6 + -0x9a);
    if (iVar1 == -1) {
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uVar3 = FUN_0c1306fc(*puVar2);
      FUN_0c130d20(3,0x2cb7d33c,0x2cb7ce68,param_2,uVar3);
    }
    else {
      uVar10 = FUN_0c11129c(iVar1,&uStack_94,4);
      if ((int)uVar10 == 4) {
        lVar11 = FUN_0c110524(iVar1,(int)((ulonglong)uVar10 >> 0x20),0,0,2);
        if (lVar11 == -1) {
          puVar2 = (undefined4 *)FUN_0c1245bc();
          uVar3 = FUN_0c1306fc(*puVar2);
          FUN_0c130d20(3,0x2cb7d368,0x2cb7ce68,uVar3);
          FUN_0c0f9e48(iVar1);
        }
        else if ((int)((ulonglong)lVar11 >> 0x20) < (int)(uint)((uint)lVar11 < 4)) {
          FUN_0c130d20(3,0x2cb7d37c,0x2cb7ce68);
          FUN_0c0f9e48(iVar1);
        }
        else {
          uVar7 = (uint)lVar11 - 4;
          uVar6 = param_3 * 0x3c;
          lVar11 = (ulonglong)uVar7 * (ulonglong)uVar6 + (ulonglong)uStack_94;
          uVar5 = (uint)lVar11;
          uVar4 = (uint)((ulonglong)lVar11 >> 0x20);
          uStack_90 = 0;
          uStack_8c = 0;
          uStack_88 = 0;
          uStack_84 = 0;
          FUN_0c141fe0(0,&uStack_90);
          if (uVar4 < uStack_8c || uStack_8c - uVar4 < (uint)(uVar5 <= uStack_90)) {
            iVar8 = uStack_90 - uVar5;
            iVar9 = (uStack_8c - uVar4) - (uint)(uStack_90 < uVar5);
            FUN_0c130d20(6,0x2cb7d3a4,0x2cb7ce68,uVar7,uVar6,uStack_94,lVar11,uStack_90,uStack_8c,
                         iVar8,iVar9);
            if (iVar8 == 0 && iVar9 == 0) {
              FUN_0c0f9e48(iVar1);
            }
            else {
              uVar5 = FUN_0c67e7f8(iVar8,iVar9,uVar6,0);
              func_0x0c4c8980(&uStack_90,0,100);
              FUN_0c110524(iVar1,extraout_r1,0,0,2);
              for (uVar4 = uVar5; uVar4 != 0; uVar4 = uVar4 - uVar6) {
                uVar6 = uVar4;
                if (99 < uVar4) {
                  uVar6 = 100;
                }
                uVar6 = FUN_0c112640(iVar1,&uStack_90,uVar6);
                if (uVar6 == 0xffffffff) {
                  puVar2 = (undefined4 *)FUN_0c1245bc();
                  uVar3 = FUN_0c1306fc(*puVar2);
                  FUN_0c130d20(3,0x2cb7d3e0,0x2cb7ce68,uVar3);
                  FUN_0c0f9e48(iVar1);
                  return 0;
                }
                if (uVar4 < uVar6) {
                  FUN_0c130d20(3,0x2cb7d3f4,0x2cb7ce68);
                  FUN_0c0f9e48(iVar1);
                  return 0;
                }
              }
              FUN_0c0f9e48(iVar1);
              FUN_0c130d20(6,0x2cb7d404,0x2cb7ce68,param_2,uVar5);
            }
            return 1;
          }
          FUN_0c130d20(3,0x2cb7d390,0x2cb7ce68,(uStack_8c - uVar4) - (uint)(uVar5 > uStack_90));
          FUN_0c0f9e48(iVar1);
        }
      }
      else {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar3 = FUN_0c1306fc(*puVar2);
        FUN_0c130d20(3,0x2cb7d354,0x2cb7ce68,uVar3);
        FUN_0c0f9e48(iVar1);
      }
    }
  }
  return 0;
}


