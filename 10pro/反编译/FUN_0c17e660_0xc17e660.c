// FUN_0c17e660 @ 0xc17e660  (thumb)

int FUN_0c17e660(int param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r4;
  byte *unaff_r6;
  int unaff_r10;
  int unaff_r11;
  int iStack_b4;
  byte *pbStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  int aiStack_94 [28];
  
  if (2 < param_2) {
    unaff_r4 = 1;
    pbStack_b0 = (byte *)0x0;
    iStack_ac = 0;
    iStack_a8 = 0;
    iStack_a0 = 0;
    uStack_9c = 0;
    iStack_b4 = 0;
    iVar2 = 1;
    iStack_a4 = param_1;
    goto LAB_0c17e69e;
  }
  if (param_2 == 2) {
    if ((param_1 == 0) || (param_3[1] == 0)) {
      FUN_0c124180(0x2cb2e6b8,0xb2,0);
      param_2 = unaff_r11;
LAB_0c17e82a:
      if (pbStack_b0 != (byte *)0x0) goto LAB_0c17e806;
      pbVar1 = unaff_r6;
      if (4 < unaff_r4) {
        iStack_ac = 1;
        pbVar1 = pbStack_b0;
      }
LAB_0c17e70c:
      while( true ) {
        pbStack_b0 = pbVar1;
        unaff_r4 = unaff_r10;
        iVar2 = param_1;
        if (param_2 <= unaff_r10) {
          if (param_1 != 0) goto LAB_0c17e6f0;
          if (iStack_ac != 0) goto LAB_0c17e812;
          if (iStack_b4 == 0) {
            if (pbStack_b0 == (byte *)0x0) {
              iVar2 = 0;
            }
            else {
              iVar2 = FUN_0c12896c(pbStack_b0);
            }
            aiStack_94[0] = iVar2;
            FUN_0c177610(uStack_9c,aiStack_94);
            if (iStack_a8 == 0) {
              iStack_a8 = 0x2cb2e794;
            }
            iVar3 = FUN_0c12896c(iStack_a8);
            aiStack_94[0] = iVar3;
            FUN_0c1776c0(uStack_9c,aiStack_94);
            if (iStack_a0 == 0) {
              if (iVar2 != 0) {
                uVar4 = FUN_0c12895c(iVar2);
                uVar5 = FUN_0c12895c(iVar3);
                iVar2 = FUN_0c12894c(uVar5 & uVar4 | 1);
              }
            }
            else {
              iVar2 = FUN_0c12896c();
            }
            aiStack_94[0] = iVar2;
            FUN_0c177668(uStack_9c,aiStack_94);
          }
          else {
            FUN_0c177718(uStack_9c,iStack_b4);
          }
          goto LAB_0c17e802;
        }
LAB_0c17e69e:
        param_1 = iVar2;
        if (unaff_r4 == 1) {
          param_1 = 0;
          unaff_r4 = 2;
          uStack_9c = param_3[1];
        }
        unaff_r6 = (byte *)param_3[unaff_r4];
        uVar4 = *unaff_r6 - 100;
        if ((uVar4 == 0) && (uVar4 = unaff_r6[1] - 0x72, uVar4 == 0)) {
          uVar4 = (uint)unaff_r6[2];
        }
        unaff_r10 = unaff_r4 + 1;
        pbVar1 = pbStack_b0;
        if (((uVar4 != 0) && (((*unaff_r6 != 0x67 || (unaff_r6[1] != 0x77)) || (unaff_r6[2] != 0))))
           && (iVar2 = func_0x0c4c9518(unaff_r6,0x2cb2e76c), iVar2 != 0)) break;
        if (param_2 <= unaff_r10) goto LAB_0c17e6e4;
        iStack_a0 = param_3[unaff_r4 + 1];
        unaff_r10 = unaff_r4 + 2;
      }
      iVar2 = func_0x0c4c9518(unaff_r6,0x2cb2e774);
      if (iVar2 == 0) {
        if (unaff_r10 < param_2) {
          iStack_a8 = param_3[unaff_r4 + 1];
          unaff_r10 = unaff_r4 + 2;
          goto LAB_0c17e70c;
        }
      }
      else {
        iVar2 = func_0x0c4c9518(unaff_r6,0x2cb2e77c);
        if (iVar2 == 0) goto LAB_0c17e70c;
        iVar2 = func_0x0c4c9518(unaff_r6,0x2cb2e784);
        if (iVar2 == 0) {
LAB_0c17e806:
          iStack_ac = 1;
          pbVar1 = pbStack_b0;
          goto LAB_0c17e70c;
        }
        iVar2 = func_0x0c4c9518(unaff_r6,0x2cb2e78c);
        if (iVar2 == 0) goto LAB_0c17e70c;
        iVar2 = func_0x0c4c9518(unaff_r6,0x2cb2e790);
        if (iVar2 != 0) goto LAB_0c17e82a;
        if (unaff_r10 < param_2) {
          iStack_b4 = FUN_0c12bcd8(param_3[unaff_r4 + 1]);
          if (iStack_b4 < 0x500) {
            iStack_b4 = 0x500;
          }
          unaff_r10 = unaff_r4 + 2;
          goto LAB_0c17e70c;
        }
      }
LAB_0c17e6e4:
      if (param_1 != 0) {
LAB_0c17e6f0:
        (**(code **)(iStack_a4 + 0x18))(iStack_a4,0x2ccdb240,*param_3);
        return -1;
      }
LAB_0c17e812:
      (**(code **)(iStack_a4 + 0x18))(iStack_a4,0x2ccdb208,*param_3);
      return -1;
    }
    FUN_0c12a8bc(aiStack_94,0x6c,0x2cb2e6d8);
    FUN_0c17ded4(param_1,0x2cb2d8b4,aiStack_94);
LAB_0c17e802:
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c17e508(param_1,0x2cb2d8b4);
    iVar2 = iVar2 >> 0x1f;
  }
  return iVar2;
}


