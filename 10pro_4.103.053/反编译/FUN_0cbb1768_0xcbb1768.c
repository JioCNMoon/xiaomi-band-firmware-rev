// FUN_0cbb1768 @ 0xcbb1768  (thumb)

void FUN_0cbb1768(byte *param_1,int param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar6;
  byte *pbVar7;
  undefined1 uStack_30;
  byte bStack_2f;
  byte bStack_2e;
  byte bStack_2d;
  byte *pbStack_2c;
  uint uVar5;
  
  iVar2 = FUN_0cbb5f3c(0x30);
  if (iVar2 != 0) {
    func_0x0cbbb510(iVar2,0,0x30);
    pbVar7 = param_1 + param_2;
    *(undefined4 *)(iVar2 + 0x2c) = param_3;
    do {
      if (pbVar7 <= param_1) {
LAB_0cbb1822:
        FUN_0cb5f1e4(0x2cd75b58,pbVar7);
        goto LAB_0cbb182a;
      }
      pbVar6 = param_1 + 1;
      bVar1 = *param_1;
      bStack_2d = bVar1 >> 4;
      uVar4 = (uint)bVar1 << 0x1c;
      uVar5 = uVar4 >> 0x1e;
      bStack_2e = (byte)(uVar4 >> 0x1e);
      if (bStack_2d == 0xf) {
        uStack_30 = 1;
        if (1 < (int)pbVar7 - (int)pbVar6) {
          bStack_2f = param_1[1];
          uVar4 = (uint)bStack_2f;
          bStack_2d = param_1[2];
          param_1 = param_1 + 3;
          if ((int)uVar4 <= (int)pbVar7 - (int)param_1) {
            pbStack_2c = param_1;
            FUN_0cb5f1e4(0x2cd75b24);
            param_1 = param_1 + uVar4;
            goto joined_r0x0cbb17d0;
          }
        }
        goto LAB_0cbb1822;
      }
      uVar4 = bVar1 & 3;
      uStack_30 = 0;
      bStack_2f = (byte)uVar4;
      if (uVar4 != 2) {
        if (uVar4 == 3) {
          bStack_2f = 4;
          if (3 < (int)pbVar7 - (int)pbVar6) {
            pbStack_2c = *(byte **)(param_1 + 1);
            pbVar6 = param_1 + 5;
            goto LAB_0cbb17c0;
          }
        }
        else {
          if (uVar4 != 1) {
            iVar3 = (**(code **)(uVar5 * 4 + 0x2ce9d944))(iVar2,&uStack_30);
            goto joined_r0x0cbb184c;
          }
          if (0 < (int)pbVar7 - (int)pbVar6) {
            pbVar6 = param_1 + 2;
            pbStack_2c = (byte *)CONCAT31(pbStack_2c._1_3_,param_1[1]);
            goto LAB_0cbb17c0;
          }
        }
        goto LAB_0cbb1822;
      }
      if ((int)pbVar7 - (int)pbVar6 < 2) goto LAB_0cbb1822;
      pbVar6 = param_1 + 3;
      pbStack_2c = (byte *)CONCAT22(pbStack_2c._2_2_,*(undefined2 *)(param_1 + 1));
LAB_0cbb17c0:
      iVar3 = (**(code **)(uVar5 * 4 + 0x2ce9d944))(iVar2,&uStack_30);
joined_r0x0cbb184c:
      param_1 = pbVar6;
      if (iVar3 != 0) {
        FUN_0cb5f1e4(0x2cd75a9c,bStack_2f,bStack_2e,bStack_2d);
        goto LAB_0cbb182a;
      }
joined_r0x0cbb17d0:
    } while (pbVar7 != param_1);
    if (*(short *)(iVar2 + 0x28) == 0) goto LAB_0cbb1830;
    FUN_0cb5f1e4(0x2cd75ae4);
  }
LAB_0cbb182a:
  FUN_0cb5fd30(param_3);
LAB_0cbb1830:
  FUN_0cbb5f4c(iVar2);
  return;
}


