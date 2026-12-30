// FUN_0c741338 @ 0xc741338  (FUN_0c3a2658)

void FUN_0c741338(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if ((int)((uint)*(byte *)(param_1 + 0x2b) << 0x1f) < 0) {
    iVar3 = func_0x0c72afbc(0x12,8,param_3,(uint)*(byte *)(param_1 + 0x2b),param_4);
    uVar1 = *(ushort *)(iVar3 + 2);
    *(undefined4 *)(iVar3 + 4 + (uint)uVar1) = 0x5000e;
    iVar5 = iVar3 + 4 + (uint)uVar1;
    *(undefined4 *)(iVar5 + 4) = 0xa0014;
    *(char *)(iVar5 + 0xd) = (char)((ushort)*(undefined2 *)(param_2 + 0x34) >> 8);
    *(char *)(iVar5 + 0xc) = (char)*(undefined2 *)(param_2 + 0x34);
    *(char *)(iVar5 + 0xf) = (char)((ushort)*(undefined2 *)(param_2 + 0x3e) >> 8);
    *(char *)(iVar5 + 0xe) = (char)*(undefined2 *)(param_2 + 0x3e);
    *(char *)(iVar5 + 0x11) = (char)((ushort)*(undefined2 *)(param_2 + 0x3c) >> 8);
    *(char *)(iVar5 + 0x10) = (char)*(undefined2 *)(param_2 + 0x3c);
  }
  else {
    uVar4 = (uint)*(byte *)(param_2 + 0x21);
    if ((uVar4 != 0) && (param_3 = (uint)*(byte *)(param_2 + 0x20), (int)(param_3 << 0x1f) < 0)) {
      if (uVar4 == 3) {
        uVar4 = (uint)*(byte *)(param_1 + 0x19);
        param_3 = uVar4 << 0x1c;
        uVar2 = param_3;
      }
      else {
        if (uVar4 != 4) goto LAB_0c74140a;
        uVar4 = (uint)*(byte *)(param_1 + 0x19) << 0x1b;
        uVar2 = uVar4;
      }
      if (-1 < (int)uVar2) {
LAB_0c74140a:
        func_0x0c741124(param_2,0x40f);
        return;
      }
    }
    iVar3 = func_0x0c72afbc(0xc,8,param_3,uVar4,param_4);
    uVar1 = *(ushort *)(iVar3 + 2);
    *(undefined4 *)(iVar3 + 4 + (uint)uVar1) = 0x10008;
    iVar5 = iVar3 + 4 + (uint)uVar1;
    *(undefined4 *)(iVar5 + 4) = 0x40002;
  }
  *(char *)(iVar5 + 9) = (char)((ushort)*(undefined2 *)(param_2 + 0x70) >> 8);
  *(char *)(iVar5 + 8) = (char)*(undefined2 *)(param_2 + 0x70);
  *(char *)(iVar5 + 0xb) = (char)((ushort)*(undefined2 *)(param_2 + 0x74) >> 8);
  *(char *)(iVar5 + 10) = (char)*(undefined2 *)(param_2 + 0x74);
  func_0x0c740708(param_1,*(undefined2 *)(param_2 + 0x74),iVar5 + 5);
  func_0x0c73e4d0(iVar3,CONCAT22(*(undefined2 *)(param_2 + 0x74),*(undefined2 *)(param_1 + 0x26)),0)
  ;
  *(undefined1 *)(param_2 + 0x78) = 7;
  return;
}


