// FUN_0c1d017c @ 0xc1d017c  (thumb)

int FUN_0c1d017c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_1c;
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  if ((code *)puVar2[1] != (code *)0x0) {
    iVar3 = (*(code *)puVar2[1])(*puVar2,puVar2 + 2,0x40,param_3,param_4);
    if ((iVar3 != 0) && (iVar4 = FUN_0c1c4020(puVar2 + 2,&uStack_1c), iVar4 == 1)) {
      uVar1 = (ushort)((uint)(uStack_1c << 0xb) >> 0x15);
      *(ushort *)(param_2 + 4) = uVar1;
      *(ushort *)(param_2 + 6) = uVar1;
      *(ushort *)(param_2 + 8) = uStack_1c._2_2_ >> 5;
      *(undefined2 *)(param_2 + 10) = 0;
      *(undefined2 *)(param_2 + 0xc) = 0;
      *(byte *)(param_2 + 0xe) = *(byte *)(param_2 + 0xe) & 0xe0 | 9;
      return iVar3;
    }
  }
  return 0;
}


