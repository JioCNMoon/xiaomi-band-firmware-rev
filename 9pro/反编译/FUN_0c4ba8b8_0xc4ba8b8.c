// FUN_0c4ba8b8 @ 0xc4ba8b8  (thumb)

undefined4 FUN_0c4ba8b8(int *param_1,uint *param_2,int param_3,float *param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  float *pfStack_30;
  undefined4 uStack_2c;
  
  uVar3 = 0;
  while( true ) {
    if (*param_2 <= uVar3) {
      return 0;
    }
    uVar1 = (int)(short)(ushort)*(byte *)(param_3 + 10) * (int)(short)(ushort)*(byte *)(param_3 + 9)
    ;
    uVar4 = (int)(short)(ushort)*(byte *)(param_3 + 0xd) *
            (int)(short)(ushort)*(byte *)(param_3 + 0xc);
    uStack_38 = 0;
    uStack_34 = 0;
    pfStack_30 = (float *)0x0;
    uStack_2c = 0;
    uStack_38 = FUN_0c4b78bc(uVar1 * 4);
    uStack_34 = FUN_0c4b78bc(0x8c4);
    iVar2 = uVar3 * 0x104 + *param_1;
    if ((*(ushort *)(iVar2 + 0xcc) < uVar1) || (*(ushort *)(iVar2 + 0xdc) < uVar4)) break;
    func_0x0c4349f0(uStack_38,*(int *)(iVar2 + 200) + (*(ushort *)(iVar2 + 0xcc) - uVar1) * 4,
                    uVar1 * 4);
    FUN_0c4ba7f8(*(int *)(iVar2 + 0xd8) + (*(ushort *)(iVar2 + 0xdc) - uVar4) * 4,uVar4,uStack_34);
    pfStack_30 = param_4;
    iVar2 = FUN_0c4b914a(*(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_3 + 0x14),&uStack_38,
                         *(undefined4 *)(param_3 + 0x18),&pfStack_30,0,
                         *(undefined1 *)(*param_5 + uVar3 * 8 + 5));
    if (iVar2 != 0) {
      return 5;
    }
    fVar5 = *param_4;
    if ((int)((uint)(fVar5 < 0.0) << 0x1f) < 0) {
      fVar5 = 0.0;
    }
    else if (-1 < (int)((uint)(fVar5 < 2.0) << 0x1f)) {
      fVar5 = 2.0;
    }
    *param_4 = fVar5;
    param_4 = param_4 + 1;
    FUN_0c4b796c(uStack_38);
    FUN_0c4b796c(uStack_34);
    uVar3 = uVar3 + 1;
  }
  return 5;
}


