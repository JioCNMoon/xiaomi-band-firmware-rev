// FUN_0c8c636c @ 0xc8c636c  (thumb)

int FUN_0c8c636c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                byte param_6)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc9dc4,0x2cc66bd0,0x2cdfe8c0);
  }
  else {
    iVar2 = FUN_0c8d23c8(param_4,param_5,*(uint *)(param_3 + 0x10) | (param_6 & 0xf) << 0x13);
    if (iVar2 != 0) {
      iVar3 = func_0x0c595fc8(0x2cdfe8dc,param_1);
      func_0x0c596460();
      *(undefined4 *)(iVar3 + 0x94) = param_5;
      *(undefined2 *)(iVar3 + 0x92) = 0x100;
      uVar5 = *(undefined4 *)(param_3 + 0x10);
      *(int *)(iVar3 + 0xa4) = iVar2;
      *(undefined4 *)(iVar3 + 0xa8) = param_2;
      *(undefined4 *)(iVar3 + 0x98) = uVar5;
      *(int *)(iVar3 + 0x9c) = param_4;
      *(undefined1 *)(iVar3 + 0x90) = 1;
      *(undefined2 *)(iVar3 + 0xb0) = 0x7fff;
      *(int *)(iVar3 + 0xac) = param_3;
      func_0x0c5963e8(iVar3,*(undefined4 *)(iVar2 + 0x10));
      if ((int)((uint)*(byte *)(param_3 + 0x14) << 0x1f) < 0) {
        FUN_0c8b8450(param_2,*(undefined2 *)(param_3 + 0x18),iVar3,0xc8c622d,0,0);
        bVar1 = *(byte *)(param_3 + 0x14);
        uVar4 = *(uint *)(param_3 + 0x1c);
      }
      else {
        uVar5 = FUN_0c8b91a4(*(undefined4 *)(param_3 + 0x18));
        *(undefined4 *)(iVar3 + 0x84) = uVar5;
        bVar1 = *(byte *)(param_3 + 0x14);
        uVar4 = *(uint *)(param_3 + 0x1c);
      }
      if ((int)((uint)bVar1 << 0x1e) < 0) {
        FUN_0c8b8450(param_2,uVar4 & 0xffff,iVar3,0xc8c6099,0,0);
        return iVar3;
      }
      uVar5 = FUN_0c8b91a4(uVar4);
      *(undefined4 *)(iVar3 + 0x8c) = uVar5;
      return iVar3;
    }
    FUN_0ca4ef40(3,0,0x2ccc9f1c,0x2cc66bd0,0x2cdfe8c0);
  }
  return 0;
}


