// FUN_0cb9703c @ 0xcb9703c  (thumb)

int FUN_0cb9703c(uint param_1,undefined4 param_2,uint param_3,uint param_4,short param_5,
                ushort param_6,undefined4 param_7,short *param_8)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (uint)(ushort)(param_5 + 5);
  if (param_3 <= (ushort)(param_5 + 5)) {
    uVar4 = param_3;
  }
  iVar2 = FUN_0cb5ffa4(uVar4,0xc);
  *(undefined1 *)(iVar2 + 8) = 1;
  uVar1 = *(ushort *)(iVar2 + 2);
  iVar3 = iVar2 + 4 + (uint)uVar1;
  uVar5 = uVar4 - 5 & 0xffff;
  *(char *)(iVar3 + 4) = (char)(param_6 >> 8);
  *(uint *)(iVar2 + 4 + (uint)uVar1) =
       param_1 & 0xff | (param_4 & 0xff) << 8 | (param_4 >> 8 & 0xff) << 0x10 |
       (uint)param_6 << 0x18;
  if (uVar5 != 0) {
    func_0x0cbbb388(iVar3 + 5,param_7,uVar5);
  }
  if (param_1 == 0x16) {
    *param_8 = (short)(uVar4 - 5) + param_6;
    return iVar2;
  }
  FUN_0cb93504(param_2,param_4,uVar5,(uint)param_6,param_7);
  return iVar2;
}


