// FUN_0c7cd7b4 @ 0xc7cd7b4  (thumb)

void FUN_0c7cd7b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 int param_13)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  longlong lVar9;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_48 = param_5;
  iStack_44 = param_6;
  uStack_40 = param_7;
  uStack_3c = param_8;
  uStack_38 = param_9;
  uStack_34 = param_10;
  uStack_30 = param_11;
  uStack_2c = param_12;
  uStack_54 = param_2;
  uStack_50 = param_3;
  uStack_4c = param_4;
  lVar9 = FUN_0ca532a0(&uStack_54);
  if (lVar9 != -1) {
    uVar6 = param_13 * -3 + 6U & 0xff;
    iStack_60 = (uint)lVar9 + uVar6 * -0x15180;
    iStack_5c = (int)((ulonglong)lVar9 >> 0x20) - (uint)((uint)lVar9 < uVar6 * 0x15180);
    iVar4 = FUN_0ca52f6c(&iStack_60);
    if (iVar4 != 0) {
      uStack_4c = *(undefined4 *)(iVar4 + 8);
      uStack_48 = *(undefined4 *)(iVar4 + 0xc);
      iStack_44 = *(int *)(iVar4 + 0x10);
      uStack_40 = *(undefined4 *)(iVar4 + 0x14);
      uStack_3c = *(undefined4 *)(iVar4 + 0x18);
      uStack_38 = *(undefined4 *)(iVar4 + 0x1c);
      uStack_34 = *(undefined4 *)(iVar4 + 0x20);
      uStack_30 = *(undefined4 *)(iVar4 + 0x24);
      uStack_2c = *(undefined4 *)(iVar4 + 0x28);
    }
  }
  iVar4 = iStack_44;
  uVar2 = uStack_48;
  uStack_54 = 0;
  uStack_50 = 0;
  uVar3 = FUN_0ca41974(uRam2cdc3ed0);
  FUN_0ca46938(&uStack_54,8,uVar3,iVar4 + 1,uVar2);
  uVar6 = uStack_54 & 0xff;
  pbVar5 = (byte *)&uStack_54;
  pbVar8 = pbVar5;
  if (uVar6 != 0) {
    bVar1 = true;
    pbVar7 = pbVar5;
    do {
      if (uVar6 - 0x30 < 10) {
        while (bVar1) {
          if ((uVar6 != 0x30) || (pbVar8 = pbVar5 + 1, 9 < *pbVar8 - 0x30)) {
            bVar1 = false;
            break;
          }
          pbVar5 = pbVar5 + 1;
          uVar6 = (uint)*pbVar8;
        }
      }
      else {
        bVar1 = true;
      }
      pbVar8 = pbVar7 + 1;
      *pbVar7 = (byte)uVar6;
      pbVar5 = pbVar5 + 1;
      uVar6 = (uint)*pbVar5;
      pbVar7 = pbVar8;
    } while (uVar6 != 0);
  }
  *pbVar8 = 0;
  func_0x0c595c20(param_1,&uStack_54);
  return;
}


