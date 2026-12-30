// FUN_0c48a64c @ 0xc48a64c  (thumb)

uint FUN_0c48a64c(uint param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r1;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined8 uVar7;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (param_4 == 0) {
    FUN_0c124180(0x2cba8340,0xd3,0);
  }
  else {
    if (*(code **)(param_4 + 0x10) == (code *)0x0) {
      return param_1;
    }
    if (param_3 != 0) {
      uVar2 = (**(code **)(param_4 + 0x10))(param_1,0xffffff9c,0);
      return uVar2;
    }
    if (param_2 != 0) {
      iVar4 = 0x20111b90;
      if (iRam20111b90 != 0) {
        iVar4 = FUN_0c8270e8();
        if (iVar4 != 0) {
          uStack_28 = *(undefined4 *)(iVar4 + 0x100);
          uStack_24 = *(undefined2 *)(iVar4 + 0x124);
          iStack_34 = iVar4 + 0x80;
          uStack_22 = *(undefined1 *)(iVar4 + 0x126);
          iStack_2c = iVar4 + 0x10c;
          iStack_30 = iVar4 + 0xc0;
          uStack_20 = 0xffffffff;
          iStack_3c = iVar4;
          iStack_1c = iVar4;
          uStack_38 = FUN_0c48a584(0,&iStack_3c);
        }
        uVar2 = (**(code **)(param_4 + 0x10))(param_1,0,&iStack_3c);
        return uVar2;
      }
      FUN_0c124180(0x2cba8340,0xbb);
      uRam0000002b = 0x11;
      uRam00000037 = 0x11;
      *(short *)(iVar4 + 0x26) = (short)*(undefined4 *)(iVar4 + 0x18);
      piVar5 = (int *)0x11;
      if (iRam20111b90 == 0) {
        uVar7 = FUN_0c124180(0x2cba8340,0xb0,0);
        piVar5 = (int *)((ulonglong)uVar7 >> 0x20);
        *(short *)((int)uVar7 + 0x1a) = (short)uVar7;
        if (iRam20111b90 == 0) {
          FUN_0c124180(0x2cba8340,0xbb,0,0x11,0x11);
        }
        else {
          iVar4 = FUN_0c8270e8(iRam20111b90,0x11);
          if (iVar4 != 0) {
            piVar5[8] = iVar4;
            piVar5[2] = iVar4 + 0x80;
            *piVar5 = iVar4;
            piVar5[3] = iVar4 + 0xc0;
            piVar5[7] = -1;
            piVar5[5] = *(int *)(iVar4 + 0x100);
            *(undefined1 *)(piVar5 + 6) = *(undefined1 *)(iVar4 + 0x124);
            *(undefined1 *)((int)piVar5 + 0x19) = *(undefined1 *)(iVar4 + 0x125);
            uVar1 = *(undefined1 *)(iVar4 + 0x126);
            piVar5[4] = iVar4 + 0x10c;
            *(undefined1 *)((int)piVar5 + 0x1a) = uVar1;
            iVar4 = FUN_0c48a584(0,piVar5);
            piVar5[1] = iVar4;
            return 0;
          }
        }
        return 0xffffffff;
      }
      uVar3 = FUN_0c8270d0();
      uVar2 = extraout_r1;
      if (uVar3 <= extraout_r1) {
        uVar2 = uVar3;
      }
      if (uVar2 != 0) {
        uVar6 = 0;
        do {
          iVar4 = FUN_0c8270dc(iRam20111b90,uVar6);
          piVar5[2] = iVar4 + 0x80;
          piVar5[7] = -1;
          piVar5[8] = iVar4;
          *piVar5 = iVar4;
          piVar5[3] = iVar4 + 0xc0;
          piVar5[5] = *(int *)(iVar4 + 0x100);
          *(undefined1 *)(piVar5 + 6) = *(undefined1 *)(iVar4 + 0x124);
          *(undefined1 *)((int)piVar5 + 0x19) = *(undefined1 *)(iVar4 + 0x125);
          uVar1 = *(undefined1 *)(iVar4 + 0x126);
          piVar5[4] = iVar4 + 0x10c;
          *(undefined1 *)((int)piVar5 + 0x1a) = uVar1;
          uVar3 = FUN_0c48a584(0,piVar5);
          uVar6 = uVar6 + 1;
          piVar5[1] = uVar3;
          piVar5 = piVar5 + 9;
        } while (uVar2 != uVar6);
      }
      return uVar3;
    }
  }
  uVar2 = FUN_0c130d20(3,0x2cba84dc,0x2cba699c,0x2cba84c0);
  return uVar2;
}


