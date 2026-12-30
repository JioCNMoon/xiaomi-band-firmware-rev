// FUN_0c140014 @ 0xc140014  (thumb)

uint FUN_0c140014(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar6;
  uint *puVar5;
  
  iVar2 = FUN_0c1406c8(param_2);
  uVar3 = FUN_0c13f6b8(param_2);
  if ((param_3 & 0x1000) != 0) {
    *(undefined2 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)(param_2 + 0x40) = 0;
    return uVar3;
  }
  if ((param_3 & 0x80) != 0) {
    *(undefined2 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)(param_2 + 0x40) = 0;
    uVar3 = FUN_0c13f3cc(param_1,param_2,0x14,uVar3 & 0xff);
    return uVar3;
  }
  if ((param_3 & 0x40) != 0) {
    *(undefined1 *)(param_2 + 0x72) = 0;
    *(undefined1 *)(param_2 + 0x40) = 5;
    *(undefined2 *)(param_2 + 0x8c) = 1;
    *(undefined2 *)(param_1 + 0x3a) = 0;
    uVar3 = FUN_0c13f3cc(param_1,param_2,0x11,uVar3 & 0xff);
    return uVar3;
  }
  uVar1 = *(ushort *)(param_1 + 0x3a);
  if (uVar1 <= *(ushort *)(param_2 + 0x78)) {
    if (uVar1 != 0) {
      *(ushort *)(param_2 + 0x8c) = uVar1 + *(short *)(param_2 + 0x8c);
    }
    *(undefined1 *)(param_2 + 0x72) = 0;
    uVar3 = FUN_0c13ff64(param_1,param_2,param_3 | -iVar2 & 4U);
    return uVar3;
  }
  uVar6 = FUN_0c124180(0x2cb2b2ec,0xd9);
  puVar4 = (uint *)0x200f55ac;
  while( true ) {
    puVar5 = puVar4 + 1;
    uVar3 = *puVar4;
    if (((uVar3 != 0) && ((uint)*(ushort *)(uVar3 + 0x74) == (uint)((ulonglong)uVar6 >> 0x20))) &&
       ((*(int *)(uVar3 + 0x28) == *(int *)uVar6 || (*(int *)(uVar3 + 0x28) == 0)))) break;
    puVar4 = puVar5;
    if (puVar5 == (uint *)0x200f55fc) {
      return 0;
    }
  }
  return uVar3;
}


