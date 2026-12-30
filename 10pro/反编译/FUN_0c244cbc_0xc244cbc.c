// FUN_0c244cbc @ 0xc244cbc  (thumb)

undefined4 FUN_0c244cbc(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  int iStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [4];
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar4 = *(int *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(iVar4 + 0x128);
  uVar2 = *(undefined4 *)(iVar4 + 300);
  *param_2 = 0;
  uVar3 = *(uint *)(param_1 + 0x48c);
  if (uVar3 == 0) {
    uVar3 = 60000;
  }
  wxpay_bind_success(&iStack_50);
  iStack_38 = iStack_50;
  uStack_34 = uStack_4c;
  uStack_30 = uStack_48;
  uStack_2c = uStack_44;
  lVar6 = FUN_0c23b824(param_1,&iStack_38,0);
  iVar5 = (int)((ulonglong)lVar6 >> 0x20);
  if ((lVar6 == 0) || ((int)(uint)((uint)lVar6 < uVar3) <= iVar5)) {
    uVar7 = FUN_0c261590(iStack_38,uStack_34,uStack_30,uStack_2c,*(undefined4 *)(param_1 + 0x728),
                         *(undefined4 *)(param_1 + 0x72c),*(undefined4 *)(param_1 + 0x730),
                         *(undefined4 *)(param_1 + 0x734));
    iVar5 = -(int)((ulonglong)uVar7 >> 0x20) - (uint)(uVar3 < (uint)uVar7);
    if (uVar3 == (uint)uVar7 && iVar5 == 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb42280);
      }
      goto LAB_0c244d90;
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
    FUN_0c23f820(param_1,0x2cb42280);
  }
  if (-1 < iVar5) {
    if (((*(int *)(iVar4 + 0x244) != 0) && (*(byte **)(iVar4 + 0x240) != (byte *)0x0)) &&
       (0x33 < **(byte **)(iVar4 + 0x240))) {
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb422d4);
      }
      FUN_0c244b38(param_1,auStack_3c,&iStack_38);
      return 10;
    }
    iVar4 = FUN_0c25c1b8(uVar1,uVar2,0xffffffff,0,0,0);
    if (iVar4 == -1) {
      FUN_0c23f74c(param_1,0x2cb4230c);
      return 10;
    }
    if (iVar4 != 0) {
      if (iVar4 << 0x1c < 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb42334);
        }
        *param_2 = 1;
      }
      else if (iVar4 << 0x1f < 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
          FUN_0c23f820(param_1,0x2cb42360);
        }
        FUN_0c244b38(param_1,auStack_3c,&iStack_38);
        if (iStack_38 < 400) {
          return 8;
        }
        return 10;
      }
    }
    return 0;
  }
LAB_0c244d90:
  FUN_0c23f74c(param_1,0x2cb4229c);
  return 0xc;
}


