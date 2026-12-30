// FUN_0c76229c @ 0xc76229c  (thumb)

int FUN_0c76229c(undefined2 *param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  if (param_2 == 0xd2) {
    uVar6 = 0xf;
  }
  else {
    uVar6 = 3;
  }
  uVar5 = param_4 + uVar6 & 0xffff;
  uVar4 = (uint)(ushort)param_1[2];
  if (uVar5 <= (ushort)param_1[2]) {
    uVar4 = uVar5;
  }
  iVar2 = FUN_0c72afbc(uVar4,0xc);
  *(undefined1 *)(iVar2 + 8) = 1;
  uVar1 = *(ushort *)(iVar2 + 2);
  *(char *)(iVar2 + 4 + (uint)uVar1) = (char)param_2;
  iVar7 = iVar2 + 4 + (uint)uVar1;
  *(char *)(iVar7 + 1) = (char)param_3;
  *(char *)(iVar7 + 2) = (char)((uint)param_3 >> 8);
  if (uVar6 < uVar4) {
    func_0x0c4c8db0(iVar7 + 3,param_5,uVar4 - uVar6);
  }
  if (param_2 == 0xd2) {
    iVar3 = FUN_0c75e1d8(*param_1);
    FUN_0c779cec(iVar3 + 0x20,iVar7,uVar4 - 0xc);
    return iVar2;
  }
  return iVar2;
}


