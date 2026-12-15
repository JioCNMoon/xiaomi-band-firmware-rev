// FUN_0c1793d8 @ 0xc1793d8  (thumb)

undefined4 FUN_0c1793d8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined2 uStack_20;
  undefined2 uStack_1e;
  
  pcVar3 = *(code **)(*(int *)(param_1 + 0x18) + 0x24);
  if (pcVar3 != (code *)0x0) {
    uStack_28 = 0;
    iVar1 = (*pcVar3)(param_1,param_3,param_4,&uStack_28,
                      *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x28));
    if ((iVar1 != 0) && (iVar2 = FUN_0c14b360(iVar1,auStack_24), iVar2 == 1)) {
      *(short *)(param_2 + 0xc) = (short)uStack_28;
      *(undefined2 *)(param_2 + 10) = 0;
      *(ushort *)(param_2 + 0xe) = *(ushort *)(param_2 + 0xe) & 0xfe00 | 9;
      *(int *)(param_2 + 0x10) = iVar1;
      *(undefined2 *)(param_2 + 8) = uStack_1e;
      *(uint *)(param_2 + 4) = CONCAT22(uStack_20,uStack_20);
      return 1;
    }
  }
  return 0;
}


