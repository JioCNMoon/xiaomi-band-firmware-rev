// FUN_0c0f4f78 @ 0xc0f4f78  (thumb)

void FUN_0c0f4f78(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *unaff_r4;
  undefined2 unaff_r5;
  undefined4 *unaff_r7;
  
  iVar1 = step_widget_create(&UNK_0c167a1d);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x5b) = 1;
  }
  uRam200ba4c8 = unaff_r5;
  *unaff_r7 = 0;
  *(undefined2 *)(unaff_r7 + 1) = 0;
  FUN_0c0e8fe4();
  iVar1 = FUN_0c34137c();
  if (iVar1 == 0) {
    FUN_0c3413a6(0x200ba4bc);
  }
  switch(*unaff_r4) {
  case 1:
    uVar2 = 0x18;
    break;
  case 2:
    uVar2 = 0x19;
    break;
  case 3:
    uVar2 = 0x1a;
    break;
  case 4:
    uVar2 = 0x1b;
    break;
  case 5:
    uVar2 = 0x1c;
    break;
  case 6:
    uVar2 = 0x1d;
    break;
  case 7:
    FUN_0c4769f8();
    FUN_0c0ea0cc(0x1e);
    FUN_0c0f4b34(1,1,unaff_r4 + 4);
    goto joined_r0x0c0f5048;
  case 8:
    uVar2 = 0x1f;
    break;
  case 9:
    uVar2 = 0x20;
    break;
  case 10:
    FUN_0c4769f8();
    FUN_0c0ea0cc(0x23);
    FUN_0c0f4b34(1,0,unaff_r4 + 4);
joined_r0x0c0f5048:
    if (-1 < iRam200ba4c4 << 0x15) {
      return;
    }
    FUN_0c0ed5a4();
    return;
  case 0xb:
    uVar2 = 0x21;
    break;
  case 0xc:
    uVar2 = 0x22;
    break;
  case 0xd:
    uVar2 = 0x17;
    break;
  default:
    goto LAB_0c0f5016;
  }
  FUN_0c0ea0cc(uVar2);
LAB_0c0f5016:
  return;
}


