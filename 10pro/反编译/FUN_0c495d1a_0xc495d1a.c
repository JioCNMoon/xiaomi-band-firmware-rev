// FUN_0c495d1a @ 0xc495d1a  (thumb)

void FUN_0c495d1a(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int iVar3;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r11;
  
code_r0x0c495d1a:
  func_0x0c4c83f0(unaff_r8,&UNK_0c555abd,7,in_r3);
  func_0x0c4c91b0(unaff_r8,4);
  in_r3 = unaff_r4 + 1;
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r6 + unaff_r5 * 4),*(undefined4 *)(*unaff_r6 + in_r3 * 4),
                  0xe,0);
  if (in_r3 == 5) {
    return;
  }
  do {
    iVar3 = *unaff_r6;
    uVar1 = FUN_0c408514(*unaff_r9);
    unaff_r5 = in_r3 + 2;
    iVar2 = *unaff_r6;
    *(undefined4 *)(iVar3 + unaff_r5 * 4) = uVar1;
    if (*(int *)(iVar2 + unaff_r5 * 4) == 0) {
      FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd24980);
      return;
    }
    switch(in_r3) {
    case 1:
      goto code_r0x0c495d74;
    case 2:
      FUN_0c12a8bc();
      goto LAB_0c495cdc;
    case 3:
      FUN_0c12a8bc();
      goto LAB_0c495cdc;
    case 4:
      FUN_0c12a8bc();
      goto LAB_0c495cdc;
    default:
      FUN_0c408560(*(undefined4 *)(iVar2 + 8),0,uRam20112384,0);
      FUN_0c408ce0(*(undefined4 *)(*unaff_r6 + 8),0);
      uVar1 = FUN_0c408c60(*(undefined4 *)(*unaff_r6 + 8));
      FUN_0c99f4cc(*unaff_r11,uVar1);
      func_0x0c4c83f0(uVar1,&UNK_0c555abd,7,0);
      func_0x0c4c91b0(uVar1,4);
      func_0x0c4c8ef0(((undefined4 *)*unaff_r6)[2],*(undefined4 *)*unaff_r6,0xe,0);
      in_r3 = 1;
    }
  } while( true );
code_r0x0c495d74:
  FUN_0c12a8bc();
LAB_0c495cdc:
  FUN_0c408560(*(undefined4 *)(*unaff_r6 + unaff_r5 * 4),0);
  FUN_0c408ce0(*(undefined4 *)(*unaff_r6 + unaff_r5 * 4),0);
  unaff_r8 = FUN_0c408c60(*(undefined4 *)(*unaff_r6 + unaff_r5 * 4));
  FUN_0c99f4cc(*unaff_r11,unaff_r8);
  unaff_r4 = in_r3;
  goto code_r0x0c495d1a;
}


