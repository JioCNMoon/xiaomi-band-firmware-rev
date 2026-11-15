//  @ 0xc3202a4  (thumb)

void FUN_0c3202a4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *unaff_r4;
  char *unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  
  do {
    switch(param_3) {
    case 0:
      uVar2 = 0x13;
      break;
    case 1:
      uVar2 = 0x15;
      break;
    case 2:
      uVar2 = 0x12;
      break;
    case 3:
      uVar2 = 0x10;
      break;
    default:
      uVar2 = 0x1b;
    }
    *unaff_r4 = uVar2;
    unaff_r4[2] = unaff_r6[1];
    func_0x0c4349f0(unaff_r4 + 3,unaff_r6 + 2,6);
    unaff_r4[9] = 1;
    unaff_r4[0xb] = 0xff;
    unaff_r4[0xc] = 0x7f;
    bVar1 = unaff_r6[8];
    unaff_r4[0x17] = bVar1;
    if (bVar1 != 0) {
      func_0x0c4349f0(unaff_r4 + 0x18,unaff_r6 + 9);
    }
    bVar1 = unaff_r6[(byte)unaff_r4[0x17] + 9];
    *(byte **)(unaff_r7 + 4) = unaff_r6 + (byte)unaff_r4[0x17] + 9;
    unaff_r4[0xd] = bVar1;
    (**(code **)(unaff_r9 + 0x70))(0,0x16,unaff_r4,unaff_r11);
    iVar4 = *(int *)(unaff_r7 + 4);
    unaff_r6 = (byte *)(iVar4 + 1);
    *unaff_r5 = *unaff_r5 + -1;
    if ((*unaff_r5 == '\0') || (unaff_r8 < iVar4 + 0x19U)) {
      func_0x0c070790(unaff_r4);
      func_0x0c070790();
      return;
    }
    uVar3 = (uint)*(byte *)(iVar4 + 9);
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    unaff_r11 = uVar3 + 0x18;
    if (unaff_r4 == (undefined1 *)0x0) {
LAB_0c320290:
      unaff_r4 = (undefined1 *)func_0x0c071170(unaff_r11);
    }
    else if (unaff_r10 < unaff_r11) {
      func_0x0c070790(unaff_r4);
      unaff_r10 = unaff_r11;
      goto LAB_0c320290;
    }
    func_0x0c4349c0(unaff_r4,0,unaff_r11);
    param_3 = (uint)*unaff_r6;
  } while( true );
}


