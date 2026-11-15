//  @ 0xc2621c8  (thumb)

void FUN_0c2621c8(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  short *unaff_r7;
  undefined1 auStack_38 [32];
  undefined1 auStack_18 [24];
  
  if (param_4 != 0) {
    if (param_2 == 3) {
      unaff_r7[0] = 0;
      unaff_r7[1] = 0;
      unaff_r7[2] = 0;
      unaff_r7[3] = 0;
      unaff_r7[4] = 0;
      unaff_r7[5] = 0;
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      unaff_r7[9] = 0;
      *(undefined4 *)((int)unaff_r7 + 0x13) = 0;
      FUN_0c26082c();
      sVar1 = *unaff_r7;
      sVar2 = unaff_r7[1];
      uVar3 = func_0x0c0645fa(0x2c6b53f4,0x2c6b53e0,sVar1);
      func_0x0c068350(auStack_18,0x20,uVar3,sVar1);
      uVar3 = func_0x0c0645fa(0x2c6b541c,0x2c6b5408,sVar2);
      func_0x0c068350(auStack_38,0x20,uVar3,sVar2);
      if (sVar1 == 0) {
        func_0x0c068350(param_3,param_4,0x2c7b6878,auStack_38);
      }
      else if (sVar2 == 0) {
        func_0x0c068350(param_3,param_4,0x2c7b6878,auStack_18);
      }
      else {
        uVar3 = func_0x0c0645e0(0x2c6b54ac);
        func_0x0c068350(param_3,param_4,uVar3,auStack_18,auStack_38);
      }
    }
    else {
      FUN_0c261f04();
    }
  }
  return;
}


