// FUN_0c8a3a9c @ 0xc8a3a9c  (thumb)

void FUN_0c8a3a9c(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uStack_24;
  
  uVar3 = func_0x0c4c9448(param_2,0,0x34);
  uStack_24 = uVar3;
  if (param_3 == 2) goto LAB_0c8a3c52;
  if (param_3 != 0) {
    FUN_0c9089b4(2,0x2cca6a38,0x2cca6a14,param_3);
    return;
  }
  pbVar5 = (byte *)(param_1 + 0x278);
  do {
    FUN_0c8a39f0(&uStack_24,param_4,0x2cb73e64);
    if (*(short *)((int)param_4 + 0xe) == 3) {
      if (uStack_24 != param_4[2] + *param_4 * 0x20) {
        if ((int)((uint)*(ushort *)(uStack_24 + 0x1e) << 0x1a) < 0) {
          *(undefined4 *)(pbVar5 + 4) = *(undefined4 *)(uStack_24 + 0x10);
        }
        else {
          FUN_0c9089b4(1,0x2cca6a38,0x2cca6a48);
        }
      }
      FUN_0c8a39f0(&uStack_24,param_4,0x2cb49234);
      if (*(short *)((int)param_4 + 0xe) == 3) {
        if (uStack_24 != param_4[2] + *param_4 * 0x20) {
          if ((int)((uint)*(ushort *)(uStack_24 + 0x1e) << 0x1a) < 0) {
            *(undefined4 *)(pbVar5 + 8) = *(undefined4 *)(uStack_24 + 0x10);
          }
          else {
            FUN_0c9089b4(1,0x2cca6a38,0x2cca6a5c);
          }
        }
        FUN_0c8a39f0(&uStack_24,param_4,0x2cbc4dd0);
        if (*(short *)((int)param_4 + 0xe) == 3) {
          if (uStack_24 != param_4[2] + *param_4 * 0x20) {
            if ((int)((uint)*(ushort *)(uStack_24 + 0x1e) << 0x1c) < 0) {
              *pbVar5 = *(ushort *)(uStack_24 + 0x1e) == 10;
            }
            else {
              FUN_0c9089b4(1,0x2cca6a38,0x2cca6a70);
            }
          }
          FUN_0c8a39f0(&uStack_24,param_4,0x2cca6a8c);
          if (*(short *)((int)param_4 + 0xe) == 3) {
            if (uStack_24 != param_4[2] + *param_4 * 0x20) {
              if ((int)((uint)*(ushort *)(uStack_24 + 0x1e) << 0x1a) < 0) {
                *(undefined4 *)(pbVar5 + 0xc) = *(undefined4 *)(uStack_24 + 0x10);
              }
              else {
                FUN_0c9089b4(1,0x2cca6a38,0x2cca6a98);
              }
            }
            FUN_0c8a39f0(&uStack_24,param_4,0x2cb4fee8);
            if (*(short *)((int)param_4 + 0xe) == 3) break;
          }
        }
      }
    }
    FUN_0c124180(0x2cc8eadc,0x437,0);
LAB_0c8a3c52:
    pbVar5 = (byte *)(param_1 + 0x260);
  } while( true );
  if (uStack_24 == param_4[2] + *param_4 * 0x20) {
LAB_0c8a3bf8:
    uVar2 = (ushort)*pbVar5;
    if (uVar2 == 0) goto LAB_0c8a3bfe;
  }
  else {
    if ((int)((uint)*(ushort *)(uStack_24 + 0x1e) << 0x15) < 0) {
      if ((int)((uint)*(ushort *)(uStack_24 + 0x1e) << 0x13) < 0) {
        iVar4 = uStack_24 + 0x10;
      }
      else {
        iVar4 = *(int *)(uStack_24 + 0x18);
      }
      uStack_24 = FUN_0c9704d8(iVar4);
      iVar4 = FUN_0c971878();
      pbVar5[0x12] = (byte)iVar4;
      pbVar5[0x13] = (byte)((uint)iVar4 >> 8);
      pbVar5[0x14] = (byte)((uint)iVar4 >> 0x10);
      func_0x0c4c8ed0(param_2,(uint)*(ushort *)(pbVar5 + 0x12) |
                              ((uint)(iVar4 << 8) >> 0x18) << 0x10,0x70000);
      func_0x0c4c8160(param_2,uStack_24._3_1_,0x70000);
      func_0x0c4c7b10(param_2,(uint)*(uint3 *)(pbVar5 + 0x12),0);
      goto LAB_0c8a3bf8;
    }
    FUN_0c9089b4(1,0x2cca6a38,0x2cca6ab4);
    uVar2 = (ushort)*pbVar5;
    if (*pbVar5 == 0) goto LAB_0c8a3bfe;
  }
  uVar2 = FUN_0c8d0350(param_1,5);
LAB_0c8a3bfe:
  *(ushort *)(pbVar5 + 0x10) = uVar2;
  func_0x0c4c8690(param_2,param_3,*(undefined4 *)(pbVar5 + 4),*(undefined4 *)(pbVar5 + 8));
  uVar1 = *(undefined2 *)(pbVar5 + 0x10);
  func_0x0c4c8620(param_2,param_3,uVar1,uVar1,*(undefined4 *)(pbVar5 + 0xc),1,0,uVar1);
  if (param_3 == 2) {
    if (*pbVar5 == 0) {
      uVar3 = uVar3 & 0xfe;
    }
    else {
      uVar3 = uVar3 & 0xff | 1;
    }
  }
  else if (*pbVar5 == 0) {
    uVar3 = uVar3 & 0xfb;
  }
  else {
    uVar3 = uVar3 & 0xff | 4;
  }
  func_0x0c4c8fb8(param_2,uVar3,0);
  return;
}


