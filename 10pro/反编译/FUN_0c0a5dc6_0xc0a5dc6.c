// FUN_0c0a5dc6 @ 0xc0a5dc6  (thumb)

undefined4 FUN_0c0a5dc6(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char in_ZR;
  int iStack_2c;
  undefined1 auStack_28 [16];
  undefined4 auStack_18 [2];
  
  if (in_ZR == '\0') {
    iVar2 = *(int *)(*(int *)(param_2 + 0xc) + 0x10);
    if ((7 < *(uint *)(*(int *)(param_2 + 0xc) + 0xc)) &&
       (iVar1 = Fyc(iVar2,0x2cce5374,8), iVar1 == 0)) {
      puVar3 = (undefined4 *)(iVar2 + 0x10);
LAB_0c0a5df4:
      *(undefined1 *)(param_3 + 1) = 0x10;
      *(ushort *)(param_3 + 4) =
           ((ushort)((uint)*puVar3 >> 8) & 0xff00) + (ushort)(byte)((uint)*puVar3 >> 0x18);
      *(ushort *)(param_3 + 6) =
           ((ushort)((uint)puVar3[1] >> 8) & 0xff00) + (ushort)(byte)((uint)puVar3[1] >> 0x18);
      FUN_0c083acc(param_3,0);
      return 1;
    }
  }
  else {
    FUN_0c0a97b8(param_2 + 0x14,auStack_28,0x18,&iStack_2c);
    if ((iStack_2c == 0x18) && (iVar2 = Fyc(auStack_28,0x2cce5374), iVar2 == 0)) {
      puVar3 = auStack_18;
      goto LAB_0c0a5df4;
    }
  }
  return 0;
}


