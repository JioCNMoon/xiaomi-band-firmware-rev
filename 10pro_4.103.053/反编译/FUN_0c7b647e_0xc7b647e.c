// FUN_0c7b647e @ 0xc7b647e  (thumb)

void FUN_0c7b647e(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde4de4);
  }
  else {
    if (*piVar1 != 0) {
      uVar5 = (uint)*(byte *)(param_2 + 9);
      uVar3 = (uint)*(byte *)(param_2 + 8);
      if ((uint)*(byte *)(param_2 + 10) <= (uint)*(byte *)(param_2 + 8)) {
        uVar3 = (uint)*(byte *)(param_2 + 10);
      }
      if (4 < uVar5) {
        uVar5 = 5;
      }
      uVar4 = uVar3;
      FUN_0c7ac6ec(param_1,*(undefined1 *)(param_2 + 0xb));
      func_0x0c5971e8();
      FUN_0c874480(param_1,0x4c);
      if (uVar5 - 1 < 5) {
        if (uVar5 == 1) {
          uVar2 = 0;
        }
        else if (uVar5 == 2) {
          uVar2 = 1;
        }
        else if (uVar5 == 3) {
          uVar2 = 2;
        }
        else if (uVar5 == 5) {
          uVar2 = 3;
        }
        else {
          uVar2 = 4;
        }
        FUN_0c8744b8(param_1,uVar2,0xff,uVar5 - 1,uVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
      }
      if (((int)uVar3 < *(int *)(param_1 + 0x4c)) || (*(int *)(param_1 + 0x50) < (int)uVar3)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xff;
      }
      (*(code *)0x2c59fd)(param_1,uVar2,0x30000,uVar4);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc93848,0x2cde4de4);
  }
  return;
}


