// FUN_0c1cfb1c @ 0xc1cfb1c  (thumb)

void FUN_0c1cfb1c(int param_1,int param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (*param_4 != 0) {
    uVar4 = (uint)*(ushort *)(param_1 + 0x82);
    if (*(short *)(param_2 + 0xc) == 0) {
      iVar1 = FUN_0c1d998c(*param_4);
      *param_4 = iVar1;
      if ((iVar1 != 0) && (uVar4 < param_3)) {
        for (uVar4 = uVar4 - 1; uVar4 < param_3; uVar4 = uVar4 + 1) {
          *(undefined2 *)(*param_4 + uVar4 * 2) = 0x7fff;
        }
      }
    }
    else {
      iVar1 = FUN_0c1d78e8(param_3 << 1);
      if (iVar1 != 0) {
        if (param_3 < uVar4) {
          for (uVar2 = 0; uVar2 != param_3; uVar2 = uVar2 + 1) {
            uVar3 = *(ushort *)(param_2 + 0xc) + uVar2;
            *(undefined2 *)(iVar1 + uVar2 * 2) =
                 *(undefined2 *)(*param_4 + (uVar3 - uVar4 * (uVar3 / uVar4)) * 2);
          }
        }
        else {
          for (uVar2 = 0; uVar2 < uVar4; uVar2 = uVar2 + 1) {
            uVar3 = *(ushort *)(param_2 + 0xc) + uVar2;
            *(undefined2 *)(iVar1 + uVar2 * 2) =
                 *(undefined2 *)(*param_4 + (uVar3 - uVar4 * (uVar3 / uVar4)) * 2);
          }
          for (; uVar4 != param_3; uVar4 = uVar4 + 1) {
            *(undefined2 *)(iVar1 + uVar4 * 2) = 0x7fff;
          }
        }
        FUN_0c1d8498(*param_4);
        *param_4 = iVar1;
      }
    }
  }
  return;
}


