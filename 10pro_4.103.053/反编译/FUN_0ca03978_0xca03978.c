// FUN_0ca03978 @ 0xca03978  (thumb)

int FUN_0ca03978(int param_1,char *param_2)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar4 = FUN_0ca030b4();
  if ((iVar4 == 0) &&
     ((uVar5 = FUN_0ca03d70(), *param_2 == '\0' ||
      (iVar4 = FUN_0ca02330(param_1,param_2), iVar4 == 0)))) {
    iVar6 = *(int *)(param_1 + 0x70) + (uint)*(ushort *)(param_2 + 0x70);
    func_0x0cbbb510(iVar6,0,0x20);
    uVar2 = *(ushort *)(param_2 + 0x70);
    iVar4 = *(int *)(param_1 + 0x70);
    uVar7 = *(undefined4 *)(param_2 + 0x65);
    *(undefined4 *)(iVar4 + (uint)uVar2) = *(undefined4 *)(param_2 + 0x61);
    iVar4 = iVar4 + (uint)uVar2;
    *(undefined4 *)(iVar4 + 4) = uVar7;
    uVar3 = *(undefined2 *)(param_2 + 0x69);
    cVar1 = param_2[0x6b];
    *(undefined1 *)(iVar4 + 0xc) = 0;
    *(undefined2 *)(iVar4 + 8) = uVar3;
    *(char *)(iVar4 + 10) = cVar1;
    *(undefined1 *)(iVar6 + 0xb) = 0x20;
    *(short *)(iVar6 + 0xe) = (short)uVar5;
    *(undefined4 *)(iVar6 + 0x16) = uVar5;
    *(short *)(iVar6 + 0x10) = (short)((uint)uVar5 >> 0x10);
    *(undefined1 *)(param_1 + 0x69) = 1;
    return 0;
  }
  return iVar4;
}


