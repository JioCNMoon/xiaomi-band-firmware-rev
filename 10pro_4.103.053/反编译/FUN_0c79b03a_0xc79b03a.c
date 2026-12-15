// FUN_0c79b03a @ 0xc79b03a  (thumb)

void FUN_0c79b03a(uint *param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack_1a;
  undefined1 auStack_19 [5];
  
  uStack_1a = param_4;
  iVar1 = FUN_0c54c674(0x2cc534f0,&uStack_1a);
  if (iVar1 == 0) {
    uVar2 = *param_1;
    if (uVar2 != 0) {
      uVar4 = 0;
      do {
        uVar5 = uVar4 + 1;
        if (*(int *)((int)param_1 + uVar4 * 0x12 + 8) == 0x201) {
          iVar3 = uVar4 * 0x12 + 8 + (int)param_1;
          goto LAB_0c79b090;
        }
        uVar4 = uVar5;
      } while (uVar5 != uVar2);
    }
    if (uVar2 < param_2) {
      iVar1 = uVar2 * 0x12;
      iVar3 = (int)param_1 + iVar1 + 8;
      *(undefined4 *)(iVar3 + 4) = 0;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined2 *)(iVar3 + 0x10) = 0;
      *(undefined1 *)((int)param_1 + iVar1 + 8) = 1;
      *(undefined1 *)((int)param_1 + iVar1 + 9) = 2;
      *(undefined1 *)((int)param_1 + iVar1 + 10) = 0;
      *(undefined1 *)((int)param_1 + iVar1 + 0xb) = 0;
      *param_1 = *param_1 + 1;
LAB_0c79b090:
      *(undefined1 *)(iVar3 + 5) = uStack_1a;
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904,0x2cde2664,uVar2,param_2,0x201);
    }
  }
  auStack_19[0] = 0;
  iVar1 = FUN_0c54c674(0x2cc97714,auStack_19);
  if (iVar1 == 0) {
    uVar2 = *param_1;
    if (uVar2 != 0) {
      uVar4 = 0;
      do {
        uVar5 = uVar4 + 1;
        if (*(int *)((int)param_1 + uVar4 * 0x12 + 8) == 0x202) {
          iVar3 = uVar4 * 0x12 + 8 + (int)param_1;
          goto LAB_0c79b0bc;
        }
        uVar4 = uVar5;
      } while (uVar2 != uVar5);
    }
    if (uVar2 < param_2) {
      iVar1 = uVar2 * 0x12;
      iVar3 = (int)param_1 + iVar1 + 8;
      *(undefined4 *)(iVar3 + 4) = 0;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      *(undefined2 *)(iVar3 + 0x10) = 0;
      *(undefined1 *)((int)param_1 + iVar1 + 8) = 2;
      *(undefined1 *)((int)param_1 + iVar1 + 9) = 2;
      *(undefined1 *)((int)param_1 + iVar1 + 10) = 0;
      *(undefined1 *)((int)param_1 + iVar1 + 0xb) = 0;
      *param_1 = *param_1 + 1;
LAB_0c79b0bc:
      *(undefined1 *)(iVar3 + 5) = auStack_19[0];
      return;
    }
    FUN_0ca4ef40(4,0,0x2cc976c4,0x2cca1904,0x2cde2664,uVar2,param_2,0x202);
  }
  return;
}


