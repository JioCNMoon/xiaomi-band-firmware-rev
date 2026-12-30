// FUN_0c4c76d0 @ 0xc4c76d0  (thumb)

undefined4 FUN_0c4c76d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbb42c0,0x2cb7aa24,0x2cd278c4,param_4);
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c4c8980(param_1,0,0x170);
    puVar4 = (ushort *)0x200d491c;
    *(undefined4 *)(param_1 + 0x160) = 100;
    *(undefined1 *)(param_1 + 0x168) = 1;
    iVar3 = param_1;
    do {
      uVar1 = *puVar4;
      *(ushort *)(iVar3 + 8) = uVar1;
      if ((uVar1 & 0xfffb) != 0x49) {
        uVar1 = *(ushort *)(*(int *)(puVar4 + 2) + 4);
        uVar2 = screen_init((uint)uVar1);
        *(undefined4 *)(iVar3 + 0x18) = uVar2;
        *(uint *)(iVar3 + 0x1c) = (uint)uVar1;
      }
      iVar3 = iVar3 + 0x34;
      puVar4 = puVar4 + 8;
    } while (iVar3 != param_1 + 0x138);
    FUN_0c981450(0xf0001,&UNK_0c585405,param_1,0);
    uVar2 = 0;
  }
  return uVar2;
}


