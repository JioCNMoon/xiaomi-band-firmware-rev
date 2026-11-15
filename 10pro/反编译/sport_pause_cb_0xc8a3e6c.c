// sport_pause_cb @ 0xc8a3e6c  (FUN_0c3a2658)

void sport_pause_cb(int param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r6;
  int aiStack_1c [2];
  
  func_0x0c8a39f0(aiStack_1c,param_3,0x2cb3ed34);
  if (*(short *)((int)param_3 + 0xe) != 3) goto LAB_0c8a3fdc;
  if (aiStack_1c[0] != param_3[2] + *param_3 * 0x20) {
    if ((int)((uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x15) < 0) {
      unaff_r6 = (uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x13;
      if (unaff_r6 < 0) {
        iVar2 = aiStack_1c[0] + 0x10;
      }
      else {
        iVar2 = *(int *)(aiStack_1c[0] + 0x18);
      }
      uVar1 = func_0x0c9718b8(iVar2);
      *(undefined1 *)(param_1 + 0x294) = uVar1;
    }
    else {
      func_0x0c9089b4(1,0x2cca6b2c,0x2cca6b14);
    }
  }
  func_0x0c8a39f0(aiStack_1c,param_3,0x2cc1f258);
  if (*(short *)((int)param_3 + 0xe) != 3) goto LAB_0c8a3fdc;
  if (aiStack_1c[0] != param_3[2] + *param_3 * 0x20) {
    if ((int)((uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x1a) < 0) {
      *(short *)(param_1 + 0x296) = (short)*(undefined4 *)(aiStack_1c[0] + 0x10);
    }
    else {
      func_0x0c9089b4(1,0x2cca6b2c,0x2cca6b44);
    }
  }
  func_0x0c8a39f0(aiStack_1c,param_3,0x2cc9d508);
  if (*(short *)((int)param_3 + 0xe) != 3) goto LAB_0c8a3fdc;
  if (aiStack_1c[0] != param_3[2] + *param_3 * 0x20) {
    if ((int)((uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x1a) < 0) {
      *(short *)(param_1 + 0x298) = (short)*(undefined4 *)(aiStack_1c[0] + 0x10);
    }
    else {
      func_0x0c9089b4(1,0x2cca6b2c,0x2cca6b5c);
    }
  }
  func_0x0c8a39f0(aiStack_1c,param_3,0x2cca6b78);
  if (*(short *)((int)param_3 + 0xe) != 3) goto LAB_0c8a3fdc;
  unaff_r6 = param_1 + 0x294;
  if (aiStack_1c[0] != param_3[2] + *param_3 * 0x20) {
    if (-1 < (int)((uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x15)) goto LAB_0c8a3fe8;
    if ((int)((uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x13) < 0) {
      iVar2 = aiStack_1c[0] + 0x10;
    }
    else {
      iVar2 = *(int *)(aiStack_1c[0] + 0x18);
    }
    func_0x0c9704d8(iVar2);
    uVar3 = func_0x0c971878();
    *(char *)(param_1 + 0x29d) = (char)uVar3;
    *(char *)(param_1 + 0x29e) = (char)((uint)uVar3 >> 8);
    *(char *)(param_1 + 0x29f) = (char)((uint)uVar3 >> 0x10);
  }
  do {
    func_0x0c8a39f0(aiStack_1c,param_3,0x2cca6ba0);
    if (*(short *)((int)param_3 + 0xe) == 3) {
      if (aiStack_1c[0] != param_3[2] + *param_3 * 0x20) {
        if ((int)((uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x15) < 0) {
          if ((int)((uint)*(ushort *)(aiStack_1c[0] + 0x1e) << 0x13) < 0) {
            iVar2 = aiStack_1c[0] + 0x10;
          }
          else {
            iVar2 = *(int *)(aiStack_1c[0] + 0x18);
          }
          func_0x0c9704d8(iVar2);
          uVar3 = func_0x0c971878();
          *(char *)(unaff_r6 + 6) = (char)uVar3;
          *(char *)(unaff_r6 + 7) = (char)((uint)uVar3 >> 8);
          *(char *)(unaff_r6 + 8) = (char)((uint)uVar3 >> 0x10);
        }
        else {
          func_0x0c9089b4(1,0x2cca6b2c,0x2cca6bac);
        }
      }
      func_0x0c8a39f0(aiStack_1c,param_3,0x2cbc4dd0);
      if (*(short *)((int)param_3 + 0xe) == 3) {
        if ((aiStack_1c[0] != param_3[2] + *param_3 * 0x20) &&
           (*(short *)(aiStack_1c[0] + 0x1e) == 9)) {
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


