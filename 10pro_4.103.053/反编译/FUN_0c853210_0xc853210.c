// FUN_0c853210 @ 0xc853210  (thumb)

/* WARNING: Possible PIC construction at 0x0c853232: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c853236) */

void FUN_0c853210(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 1) {
    if (param_2 != (undefined4 *)0x0) {
      uVar3 = param_2[1];
      uVar4 = param_2[2];
      uVar5 = param_2[3];
      *(undefined4 *)(param_3 + 0x1b8) = *param_2;
      *(undefined4 *)(param_3 + 0x1bc) = uVar3;
      *(undefined4 *)(param_3 + 0x1c0) = uVar4;
      *(undefined4 *)(param_3 + 0x1c4) = uVar5;
      uVar3 = param_2[5];
      uVar4 = param_2[6];
      uVar5 = param_2[7];
      *(undefined4 *)(param_3 + 0x1c8) = param_2[4];
      *(undefined4 *)(param_3 + 0x1cc) = uVar3;
      *(undefined4 *)(param_3 + 0x1d0) = uVar4;
      *(undefined4 *)(param_3 + 0x1d4) = uVar5;
      uVar3 = param_2[9];
      uVar4 = param_2[10];
      uVar5 = param_2[0xb];
      *(undefined4 *)(param_3 + 0x1d8) = param_2[8];
      *(undefined4 *)(param_3 + 0x1dc) = uVar3;
      *(undefined4 *)(param_3 + 0x1e0) = uVar4;
      *(undefined4 *)(param_3 + 0x1e4) = uVar5;
      iVar1 = 0x1b8;
      iVar2 = 0x70;
SUB_0c596140:
      (*(code *)0x1c0658c5)(param_3 + iVar2,param_3 + iVar1);
      return;
    }
  }
  else if (param_1 == 2) {
    FUN_0c9005fc(&uStack_18,10);
    if ((uint)*(byte *)(param_3 + 0x1e8) != (uStack_18 & 0xff)) {
      *(uint *)(param_3 + 0x1e8) = uStack_18;
      *(undefined4 *)(param_3 + 0x1ec) = uStack_14;
      (*(code *)0x1c065829)(param_3 + 0x90,(uStack_18 & 0xff) == 1);
      return;
    }
  }
  else if (param_1 == 0) {
    FUN_0c853004(param_3 + 0x2c);
    iVar1 = 0xb0;
    iVar2 = 0x30;
    goto SUB_0c596140;
  }
  return;
}


