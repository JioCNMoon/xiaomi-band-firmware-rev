// FUN_0c0c7928 @ 0xc0c7928  (thumb)

undefined4 FUN_0c0c7928(int param_1,uint param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x364);
  if ((iVar6 == 0) || (*(ushort *)(param_1 + 0x288) <= param_2)) {
    uVar2 = 6;
  }
  else {
    uVar1 = *(ushort *)(*(int *)(iVar6 + 8) + param_2 * 2);
    uVar1 = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
    if ((uint)*(ushort *)(iVar6 + 2) < (uint)*(ushort *)(param_1 + 0x294) + (uint)uVar1) {
      uVar2 = 8;
    }
    else {
      puVar5 = *(undefined1 **)(param_1 + 0x2a0);
      puVar3 = puVar5 + (uint)*(ushort *)(param_1 + 0x294) * 4;
      puVar4 = (undefined1 *)(*(int *)(iVar6 + 4) + (uint)uVar1 * 4);
      for (; puVar5 < puVar3; puVar5 = puVar5 + 4) {
        *puVar5 = *puVar4;
        puVar5[1] = puVar4[1];
        puVar5[2] = puVar4[2];
        puVar5[3] = puVar4[3];
        puVar4 = puVar4 + 4;
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}


