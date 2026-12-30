// FUN_0c468a44 @ 0xc468a44  (thumb)

uint FUN_0c468a44(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0c1c073c(param_1,0,param_3,param_4,param_4);
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x38) + 0xc);
  if ((uVar1 & 2) == 0) {
    param_3 = 0;
  }
  if (((int)((uint)uVar1 << 0x1d) < 0) && (*(byte *)(*(int *)(param_1 + 0x38) + 0xb) >> 4 == 3)) {
    iVar4 = *(int *)(iVar2 + 0x70);
    if ((int)((uint)*(byte *)(iVar4 + 0x14) << 0x1f) < 0) {
      iVar3 = *(int *)(iVar2 + 0x4c);
    }
    else {
      iVar3 = *(int *)(iVar4 + 0x18);
    }
    if ((int)((uint)*(byte *)(iVar4 + 0x14) << 0x1e) < 0) {
      iVar2 = *(int *)(iVar2 + 0x50);
    }
    else {
      iVar2 = *(int *)(iVar4 + 0x1c) + iVar3;
    }
    if (param_2 < iVar3) {
      param_3 = 1;
    }
    else if (iVar2 <= param_2) {
      param_3 = 1;
    }
  }
  if ((*(uint *)(param_1 + 0x1c) & 1) != param_3) {
    if (param_3 == 0) {
      FUN_0c1bbaba(param_1,1);
    }
    else {
      FUN_0c1bba44();
    }
    FUN_0c1bb38a(*(undefined4 *)(param_1 + 4));
  }
  return param_3;
}


