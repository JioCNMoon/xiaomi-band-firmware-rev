// FUN_0c374924 @ 0xc374924  (thumb)

void FUN_0c374924(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined8 uVar3;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000008 = *(undefined4 *)(unaff_r4 + 0x10);
  uStack0000000c = *(undefined4 *)(unaff_r4 + 0x14);
  uStack00000000 = *(undefined4 *)(unaff_r4 + 8);
  uStack00000004 = *(undefined4 *)(unaff_r4 + 0xc);
  FUN_0c130d20(6,0x2cb72764,0x2cb725ac);
  *(undefined1 *)(unaff_r7 + 0x17) = 0;
  *(undefined2 *)(unaff_r7 + 0x15) = 0;
  uVar1 = FUN_0c67e7f8(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 0xc),1000000,0);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  uVar3 = FUN_0c67e7f8(*(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(unaff_r4 + 0x14),1000000,0);
  uStack00000000 = 2;
  *(undefined1 *)(unaff_r7 + 0x14) = *unaff_r4;
  *(int *)(unaff_r7 + 0x10) = (int)uVar3;
  FUN_0c110524(unaff_r6[1],(int)((ulonglong)uVar3 >> 0x20),0,0);
  FUN_0c36741c();
  (**(code **)*unaff_r6)();
  switch(*unaff_r4) {
  case 1:
  case 2:
    iVar2 = unaff_r5 + 0x10;
    break;
  case 3:
    iVar2 = unaff_r5 + 0x2c;
    break;
  case 4:
    iVar2 = unaff_r5 + 0x48;
    break;
  case 5:
    iVar2 = unaff_r5 + 100;
    break;
  default:
    goto LAB_0c374624;
  }
  if (0 < *(int *)(iVar2 + 4)) {
    FUN_0c366f1c();
    return;
  }
LAB_0c374624:
  return;
}


