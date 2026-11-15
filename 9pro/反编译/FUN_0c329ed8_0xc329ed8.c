//  @ 0xc329ed8  (thumb)

void FUN_0c329ed8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int unaff_r4;
  undefined2 *unaff_r5;
  int unaff_r6;
  int unaff_r10;
  code *unaff_r11;
  bool bVar2;
  
  do {
    (*unaff_r11)(*unaff_r5,*(undefined4 *)(unaff_r5 + 4),param_3,param_4);
    do {
      func_0x0c070790(unaff_r5 + -4);
      unaff_r5 = (undefined2 *)func_0x0c30e8ce();
      if (unaff_r5 == (undefined2 *)0x0) {
        func_0x0c070790();
        FUN_0c323da8(*(undefined4 *)(unaff_r4 + 0x14));
        uVar1 = *(uint *)(unaff_r6 + 0x108);
        bVar2 = (uVar1 & 0xff000000) != 0;
        if (bVar2) {
          uVar1 = uVar1 - 0x1000000;
        }
        if (bVar2) {
          *(uint *)(unaff_r6 + 0x108) = uVar1;
        }
        if ((*(uint *)(unaff_r6 + 0x108) & 0xff000000) == 0) {
          if ((*(uint *)(unaff_r6 + 0x108) & 4) == 0) {
            FUN_0c3245a8();
          }
          else if ((uRam200d52d4 & 0x300) == 0) {
            func_0x0c46a160();
          }
        }
        func_0x0c070790(unaff_r4 + -8);
        return;
      }
      unaff_r11 = *(code **)(unaff_r10 + 0xe8);
    } while (unaff_r11 == (code *)0x0);
    param_4 = (uint)(ushort)unaff_r5[2];
    param_3 = (uint)(ushort)unaff_r5[1];
  } while( true );
}


