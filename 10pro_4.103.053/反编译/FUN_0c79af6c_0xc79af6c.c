// FUN_0c79af6c @ 0xc79af6c  (thumb)

void FUN_0c79af6c(uint *param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_19 [5];
  
  auStack_19[0] = param_4;
  iVar1 = FUN_0ca4eea8();
  if (iVar1 == 0) {
    uVar2 = 0x2cc97690;
  }
  else {
    uVar2 = 0x2cc976a8;
  }
  iVar1 = FUN_0c54c674(uVar2,auStack_19);
  if (iVar1 == 0) {
    uVar3 = *param_1;
    if (uVar3 != 0) {
      uVar5 = 0;
      do {
        uVar6 = uVar5 + 1;
        if (*(int *)((int)param_1 + uVar5 * 0x12 + 8) == 0x205) {
          iVar1 = uVar5 * 0x12 + 8 + (int)param_1;
          goto LAB_0c79afc4;
        }
        uVar5 = uVar6;
      } while (uVar3 != uVar6);
    }
    if (uVar3 < param_2) {
      iVar4 = uVar3 * 0x12;
      iVar1 = (int)param_1 + iVar4 + 8;
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(undefined2 *)(iVar1 + 0x10) = 0;
      *(undefined1 *)((int)param_1 + iVar4 + 8) = 5;
      *(undefined1 *)((int)param_1 + iVar4 + 9) = 2;
      *(undefined1 *)((int)param_1 + iVar4 + 10) = 0;
      *(undefined1 *)((int)param_1 + iVar4 + 0xb) = 0;
      *param_1 = *param_1 + 1;
LAB_0c79afc4:
      *(undefined1 *)(iVar1 + 5) = auStack_19[0];
      return;
    }
    FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904,0x2cde2664,uVar3,param_2,0x205);
  }
  return;
}


