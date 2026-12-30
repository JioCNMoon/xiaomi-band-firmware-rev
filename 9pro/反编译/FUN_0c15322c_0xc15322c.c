// FUN_0c15322c @ 0xc15322c  (thumb)

undefined4 * FUN_0c15322c(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x1c);
  while( true ) {
    if (param_2 + 0x18 == iVar2) {
      puVar1 = (undefined4 *)FUN_0c14da68(param_1,0x28);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 1;
        *(byte *)((int)puVar1 + 5) = *(byte *)((int)puVar1 + 5) & 0xfc | (byte)(param_4 << 1) & 3;
        *(short *)((int)puVar1 + 6) = (short)param_3;
        iVar2 = *(int *)(param_2 + 0x18);
        *(undefined4 **)(iVar2 + 4) = puVar1 + 2;
        puVar1[2] = iVar2;
        puVar1[3] = param_2 + 0x18;
        *(undefined4 **)(param_2 + 0x18) = puVar1 + 2;
        if (param_4 == 0) {
          iVar2 = *(int *)(param_2 + 0x14);
        }
        else {
          iVar2 = *(int *)(param_2 + 0x10);
        }
        puVar1[6] = param_3 * 8 + iVar2;
        puVar1[8] = 0;
        puVar1[9] = 3;
      }
      return puVar1;
    }
    if ((*(ushort *)(iVar2 + -2) == param_3) &&
       (((uint)*(byte *)(iVar2 + -3) << 0x1e) >> 0x1f == param_4)) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  *(int *)(iVar2 + -8) = *(int *)(iVar2 + -8) + 1;
  return (undefined4 *)(iVar2 + -8);
}


