// FUN_0c4149b4 @ 0xc4149b4  (thumb)

void FUN_0c4149b4(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_4;
  
  uVar2 = func_0x0c596100(param_2,0,0x34);
  uStack_24 = (int **)uVar2;
  if (param_3 == 2) goto LAB_0c414b6a;
  if (param_3 != 0) {
    if (iRam200d7038 < 3) {
      piStack_2c = &iStack_4;
      uStack_24 = &piStack_2c;
      uStack_28 = 0x2cc1c378;
      iStack_4 = param_3;
      FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cc1c39c,&uStack_28);
    }
    return;
  }
  pbVar4 = (byte *)(param_1 + 200);
  do {
    FUN_0c4148d0(&uStack_24,param_4,0x2cc5ca4c);
    if (*(short *)((int)param_4 + 0xe) == 3) {
      if (uStack_24 != (int **)(param_4[2] + *param_4 * 0x20)) {
        if ((int)((uint)*(ushort *)((int)uStack_24 + 0x1e) << 0x1a) < 0) {
          *(undefined4 *)(pbVar4 + 4) = *(undefined4 *)((int)uStack_24 + 0x10);
        }
        else {
          FUN_0c45f594(1,0x2cc1c39c,0x2cc1c3ac);
        }
      }
      FUN_0c4148d0(&uStack_24,param_4,0x2cbf0934);
      if (*(short *)((int)param_4 + 0xe) == 3) {
        if (uStack_24 != (int **)(param_4[2] + *param_4 * 0x20)) {
          if ((int)((uint)*(ushort *)((int)uStack_24 + 0x1e) << 0x1a) < 0) {
            *(undefined4 *)(pbVar4 + 8) = *(undefined4 *)((int)uStack_24 + 0x10);
          }
          else {
            FUN_0c45f594(1,0x2cc1c39c,0x2cc1c3c0);
          }
        }
        FUN_0c4148d0(&uStack_24,param_4,0x2cc1c3d4);
        if (*(short *)((int)param_4 + 0xe) == 3) {
          if (uStack_24 != (int **)(param_4[2] + *param_4 * 0x20)) {
            if ((int)((uint)*(ushort *)((int)uStack_24 + 0x1e) << 0x1c) < 0) {
              *pbVar4 = *(ushort *)((int)uStack_24 + 0x1e) == 10;
            }
            else {
              FUN_0c45f594(1,0x2cc1c39c,0x2cc1c3dc);
            }
          }
          FUN_0c4148d0(&uStack_24,param_4,0x2cc1c3f8);
          if (*(short *)((int)param_4 + 0xe) == 3) {
            if (uStack_24 != (int **)(param_4[2] + *param_4 * 0x20)) {
              if ((int)((uint)*(ushort *)((int)uStack_24 + 0x1e) << 0x1a) < 0) {
                *(undefined4 *)(pbVar4 + 0xc) = *(undefined4 *)((int)uStack_24 + 0x10);
              }
              else {
                FUN_0c45f594(1,0x2cc1c39c,0x2cc1c404);
              }
            }
            FUN_0c4148d0(&uStack_24,param_4,0x2cbf75a8);
            if (*(short *)((int)param_4 + 0xe) == 3) break;
          }
        }
      }
    }
    FUN_0ca3dfe4(0x2cc09220,0x437,0);
LAB_0c414b6a:
    pbVar4 = (byte *)(param_1 + 0xb0);
  } while( true );
  if (uStack_24 == (int **)(param_4[2] + *param_4 * 0x20)) {
LAB_0c414b10:
    uVar1 = (ushort)*pbVar4;
    if (uVar1 == 0) goto LAB_0c414b16;
  }
  else {
    if ((int)((uint)*(ushort *)((int)uStack_24 + 0x1e) << 0x15) < 0) {
      if ((int)((uint)*(ushort *)((int)uStack_24 + 0x1e) << 0x13) < 0) {
        iVar3 = (int)uStack_24 + 0x10;
      }
      else {
        iVar3 = *(int *)((int)uStack_24 + 0x18);
      }
      uStack_24 = (int **)FUN_0c4ac3a0(iVar3);
      iVar3 = FUN_0c4ad30c();
      pbVar4[0x12] = (byte)iVar3;
      pbVar4[0x13] = (byte)((uint)iVar3 >> 8);
      pbVar4[0x14] = (byte)((uint)iVar3 >> 0x10);
      func_0x0c596710(param_2,(uint)*(ushort *)(pbVar4 + 0x12) |
                              ((uint)(iVar3 << 8) >> 0x18) << 0x10,0x70000);
      func_0x0c595b00(param_2,uStack_24._3_1_,0x70000);
      func_0x0c597760(param_2,(uint)*(uint3 *)(pbVar4 + 0x12),0);
      goto LAB_0c414b10;
    }
    FUN_0c45f594(1,0x2cc1c39c,0x2cc1c420);
    uVar1 = (ushort)*pbVar4;
    if (*pbVar4 == 0) goto LAB_0c414b16;
  }
  uVar1 = FUN_0c43edd8(param_1,5);
LAB_0c414b16:
  *(ushort *)(pbVar4 + 0x10) = uVar1;
  func_0x0c597470(param_2,param_3,*(undefined4 *)(pbVar4 + 4),*(undefined4 *)(pbVar4 + 8));
  piStack_2c = (int *)(uint)*(ushort *)(pbVar4 + 0x10);
  func_0x0c595b68(param_2,param_3,piStack_2c,piStack_2c,*(undefined4 *)(pbVar4 + 0xc),1,0);
  if (param_3 == 2) {
    if (*pbVar4 == 0) {
      uVar2 = uVar2 & 0xfe;
    }
    else {
      uVar2 = uVar2 & 0xff | 1;
    }
  }
  else if (*pbVar4 == 0) {
    uVar2 = uVar2 & 0xfb;
  }
  else {
    uVar2 = uVar2 & 0xff | 4;
  }
  (*(code *)0x2c590d)(param_2,uVar2,0);
  return;
}


