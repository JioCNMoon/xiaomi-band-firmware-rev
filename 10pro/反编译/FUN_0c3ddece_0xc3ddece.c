// FUN_0c3ddece @ 0xc3ddece  (thumb)

void FUN_0c3ddece(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  uint uStack00000004;
  int iStack00000008;
  int iStack0000000c;
  int in_stack_00000010;
  uint in_stack_00000014;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  
  uStack00000004 = param_2;
  iStack00000008 = param_3;
  iStack0000000c = param_4;
  if (in_stack_00000014 < 0x10000) {
    iVar5 = *(int *)(param_1 + 0x20);
    if (((((param_2 & 0xff) != (uint)*(byte *)(iVar5 + 0xc)) || (*(int *)(iVar5 + 0x10) != param_3))
        || (*(int *)(iVar5 + 0x14) != param_4)) ||
       ((*(int *)(iVar5 + 0x18) != in_stack_00000010 ||
        (*(uint *)(iVar5 + 0x1c) != in_stack_00000014)))) {
      uStack_48 = 0;
      iStack_44 = 0;
      iStack_40 = 0;
      iStack_3c = 0;
      FUN_0c141fe0(0,&uStack_48);
      uVar1 = uStack_48 * 0x3e01;
      iVar5 = iStack_44 +
              ((((iStack_44 << 5 | uStack_48 >> 0x1b) - iStack_44) -
               (uint)(uStack_48 * 0x20 < uStack_48)) * 0x200 | uStack_48 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_48 * 0x3e00,uStack_48);
      uVar2 = iStack_40 / 1000;
      uVar4 = uStack_48 * 0xf8040;
      bVar6 = CARRY4(uStack_48 * 999999,uStack_48);
      uVar3 = uStack_48 * 1000000;
      uStack_48 = uVar3 + uVar2;
      iStack_44 = iStack_44 +
                  (((iVar5 * 0x40 | uVar1 >> 0x1a) - iVar5) - (uint)(uVar4 < uVar1)) + (uint)bVar6 +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
      iVar5 = *(int *)(param_1 + 0x20);
      iStack_40 = CONCAT22(iStack_40._2_2_,*(undefined2 *)(iVar5 + 8));
      uStack_30 = in_stack_00000014;
      iStack_34 = in_stack_00000010;
      *(uint *)(iVar5 + 0xc) = uStack00000004;
      *(int *)(iVar5 + 0x10) = iStack00000008;
      *(int *)(iVar5 + 0x14) = iStack0000000c;
      *(int *)(iVar5 + 0x18) = in_stack_00000010;
      *(uint *)(iVar5 + 0x1c) = in_stack_00000014;
      iStack_3c = param_3;
      iStack_38 = param_4;
      FUN_0c2297a0(**(undefined4 **)(param_1 + 0x20),&uStack_48,uRam2cd11318);
      FUN_0c130d20(7,0x2cb7f54c,0x2cb7f520,in_stack_00000010,param_4,param_3,uStack_30);
    }
  }
  else {
    FUN_0c130d20(4,0x2cb7f53c,0x2cb7f520,0xffff);
  }
  return;
}


