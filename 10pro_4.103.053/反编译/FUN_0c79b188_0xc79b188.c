// FUN_0c79b188 @ 0xc79b188  (thumb)

void FUN_0c79b188(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = param_3;
  uStack_1c = param_4;
  iVar1 = FUN_0ca284b8(0x2cc97734,1);
  if (-1 < iVar1) {
    iVar2 = FUN_0ca28e80(iVar1,&uStack_20,8);
    FUN_0ca2661c(iVar1);
    if (iVar2 == 8) {
      uVar3 = *param_1;
      if (uVar3 != 0) {
        uVar4 = 0;
        do {
          uVar5 = uVar4 + 1;
          if (*(int *)((int)param_1 + uVar4 * 0x12 + 8) == 0x209) {
            iVar2 = uVar4 * 0x12 + 8 + (int)param_1;
            goto LAB_0c79b1e6;
          }
          uVar4 = uVar5;
        } while (uVar5 != uVar3);
      }
      if (uVar3 < param_2) {
        iVar1 = uVar3 * 0x12;
        iVar2 = (int)param_1 + iVar1 + 8;
        *(undefined4 *)(iVar2 + 4) = 0;
        *(undefined4 *)(iVar2 + 8) = 0;
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(undefined2 *)(iVar2 + 0x10) = 0;
        *(undefined1 *)((int)param_1 + iVar1 + 8) = 9;
        *(undefined1 *)((int)param_1 + iVar1 + 9) = 2;
        *(undefined1 *)((int)param_1 + iVar1 + 10) = 0;
        *(undefined1 *)((int)param_1 + iVar1 + 0xb) = 0;
        *param_1 = *param_1 + 1;
LAB_0c79b1e6:
        *(undefined4 *)(iVar2 + 6) = uStack_20;
        *(undefined4 *)(iVar2 + 10) = uStack_1c;
        return;
      }
      FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904,0x2cde2664,uVar3,param_2,0x209);
    }
  }
  return;
}


