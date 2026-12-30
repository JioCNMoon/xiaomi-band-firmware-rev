// FUN_0c0c701a @ 0xc0c701a  (thumb)

uint FUN_0c0c701a(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  uVar2 = param_2 - ((*(ushort *)(iVar3 + 6) & 0xff) << 8 | (uint)(*(ushort *)(iVar3 + 6) >> 8));
  if (uVar2 < ((*(ushort *)(iVar3 + 8) & 0xff) << 8 | (uint)(*(ushort *)(iVar3 + 8) >> 8))) {
    uVar1 = *(ushort *)(iVar3 + 10 + uVar2 * 2);
    uVar2 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


