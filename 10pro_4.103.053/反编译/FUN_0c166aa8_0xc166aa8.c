// FUN_0c166aa8 @ 0xc166aa8  (thumb)

undefined4 FUN_0c166aa8(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  FUN_0c17a1f8(param_2,0,0x18,param_4,param_4);
  if (param_1 != (undefined4 *)0x0) {
    puVar4 = param_1;
    puVar6 = (undefined4 *)0x0;
    do {
      uVar3 = param_4;
      if ((*(byte *)(puVar4 + 5) & 4) != 0) {
        uVar3 = 0;
      }
      iVar2 = (*(code *)*puVar4)(puVar4,param_2,param_3,uVar3);
      puVar5 = puVar6;
      if (iVar2 != 0) {
        puVar5 = puVar4;
        if (-1 < (int)((uint)*(byte *)((int)param_2 + 0xf) << 0x1f)) goto LAB_0c166b1a;
        puVar5 = puVar6;
        if (puVar6 == (undefined4 *)0x0) {
          puVar5 = puVar4;
        }
      }
      puVar4 = (undefined4 *)puVar4[7];
      puVar6 = puVar5;
    } while (puVar4 != (undefined4 *)0x0);
    if (puVar5 != (undefined4 *)0x0) {
      if ((*(byte *)(puVar5 + 5) & 4) != 0) {
        param_4 = 0;
      }
      (*(code *)*puVar5)(puVar5,param_2,param_3,param_4);
LAB_0c166b1a:
      *param_2 = (int)puVar5;
      return 1;
    }
  }
  sVar1 = (short)((uint)((param_1[3] - ((int)param_1[3] >> 0x1f)) * 0x8000) >> 0x10);
  *(short *)(param_2 + 1) = sVar1 + 2;
  *(short *)((int)param_2 + 6) = sVar1;
  *param_2 = 0;
  *(short *)(param_2 + 2) = (short)param_1[3];
  *(undefined4 *)((int)param_2 + 10) = 0;
  *(ushort *)((int)param_2 + 0xe) = *(ushort *)((int)param_2 + 0xe) & 0xfe00 | 0x101;
  return 0;
}


