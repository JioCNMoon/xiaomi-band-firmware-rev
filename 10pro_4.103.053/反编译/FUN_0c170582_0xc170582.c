// FUN_0c170582 @ 0xc170582  (thumb)

undefined4 FUN_0c170582(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char in_ZR;
  int iStack_34;
  undefined1 auStack_30 [16];
  undefined4 auStack_20 [3];
  
  if (in_ZR == '\0') {
    iVar3 = *(int *)(*(int *)(param_2 + 0xc) + 0x10);
    if ((7 < *(uint *)(*(int *)(param_2 + 0xc) + 0xc)) &&
       (iVar1 = FUN_0c17a218(iVar3,0x2cd86148,8), iVar1 == 0)) {
      puVar4 = (undefined4 *)(iVar3 + 0x10);
LAB_0c1705b0:
      *(undefined1 *)(param_3 + 1) = 0x10;
      *(ushort *)(param_3 + 4) =
           ((ushort)((uint)*puVar4 >> 8) & 0xff00) + (ushort)(byte)((uint)*puVar4 >> 0x18);
      *(ushort *)(param_3 + 6) =
           ((ushort)((uint)puVar4[1] >> 8) & 0xff00) + (ushort)(byte)((uint)puVar4[1] >> 0x18);
      if (*(char *)(param_2 + 9) == '\0') {
        uVar2 = FUN_0c14b6d8();
        FUN_0c14b6b0(param_3,uVar2);
      }
      return 1;
    }
  }
  else {
    FUN_0c174f6c(param_2 + 0x14,auStack_30,0x18,&iStack_34);
    if ((iStack_34 == 0x18) && (iVar3 = FUN_0c17a218(auStack_30,0x2cd86148), iVar3 == 0)) {
      puVar4 = auStack_20;
      goto LAB_0c1705b0;
    }
  }
  return 0;
}


