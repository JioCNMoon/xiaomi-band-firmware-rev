// FUN_0c3202c4 @ 0xc3202c4  (thumb)

void FUN_0c3202c4(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *unaff_r4;
  char *unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  
  do {
    unaff_r4[9] = param_3;
    unaff_r4[0xb] = 0xff;
    unaff_r4[0xc] = 0x7f;
    cVar1 = unaff_r6[8];
    unaff_r4[0x17] = cVar1;
    if (cVar1 != '\0') {
      func_0x0c4349f0(unaff_r4 + 0x18,unaff_r6 + 9);
    }
    uVar2 = unaff_r6[(byte)unaff_r4[0x17] + 9];
    *(undefined1 **)(unaff_r7 + 4) = unaff_r6 + (byte)unaff_r4[0x17] + 9;
    unaff_r4[0xd] = uVar2;
    (**(code **)(unaff_r9 + 0x70))(0,0x16,unaff_r4,unaff_r11);
    iVar4 = *(int *)(unaff_r7 + 4);
    unaff_r6 = (undefined1 *)(iVar4 + 1);
    *unaff_r5 = *unaff_r5 + -1;
    if ((*unaff_r5 == '\0') || (unaff_r8 < iVar4 + 0x19U)) {
      FUN_0c070790(unaff_r4);
      FUN_0c070790();
      return;
    }
    uVar3 = (uint)*(byte *)(iVar4 + 9);
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    unaff_r11 = uVar3 + 0x18;
    if (unaff_r4 == (undefined1 *)0x0) {
LAB_0c320290:
      unaff_r4 = (undefined1 *)FUN_0c071170(unaff_r11);
    }
    else if (unaff_r10 < unaff_r11) {
      FUN_0c070790(unaff_r4);
      unaff_r10 = unaff_r11;
      goto LAB_0c320290;
    }
    func_0x0c4349c0(unaff_r4,0,unaff_r11);
    switch(*unaff_r6) {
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
    unaff_r4[2] = *(undefined1 *)(iVar4 + 2);
    func_0x0c4349f0(unaff_r4 + 3,iVar4 + 3,6);
    param_3 = 1;
  } while( true );
}


