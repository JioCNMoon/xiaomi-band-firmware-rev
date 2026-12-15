// FUN_0caf9034 @ 0xcaf9034  (thumb)

void FUN_0caf9034(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,undefined4 param_7,undefined1 param_8)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (param_5 != 0) {
    iVar3 = param_6 * 0x13c + param_5;
    iVar2 = param_6 * 0x13c;
    bVar1 = *(byte *)(iVar3 + 0x3b3);
    iVar5 = param_5 + iVar2;
    if (bVar1 < 10) {
      *(byte *)(iVar3 + 0x3b3) = bVar1 + 1;
    }
    uVar4 = *(byte *)(iVar5 + 0x3b3) - 1 & 0xff;
    param_6 = param_6 * 0x4f;
    func_0x0cbbb490(iVar2 + 0x3b5 + param_5,iVar2 + 0x3b4 + param_5,uVar4);
    iVar2 = uVar4 << 2;
    func_0x0cbbb490(param_5 + (param_6 + 0xf1) * 4,param_5 + (param_6 + 0xf0) * 4,iVar2);
    func_0x0cbbb490(param_5 + (param_6 + 0xfc) * 4,param_5 + (param_6 + 0xfb) * 4,iVar2);
    func_0x0cbbb490(param_5 + (param_6 + 0x107) * 4,param_5 + (param_6 + 0x106) * 4,iVar2);
    func_0x0cbbb490(param_5 + (param_6 + 0x112) * 4,param_5 + (param_6 + 0x111) * 4,iVar2);
    func_0x0cbbb490(param_5 + (param_6 + 0x11d) * 4,param_5 + (param_6 + 0x11c) * 4,iVar2);
    func_0x0cbbb490(param_5 + (param_6 + 0x128) * 4,param_5 + (param_6 + 0x127) * 4,iVar2);
    *(undefined4 *)(iVar5 + 0x3ec) = param_1;
    *(undefined1 *)(iVar5 + 0x3b4) = param_8;
    *(undefined4 *)(iVar5 + 0x3c0) = param_7;
    *(undefined4 *)(iVar5 + 0x418) = param_2;
    *(undefined4 *)(iVar5 + 0x444) = param_3;
    *(undefined4 *)(iVar5 + 0x470) = param_4;
    *(float *)(iVar5 + 0x49c) =
         *(float *)(param_5 + 0x24) + *(float *)(param_5 + 0x28) + *(float *)(param_5 + 0x2c);
  }
  return;
}


