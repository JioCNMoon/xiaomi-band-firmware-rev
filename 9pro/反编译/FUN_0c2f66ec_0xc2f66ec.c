// FUN_0c2f66ec @ 0xc2f66ec  (thumb)

void FUN_0c2f66ec(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c45b694();
  if (iVar1 == 0) {
    iVar4 = *(int *)(param_1 + 0x30);
    iVar3 = *(byte *)(iVar4 + 5) + 0xc;
    iVar1 = iVar4 + iVar3;
    iVar2 = iVar1 - (uint)*(byte *)(param_1 + 0x19);
    func_0x0c4349c0(iVar2,0xff,6);
    func_0x0c4349c0(iVar1 + 0x12,0,6);
    func_0x0c4349f0(iVar2 + 6);
    func_0x0c4349f0(iVar1 + 8,param_1 + 0x1e,6);
    *(short *)(iVar1 + 0x18) = (short)param_2;
    *(short *)(iVar1 + 0x1a) = (short)((uint)param_2 >> 0x10);
    *(undefined2 *)(iVar1 + 0xe) = *(undefined2 *)(param_1 + 0x24);
    *(undefined2 *)(iVar1 + 0x10) = *(undefined2 *)(param_1 + 0x26);
    *(undefined2 *)(iVar4 + iVar3) = 0x100;
    *(undefined2 *)(iVar1 + 2) = 8;
    *(undefined2 *)(iVar1 + 6) = 0x100;
    *(undefined2 *)(iVar1 + 4) = 0x406;
    *(undefined2 *)(iVar2 + 0xc) = 0x608;
    *(undefined2 *)(param_1 + 0x3c) = 0x2a;
    compareExchange(*(undefined4 *)(param_1 + 0x30),0x1c);
  }
  return;
}


