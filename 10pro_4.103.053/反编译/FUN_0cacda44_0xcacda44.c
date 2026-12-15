// FUN_0cacda44 @ 0xcacda44  (thumb)

void FUN_0cacda44(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = 0;
  FUN_0cacd998(param_1,param_2,*param_4,param_4[1],param_2,
               (int)(short)(*(short *)((int)param_4 + 0x12) * 3),*(undefined4 *)(param_3 + 0x16),0);
  FUN_0cacd998(param_1,*(short *)((int)param_4 + 0x12),*param_4,param_4[1],param_2,
               (int)(short)(*(short *)((int)param_4 + 0x12) * (ushort)*(byte *)(param_1 + 2) * 2),
               *(undefined4 *)(param_3 + 0x1a),1);
  if (*(short *)(param_4 + 4) != 0) {
    puVar2 = (undefined4 *)(*(int *)(param_3 + 0x16) + 2);
    do {
      *(undefined2 *)((int)puVar2 + -2) = 0;
      *puVar2 = 0;
      FUN_0c561498(*(int *)(param_3 + 0x1a) + uVar1 * 4,0,4);
      uVar1 = uVar1 + 1;
      puVar2 = (undefined4 *)((int)puVar2 + 6);
    } while ((uVar1 & 0xffff) < (uint)*(ushort *)(param_4 + 4));
  }
  return;
}


