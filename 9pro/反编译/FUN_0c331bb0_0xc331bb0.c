// FUN_0c331bb0 @ 0xc331bb0  (thumb)

int FUN_0c331bb0(int param_1,byte param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_0c30eac0(param_3 + 6U & 0xff,0xc,param_3,param_4,param_4);
  uVar1 = *(ushort *)(iVar3 + 2);
  *(byte *)(iVar3 + 4 + (uint)uVar1) = (*(byte *)(param_1 + 0x15) & 1) << 1 | 1;
  iVar4 = iVar3 + 4 + (uint)uVar1;
  *(undefined1 *)(iVar4 + 1) = 0xef;
  *(byte *)(iVar4 + 2) = ((char)param_3 + '\x02') * '\x02' | 1;
  *(byte *)(iVar4 + 3) = param_2 | 1;
  *(byte *)(iVar4 + 4) = (byte)(param_3 << 1) | 1;
  uVar2 = FUN_0c331160(iVar4,2);
  *(undefined1 *)(iVar4 + (param_3 + 5U & 0xff)) = uVar2;
  return iVar3;
}


