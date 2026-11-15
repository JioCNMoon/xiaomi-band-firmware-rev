//  @ 0xc31ba18  (thumb)

void FUN_0c31ba18(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int unaff_r6;
  int unaff_r7;
  undefined4 *puVar3;
  undefined4 *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    unaff_r11 = unaff_r11 + param_3 + 1;
    uVar2 = param_4 - param_3 & 0xffff;
    do {
      *(uint *)(unaff_r7 + 4) = uVar2;
      func_0x0c070790(unaff_r9 + -8);
      unaff_r9 = func_0x0c30e8ce(unaff_r7 + 8);
      uVar2 = *(uint *)(unaff_r7 + 4);
      if (unaff_r9 == 0) {
        if (unaff_r6 != unaff_r10) {
          puVar3 = (undefined4 *)*unaff_r8;
          func_0x0c30e990(*puVar3);
          func_0x0c30ea04(*puVar3);
          func_0x0c070790(unaff_r6 + -4);
        }
        func_0x0c070790();
        func_0x0c070790();
        return;
      }
      bVar1 = *(byte *)(unaff_r9 + 2);
    } while ((int)uVar2 <= (int)(uint)bVar1);
    *(uint *)(unaff_r7 + 4) = uVar2;
    func_0x0c4349f0(unaff_r11,unaff_r9,bVar1 + 1);
    param_3 = (uint)*(byte *)(unaff_r9 + 2);
    param_4 = *(int *)(unaff_r7 + 4) + -1;
  } while( true );
}


