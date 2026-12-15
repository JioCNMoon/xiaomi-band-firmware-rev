// FUN_0cac83d8 @ 0xcac83d8  (thumb)

undefined4 FUN_0cac83d8(int *param_1,undefined4 param_2,int param_3,float *param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  float *pfStack_28;
  undefined4 uStack_24;
  
  uVar3 = (int)(short)(ushort)*(byte *)(param_3 + 10) * (int)(short)(ushort)*(byte *)(param_3 + 9);
  uVar1 = (int)(short)(ushort)*(byte *)(param_3 + 0xd) *
          (int)(short)(ushort)*(byte *)(param_3 + 0xc);
  uStack_30 = 0;
  uStack_2c = 0;
  pfStack_28 = (float *)0x0;
  uStack_24 = 0;
  uStack_30 = FUN_0cac51c8(uVar3 * 4);
  uStack_2c = FUN_0cac51c8(0x8c4);
  iVar2 = *param_1;
  if ((uVar3 <= *(ushort *)(iVar2 + 0xcc)) && (uVar1 <= *(ushort *)(iVar2 + 0xdc))) {
    func_0x0cbbb388(uStack_30,*(int *)(iVar2 + 200) + (*(ushort *)(iVar2 + 0xcc) - uVar3) * 4,
                    uVar3 * 4);
    FUN_0cac8318(*(int *)(iVar2 + 0xd8) + (*(ushort *)(iVar2 + 0xdc) - uVar1) * 4,uVar1,uStack_2c);
    pfStack_28 = param_4;
    iVar2 = FUN_0cac5a38(*(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x14),&uStack_30,
                         *(undefined4 *)(param_3 + 0x18),&pfStack_28,0,*(undefined1 *)(*param_5 + 5)
                        );
    if (iVar2 == 0) {
      fVar4 = *param_4;
      if ((int)((uint)(fVar4 < 0.0) << 0x1f) < 0) {
        fVar4 = 0.0;
      }
      else if (-1 < (int)((uint)(fVar4 < 2.0) << 0x1f)) {
        fVar4 = 2.0;
      }
      *param_4 = fVar4;
      FUN_0cac5278(uStack_30);
      FUN_0cac5278(uStack_2c);
      return 0;
    }
  }
  return 5;
}


