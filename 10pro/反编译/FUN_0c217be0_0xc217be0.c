// FUN_0c217be0 @ 0xc217be0  (thumb)

undefined4
FUN_0c217be0(undefined4 param_1,byte *param_2,int param_3,int param_4,int param_5,uint param_6,
            undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int aiStack_68 [4];
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar3 = (uint)*param_2;
  iStack_54 = (param_5 << (param_6 & 0xff)) + param_3;
  uVar4 = (uint)param_2[2];
  uStack_4c = (uint)param_2[1];
  uStack_44 = (uVar3 << 0x1d) >> 0x1f;
  uStack_40 = (uVar3 << 0x1e) >> 0x1f;
  uStack_3c = (uVar3 << 0x1b) >> 0x1f;
  uStack_50 = param_6;
  if ((param_6 == 1) && ((*param_2 & 0x10) != 0)) {
    uStack_50 = 2;
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_38 = param_7;
  iStack_34 = (uVar4 + (uStack_4c + 2) * 2) * 4;
  uStack_30 = 0;
  iStack_58 = param_3;
  uStack_48 = uVar4;
  if (uStack_4c != 0) {
    func_0x0c4c8980(param_1,0,uStack_4c << 3);
  }
  iVar1 = -(uVar4 * 4 + 7 & 0x7f8);
  *(byte **)((int)aiStack_68 + iVar1) = param_2 + 7;
  *(int *)((int)aiStack_68 + iVar1 + 4) = param_3 + (param_4 << (param_6 & 0xff));
  *(undefined4 *)((int)aiStack_68 + iVar1 + 8) = 0;
  uVar2 = FUN_0c214ac0(&iStack_58,param_1,(int)&iStack_58 + iVar1,0);
  FUN_0c2110f8(uStack_38,uStack_30,0);
  return uVar2;
}


