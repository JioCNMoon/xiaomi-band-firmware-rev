// FUN_0c77c588 @ 0xc77c588  (thumb)

void FUN_0c77c588(byte *param_1,int param_2,undefined4 param_3)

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
  
  iVar2 = ctrl_data_init(0x30);
  if (iVar2 != 0) {
    func_0x0c4c8980(iVar2,0,0x30);
    pbVar7 = param_1 + param_2;
    *(undefined4 *)(iVar2 + 0x2c) = param_3;
    do {
      if (pbVar7 <= param_1) {
LAB_0c77c642:
        FUN_0c72a0f0(0x2cc83c14,pbVar7);
        goto LAB_0c77c64a;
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
            FUN_0c72a0f0(0x2cc83be0);
            param_1 = param_1 + uVar4;
            goto joined_r0x0c77c5f0;
          }
        }
        goto LAB_0c77c642;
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
            goto LAB_0c77c5e0;
          }
        }
        else {
          if (uVar4 != 1) {
            iVar3 = (**(code **)(uVar5 * 4 + 0x2cda06b8))(iVar2,&uStack_30);
            goto joined_r0x0c77c66c;
          }
          if (0 < (int)pbVar7 - (int)pbVar6) {
            pbVar6 = param_1 + 2;
            pbStack_2c = (byte *)CONCAT31(pbStack_2c._1_3_,param_1[1]);
            goto LAB_0c77c5e0;
          }
        }
        goto LAB_0c77c642;
      }
      if ((int)pbVar7 - (int)pbVar6 < 2) goto LAB_0c77c642;
      pbVar6 = param_1 + 3;
      pbStack_2c = (byte *)CONCAT22(pbStack_2c._2_2_,*(undefined2 *)(param_1 + 1));
LAB_0c77c5e0:
      iVar3 = (**(code **)(uVar5 * 4 + 0x2cda06b8))(iVar2,&uStack_30);
joined_r0x0c77c66c:
      param_1 = pbVar6;
      if (iVar3 != 0) {
        FUN_0c72a0f0(0x2cc83b58,bStack_2f,bStack_2e,bStack_2d);
        goto LAB_0c77c64a;
      }
joined_r0x0c77c5f0:
    } while (pbVar7 != param_1);
    if (*(short *)(iVar2 + 0x28) == 0) goto LAB_0c77c650;
    FUN_0c72a0f0(0x2cc83ba0);
  }
LAB_0c77c64a:
  reset_setting(param_3);
LAB_0c77c650:
  status_init(iVar2);
  return;
}


