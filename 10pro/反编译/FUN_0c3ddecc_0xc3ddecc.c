// FUN_0c3ddecc @ 0xc3ddecc  (thumb)

void FUN_0c3ddecc(int param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  
  if (param_6 < 0x10000) {
    iVar5 = *(int *)(param_1 + 0x20);
    if (((((param_2 & 0xff) != (uint)*(byte *)(iVar5 + 0xc)) || (*(int *)(iVar5 + 0x10) != param_3))
        || (*(int *)(iVar5 + 0x14) != param_4)) ||
       ((*(int *)(iVar5 + 0x18) != param_5 || (*(uint *)(iVar5 + 0x1c) != param_6)))) {
      uStack_58 = 0;
      iStack_54 = 0;
      iStack_50 = 0;
      iStack_4c = 0;
      FUN_0c141fe0(0,&uStack_58);
      uVar1 = uStack_58 * 0x3e01;
      iVar5 = iStack_54 +
              ((((iStack_54 << 5 | uStack_58 >> 0x1b) - iStack_54) -
               (uint)(uStack_58 * 0x20 < uStack_58)) * 0x200 | uStack_58 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_58 * 0x3e00,uStack_58);
      uVar2 = iStack_50 / 1000;
      uVar4 = uStack_58 * 0xf8040;
      bVar6 = CARRY4(uStack_58 * 999999,uStack_58);
      uVar3 = uStack_58 * 1000000;
      uStack_58 = uVar3 + uVar2;
      iStack_54 = iStack_54 +
                  (((iVar5 * 0x40 | uVar1 >> 0x1a) - iVar5) - (uint)(uVar4 < uVar1)) + (uint)bVar6 +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
      iVar5 = *(int *)(param_1 + 0x20);
      iStack_50 = CONCAT22(iStack_50._2_2_,*(undefined2 *)(iVar5 + 8));
      uStack_40 = param_6;
      iStack_44 = param_5;
      *(uint *)(iVar5 + 0xc) = param_2;
      *(int *)(iVar5 + 0x10) = param_3;
      *(int *)(iVar5 + 0x14) = param_4;
      *(int *)(iVar5 + 0x18) = param_5;
      *(uint *)(iVar5 + 0x1c) = param_6;
      iStack_4c = param_3;
      iStack_48 = param_4;
      FUN_0c2297a0(**(undefined4 **)(param_1 + 0x20),&uStack_58,uRam2cd11318);
      FUN_0c130d20(7,0x2cb7f54c,0x2cb7f520,param_5,param_4,param_3,uStack_40);
    }
  }
  else {
    FUN_0c130d20(4,0x2cb7f53c,0x2cb7f520,0xffff);
  }
  return;
}


