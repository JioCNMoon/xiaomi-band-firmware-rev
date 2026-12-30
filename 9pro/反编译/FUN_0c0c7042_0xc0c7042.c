// FUN_0c0c7042 @ 0xc0c7042  (thumb)

short FUN_0c0c7042(int param_1,uint *param_2)

{
  short sVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *param_2 + 1;
  if (uVar4 < 0x10000) {
    iVar2 = *(int *)(param_1 + 0x10);
    uVar5 = (*(ushort *)(iVar2 + 6) & 0xff) << 8 | (uint)(*(ushort *)(iVar2 + 6) >> 8);
    if (uVar4 < uVar5) {
      uVar4 = uVar5;
    }
    puVar3 = (undefined1 *)(iVar2 + 10 + (uVar4 - uVar5) * 2);
    for (; uVar4 - uVar5 <
           ((*(ushort *)(iVar2 + 8) & 0xff) << 8 | (uint)(*(ushort *)(iVar2 + 8) >> 8));
        uVar4 = uVar4 + 1) {
      sVar1 = CONCAT11(*puVar3,puVar3[1]);
      if (sVar1 != 0) goto LAB_0c0c707a;
      if (uVar4 == 0xffff) {
        return 0;
      }
      puVar3 = puVar3 + 2;
    }
    uVar4 = 0;
    sVar1 = 0;
LAB_0c0c707a:
    *param_2 = uVar4;
  }
  else {
    sVar1 = 0;
  }
  return sVar1;
}


