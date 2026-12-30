// FUN_0c07bc10 @ 0xc07bc10  (thumb)

void FUN_0c07bc10(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 auStack_a8 [132];
  
  (**(code **)(param_1 + 0x18))(param_1,0x2c5e851f,param_2);
  for (iVar4 = 0; iVar4 < param_4; iVar4 = iVar4 + 0x10) {
    FUN_0c068350(auStack_a8,0x80,0x2c5e7d20,iVar4);
    iVar1 = func_0x0c434888(auStack_a8);
    iVar5 = iVar4;
    do {
      puVar6 = auStack_a8 + iVar1;
      if (iVar5 < param_4) {
        FUN_0c068350(puVar6,0x80 - iVar1,0x2c7a497f,*(undefined1 *)(param_3 + iVar5));
      }
      else {
        FUN_0c0669c8(puVar6,0x2c6efffc,0x80 - iVar1);
      }
      iVar2 = func_0x0c434888(puVar6);
      iVar5 = iVar5 + 1;
      iVar1 = iVar1 + iVar2;
      iVar2 = iVar4;
    } while (iVar5 != iVar4 + 0x10);
    do {
      if (iVar2 < param_4) {
        uVar3 = (uint)*(byte *)(param_3 + iVar2);
        if (0x5e < uVar3 - 0x20) {
          uVar3 = 0x2e;
        }
        FUN_0c068350(auStack_a8 + iVar1,0x80 - iVar1,0x2c688777,uVar3);
        iVar5 = func_0x0c434888(auStack_a8 + iVar1);
        iVar1 = iVar1 + iVar5;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != iVar4 + 0x10);
    (**(code **)(param_1 + 0x18))(param_1,0x2c706304,auStack_a8);
  }
  return;
}


