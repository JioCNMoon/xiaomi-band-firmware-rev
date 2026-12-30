// FUN_0c572b7c @ 0xc572b7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c572b7c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *in_r3;
  undefined4 *puVar3;
  int *unaff_r4;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar4 = in_r3[5];
  if (iVar4 != 0) {
    uVar1 = FUN_0c125c38(0x2cbdbd4c);
    func_0x0c4c9490(iVar4,uVar1);
    in_r3 = (int *)*unaff_r4;
  }
  iVar4 = in_r3[9];
  if (iVar4 != 0) {
    uVar1 = FUN_0c125c38(_FUN_0c572b98);
    func_0x0c4c9490(iVar4,uVar1);
    in_r3 = (int *)*unaff_r4;
  }
  if (in_r3[10] != 0) {
    FUN_0c5728c4(0x2011d21c);
    in_r3 = (int *)*unaff_r4;
  }
  if (in_r3[0xe] == 0) {
    if (cRam2011d210 == '\0') goto LAB_0c572ae0;
  }
  else {
    if (*in_r3 != 0) {
      func_0x0c4c8a30();
      iVar4 = *unaff_r4;
      *(undefined4 *)(iVar4 + 8) = 0;
      *(undefined4 *)(iVar4 + 0xc) = 0;
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *(undefined4 *)(iVar4 + 0x14) = 0;
      *(undefined4 *)(iVar4 + 0x18) = 0;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0;
      *(undefined4 *)(iVar4 + 0x28) = 0;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      *(undefined4 *)(iVar4 + 0x30) = 0;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      *(undefined4 *)(iVar4 + 0x38) = 0;
    }
    FUN_0c5718e0();
    if (cRam2011d210 == '\0') {
      in_r3 = (int *)*unaff_r4;
LAB_0c572ae0:
      if (in_r3[3] == 0) {
        return;
      }
      func_0x0c4c8de8();
      switch(uRam2011d225) {
      case 5:
      case 8:
        FUN_0c125c38(0x2cbdbe50);
        break;
      case 6:
      case 9:
        FUN_0c125c38(0x2cbdbe38);
        break;
      default:
        FUN_0c125c38(0x2cbdbe78);
        uRam2011d212 = 1;
        break;
      case 10:
        FUN_0c125c38(0x2cbdbe24);
        break;
      case 0xb:
      case 0xc:
        FUN_0c125c38(0x2cbdbe60);
      }
      uVar5 = *(undefined4 *)*unaff_r4;
      uVar6 = ((undefined4 *)*unaff_r4)[1];
      uVar1 = FUN_0c125c38(0x2cbdbe8c);
      uVar2 = FUN_0c125c38(0x2cbdbe9c);
      iVar4 = *unaff_r4;
      uVar1 = FUN_0c571fc8(uVar5,uVar6,uVar1,uVar2);
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
      return;
    }
    in_r3 = (int *)*unaff_r4;
    if (in_r3 == (int *)0x0) {
      return;
    }
  }
  if (in_r3[3] != 0) {
    func_0x0c4c8de8();
    puVar3 = (undefined4 *)*unaff_r4;
    uVar1 = mapWidgetTree(*puVar3,puVar3[1],&UNK_0c631ee1,&UNK_0c631b11);
    puVar3[3] = uVar1;
  }
  return;
}


