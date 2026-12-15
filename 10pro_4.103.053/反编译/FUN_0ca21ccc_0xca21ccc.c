// FUN_0ca21ccc @ 0xca21ccc  (thumb)

uint FUN_0ca21ccc(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint extraout_r1;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iStack_2c;
  
  iVar5 = param_1[5];
  if (iVar5 == 0) {
    FUN_0ca3dfe4(0x2ccf9c48,0x745,0);
    uVar1 = extraout_r1;
LAB_0ca21d98:
    FUN_0ca42720(iVar5);
  }
  else {
    uVar1 = FUN_0ca42594(iVar5);
    if (-1 < (int)uVar1) {
      uVar3 = *(uint *)(iVar5 + 0x5c);
      if (*param_1 << 0x1b < 0) {
        iStack_2c = 0;
        uVar6 = uVar3;
      }
      else {
        iStack_2c = param_1[3];
        uVar6 = param_1[2];
      }
      uVar4 = *(uint *)(param_2 + 8);
      uVar7 = uVar4 + uVar6;
      iVar8 = iStack_2c + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar6);
      if (-iVar8 < (int)(uint)(uVar3 < uVar7)) goto LAB_0ca21d60;
      do {
        iVar2 = *(int *)(iVar5 + 0x60);
        do {
          if (iVar2 != 0) {
            FUN_0ca2a2b8(param_2,0,iVar2 + uVar6,uVar4);
LAB_0ca21d1e:
            param_1[2] = uVar7;
            param_1[3] = iVar8;
            FUN_0ca61a5c(1,iVar5 + 0x38);
            FUN_0ca61a5c(1,iVar5 + 0x48);
            FUN_0ca42720(iVar5);
            return uVar4;
          }
          uVar3 = *(uint *)(iVar5 + 0x5c) | uVar4;
          if (uVar3 == 0) goto LAB_0ca21d1e;
          FUN_0ca3dfe4(0x2ccf9c48,0x77f,0);
LAB_0ca21d60:
          uVar1 = FUN_0ca21ac0(iVar5,uVar7);
          if ((int)uVar1 < 0) goto LAB_0ca21d98;
          iVar2 = *(int *)(iVar5 + 0x60);
        } while ((int)(uint)(uVar3 < uVar6) <= -iStack_2c);
        func_0x0cbbb510(iVar2 + uVar3,0,uVar6 - uVar3);
      } while( true );
    }
  }
  return uVar1;
}


