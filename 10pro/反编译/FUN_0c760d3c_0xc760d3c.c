// FUN_0c760d3c @ 0xc760d3c  (thumb)

ushort * FUN_0c760d3c(ushort *param_1,uint param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(ushort **)(param_1 + -2);
  if ((*param_1 & 0x4000) == 0) {
    iVar3 = 2;
  }
  else {
    iVar3 = 0x10;
  }
  while( true ) {
    if (puVar1 == (ushort *)0x0) {
      return (ushort *)0x0;
    }
    if (((uint)param_1[1] < (uint)puVar1[1]) && (puVar1[1] <= param_2)) break;
    puVar1 = *(ushort **)(puVar1 + -2);
  }
  if ((*puVar1 & 0x4000) == 0) {
    iVar2 = 2;
  }
  else {
    iVar2 = 0x10;
  }
  if (iVar2 != iVar3) {
    puVar1 = (ushort *)0x0;
  }
  return puVar1;
}


