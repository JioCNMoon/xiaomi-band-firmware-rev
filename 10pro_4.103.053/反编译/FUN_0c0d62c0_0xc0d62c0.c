// FUN_0c0d62c0 @ 0xc0d62c0  (thumb)

undefined4 FUN_0c0d62c0(int *param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  if ((param_1 == (int *)0x0) || (iVar5 = *param_1, *param_1 == 0)) {
    uVar1 = 3;
  }
  else {
    do {
      iVar4 = iVar5;
      iVar5 = *(int *)(iVar4 + 0x1c);
    } while (*(int *)(iVar4 + 0x1c) != 0);
    iVar5 = (int)cRam2ce47c6a;
    uVar1 = func_0x0c0eec04(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),1000,0);
    uVar2 = func_0x0c0eec04(param_3,param_4,1000,0);
    func_0x0c0eeacc(2,0x200a7346,0x200a741b,iVar5,0x200a7346,uVar2,uVar1);
    uVar3 = *(int *)(iVar4 + 0xc) + (uint)(0xffc9117f < *(uint *)(iVar4 + 8));
    bVar6 = param_3 <= *(uint *)(iVar4 + 8) + 3600000;
    if (uVar3 <= param_4 && (uint)bVar6 <= uVar3 - param_4) {
      FUN_0c0d62a4(*param_1,3600000,(uVar3 - param_4) - (uint)!bVar6);
      *param_1 = 0;
      if (param_2 != (undefined1 *)0x0) {
        *param_2 = 0;
      }
      func_0x0c0eeacc(2,0x200a7346,0x200a7433,iVar5,0x200a7346,uVar2,uVar1);
    }
    uVar1 = 0;
  }
  return uVar1;
}


