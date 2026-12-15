// FUN_0ca03908 @ 0xca03908  (thumb)

void FUN_0ca03908(int param_1,char *param_2,undefined1 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = param_4;
  if ((*param_2 == '\0') || (iVar3 = FUN_0ca02330(), iVar3 == 0)) {
    iVar4 = *(int *)(param_1 + 0x70) + (uint)*(ushort *)(param_2 + 0x70);
    func_0x0cbbb510(iVar4,0,0x20,(uint)*(ushort *)(param_2 + 0x70),uVar5);
    uVar1 = *(ushort *)(param_2 + 0x70);
    iVar3 = *(int *)(param_1 + 0x70);
    uVar5 = *(undefined4 *)(param_2 + 0x65);
    *(undefined4 *)(iVar3 + (uint)uVar1) = *(undefined4 *)(param_2 + 0x61);
    iVar3 = iVar3 + (uint)uVar1;
    *(undefined4 *)(iVar3 + 4) = uVar5;
    uVar2 = *(undefined2 *)(param_2 + 0x69);
    *(char *)(iVar3 + 10) = param_2[0x6b];
    *(undefined2 *)(iVar3 + 8) = uVar2;
    *(undefined1 *)(iVar3 + 0xc) = 0;
    *(undefined1 *)(iVar4 + 0xb) = param_3;
    *(short *)(iVar4 + 0xe) = (short)param_4;
    *(undefined4 *)(iVar4 + 0x16) = param_4;
    *(short *)(iVar4 + 0x10) = (short)((uint)param_4 >> 0x10);
    *(undefined1 *)(param_1 + 0x69) = 1;
  }
  return;
}


