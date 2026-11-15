// init_metronome_value @ 0xc8a3d00  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void init_metronome_value(int param_1,int param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 in_cr8;
  int aiStack_1c [2];
  
  func_0x0c8a39f0(aiStack_1c,param_3,0x2cb34fd4);
  uVar4 = (uint)*(ushort *)((int)param_3 + 0xe);
  if (uVar4 != 3) goto LAB_0c8a3dbc;
  if (aiStack_1c[0] != param_3[2] + *param_3 * 0x20) {
    uVar4 = (uint)*(ushort *)(aiStack_1c[0] + 0x1e);
    if ((int)(uVar4 << 0x15) < 0) {
      if ((int)(uVar4 << 0x13) < 0) {
        iVar2 = aiStack_1c[0] + 0x10;
      }
      else {
        iVar2 = *(int *)(aiStack_1c[0] + 0x18);
      }
      uVar3 = func_0x0c96fbec(iVar2);
      iVar2 = func_0x0c8d0350(param_1,uVar3);
    }
    else {
      if (-1 < (int)(uVar4 << 0x1a)) {
        func_0x0c9089b4(1,0x2cca6ae8,0x2cca6ad0);
        goto LAB_0c8a3d40;
      }
      iVar2 = func_0x0c8d0350(param_1,*(undefined4 *)(aiStack_1c[0] + 0x10));
    }
    if (0 < iVar2) {
      func_0x0c4c8f10(param_2,iVar2,0x50000);
    }
  }
LAB_0c8a3d40:
  func_0x0c8a39f0(aiStack_1c,param_3,0x2cb4d558);
  uVar4 = (uint)*(ushort *)((int)param_3 + 0xe);
  if (uVar4 == 3) {
    if ((aiStack_1c[0] != param_3[2] + *param_3 * 0x20) && (*(short *)(aiStack_1c[0] + 0x1e) == 10))
    {
      func_0x0c4c8530(param_2,0,0x20000);
      func_0x0c4c82d0(param_2,0,0x20000);
      return;
    }
    return;
  }
LAB_0c8a3dbc:
  func_0x0c124180(0x2cc8eadc,0x437);
  if ((int)param_3 + -0xb3 < 0) {
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  }
  coprocessor_load(9,in_cr8,0x6832842f);
  if (uVar4 != 3) goto LAB_0c8a3fdc;
  if (iRam6832843b != param_3[2] + *param_3 * 0x20) {
    if ((int)((uint)*(ushort *)(iRam6832843b + 0x1e) << 0x15) < 0) {
      param_2 = (uint)*(ushort *)(iRam6832843b + 0x1e) << 0x13;
      if (param_2 < 0) {
        iVar2 = iRam6832843b + 0x10;
      }
      else {
        iVar2 = *(int *)(iRam6832843b + 0x18);
      }
      uVar1 = func_0x0c9718b8(iVar2);
      *(undefined1 *)(param_1 + 0x294) = uVar1;
    }
    else {
      func_0x0c9089b4(1,0x2cca6b2c,0x2cca6b14);
    }
  }
  func_0x0c8a39f0(0x6832843b,param_3,0x2cc1f258);
  if (*(short *)((int)param_3 + 0xe) != 3) goto LAB_0c8a3fdc;
  if (iRam6832843b != param_3[2] + *param_3 * 0x20) {
    if ((int)((uint)*(ushort *)(iRam6832843b + 0x1e) << 0x1a) < 0) {
      *(short *)(param_1 + 0x296) = (short)*(undefined4 *)(iRam6832843b + 0x10);
    }
    else {
      func_0x0c9089b4(1,0x2cca6b2c,0x2cca6b44);
    }
  }
  func_0x0c8a39f0(0x6832843b,param_3,0x2cc9d508);
  if (*(short *)((int)param_3 + 0xe) != 3) goto LAB_0c8a3fdc;
  if (iRam6832843b != param_3[2] + *param_3 * 0x20) {
    if ((int)((uint)*(ushort *)(iRam6832843b + 0x1e) << 0x1a) < 0) {
      *(short *)(param_1 + 0x298) = (short)*(undefined4 *)(iRam6832843b + 0x10);
    }
    else {
      func_0x0c9089b4(1,0x2cca6b2c,0x2cca6b5c);
    }
  }
  func_0x0c8a39f0(0x6832843b,param_3,0x2cca6b78);
  if (*(short *)((int)param_3 + 0xe) != 3) goto LAB_0c8a3fdc;
  param_2 = param_1 + 0x294;
  if (iRam6832843b != param_3[2] + *param_3 * 0x20) {
    if (-1 < (int)((uint)*(ushort *)(iRam6832843b + 0x1e) << 0x15)) goto LAB_0c8a3fe8;
    if ((int)((uint)*(ushort *)(iRam6832843b + 0x1e) << 0x13) < 0) {
      iVar2 = iRam6832843b + 0x10;
    }
    else {
      iVar2 = *(int *)(iRam6832843b + 0x18);
    }
    uRam68328433 = func_0x0c9704d8(iVar2);
    uVar3 = func_0x0c971878();
    *(char *)(param_1 + 0x29d) = (char)uVar3;
    *(char *)(param_1 + 0x29e) = (char)((uint)uVar3 >> 8);
    *(char *)(param_1 + 0x29f) = (char)((uint)uVar3 >> 0x10);
  }
  do {
    func_0x0c8a39f0(0x6832843b,param_3,0x2cca6ba0);
    if (*(short *)((int)param_3 + 0xe) == 3) {
      if (iRam6832843b != param_3[2] + *param_3 * 0x20) {
        if ((int)((uint)*(ushort *)(iRam6832843b + 0x1e) << 0x15) < 0) {
          if ((int)((uint)*(ushort *)(iRam6832843b + 0x1e) << 0x13) < 0) {
            iVar2 = iRam6832843b + 0x10;
          }
          else {
            iVar2 = *(int *)(iRam6832843b + 0x18);
          }
          uRam68328437 = func_0x0c9704d8(iVar2);
          uVar3 = func_0x0c971878();
          *(char *)(param_2 + 6) = (char)uVar3;
          *(char *)(param_2 + 7) = (char)((uint)uVar3 >> 8);
          *(char *)(param_2 + 8) = (char)((uint)uVar3 >> 0x10);
        }
        else {
          func_0x0c9089b4(1,0x2cca6b2c,0x2cca6bac);
        }
      }
      func_0x0c8a39f0(0x6832843b,param_3,0x2cbc4dd0);
      if (*(short *)((int)param_3 + 0xe) == 3) {
        if ((iRam6832843b != param_3[2] + *param_3 * 0x20) && (*(short *)(iRam6832843b + 0x1e) == 9)
           ) {
          *(undefined1 *)(param_1 + 0x294) = 0;
        }
        return;
      }
    }
LAB_0c8a3fdc:
    func_0x0c124180(0x2cc8eadc,0x437,0);
LAB_0c8a3fe8:
    func_0x0c9089b4(1,0x2cca6b2c,0x2cca6b84);
  } while( true );
}


