// FUN_0c7cd7b6 @ 0xc7cd7b6  (thumb)

void FUN_0c7cd7b6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  int in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  int in_stack_00000030;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_38 = in_stack_00000010;
  iStack_34 = in_stack_00000014;
  uStack_30 = in_stack_00000018;
  uStack_2c = in_stack_0000001c;
  uStack_28 = in_stack_00000020;
  uStack_24 = in_stack_00000024;
  uStack_20 = in_stack_00000028;
  uStack_1c = in_stack_0000002c;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  uStack_44 = param_2;
  uStack_40 = param_3;
  uStack_3c = param_4;
  lVar9 = FUN_0ca532a0(&uStack_44);
  if (lVar9 != -1) {
    uVar6 = in_stack_00000030 * -3 + 6U & 0xff;
    iStack_50 = (uint)lVar9 + uVar6 * -0x15180;
    iStack_4c = (int)((ulonglong)lVar9 >> 0x20) - (uint)((uint)lVar9 < uVar6 * 0x15180);
    iVar4 = FUN_0ca52f6c(&iStack_50);
    if (iVar4 != 0) {
      uStack_3c = *(undefined4 *)(iVar4 + 8);
      uStack_38 = *(undefined4 *)(iVar4 + 0xc);
      iStack_34 = *(int *)(iVar4 + 0x10);
      uStack_30 = *(undefined4 *)(iVar4 + 0x14);
      uStack_2c = *(undefined4 *)(iVar4 + 0x18);
      uStack_28 = *(undefined4 *)(iVar4 + 0x1c);
      uStack_24 = *(undefined4 *)(iVar4 + 0x20);
      uStack_20 = *(undefined4 *)(iVar4 + 0x24);
      uStack_1c = *(undefined4 *)(iVar4 + 0x28);
    }
  }
  iVar4 = iStack_34;
  uVar2 = uStack_38;
  uStack_44 = 0;
  uStack_40 = 0;
  uVar3 = FUN_0ca41974(uRam2cdc3ed0);
  FUN_0ca46938(&uStack_44,8,uVar3,iVar4 + 1,uVar2);
  uVar6 = uStack_44 & 0xff;
  pbVar5 = (byte *)&uStack_44;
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
  func_0x0c595c20(param_1,&uStack_44);
  return;
}


