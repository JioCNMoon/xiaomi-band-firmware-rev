// FUN_0c29012e @ 0xc29012e  (thumb)

void FUN_0c29012e(int param_1,uint *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  bool bVar5;
  
  iVar2 = *(int *)(param_1 + 0x10);
  uVar4 = (*(ushort *)(iVar2 + 6) & 0xff) << 8 | (uint)(*(ushort *)(iVar2 + 6) >> 8);
  if (param_4 < uVar4) {
    param_4 = uVar4;
  }
  uVar1 = (*(ushort *)(iVar2 + 8) & 0xff) << 8 | (uint)(*(ushort *)(iVar2 + 8) >> 8);
  if (param_4 - uVar4 < uVar1) {
    puVar3 = (undefined1 *)(iVar2 + (param_4 - uVar4) * 2 + 10);
    do {
      if (CONCAT11(*puVar3,puVar3[1]) != 0) {
        *param_2 = param_4;
        return;
      }
      bVar5 = param_4 == 0xffff;
      param_4 = param_4 + 1;
      if (bVar5) {
        return;
      }
      puVar3 = puVar3 + 2;
    } while (uVar4 + uVar1 != param_4);
  }
  *param_2 = 0;
  return;
}


