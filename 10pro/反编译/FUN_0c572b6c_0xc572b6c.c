// FUN_0c572b6c @ 0xc572b6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c572b6c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *unaff_r4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  FUN_0c125c38();
  func_0x0c4c8d60();
  piVar3 = (int *)*unaff_r4;
  iVar5 = piVar3[5];
  if (iVar5 != 0) {
    uVar1 = FUN_0c125c38(0x2cbdbd4c);
    func_0x0c4c9490(iVar5,uVar1);
    piVar3 = (int *)*unaff_r4;
  }
  iVar5 = piVar3[9];
  if (iVar5 != 0) {
    uVar1 = FUN_0c125c38(_FUN_0c572b98);
    func_0x0c4c9490(iVar5,uVar1);
    piVar3 = (int *)*unaff_r4;
  }
  if (piVar3[10] != 0) {
    FUN_0c5728c4(0x2011d21c);
    piVar3 = (int *)*unaff_r4;
  }
  if (piVar3[0xe] == 0) {
    if (cRam2011d210 == '\0') goto LAB_0c572ae0;
  }
  else {
    if (*piVar3 != 0) {
      func_0x0c4c8a30();
      iVar5 = *unaff_r4;
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar5 + 0xc) = 0;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined4 *)(iVar5 + 0x14) = 0;
      *(undefined4 *)(iVar5 + 0x18) = 0;
      *(undefined4 *)(iVar5 + 0x1c) = 0;
      *(undefined4 *)(iVar5 + 0x20) = 0;
      *(undefined4 *)(iVar5 + 0x24) = 0;
      *(undefined4 *)(iVar5 + 0x28) = 0;
      *(undefined4 *)(iVar5 + 0x2c) = 0;
      *(undefined4 *)(iVar5 + 0x30) = 0;
      *(undefined4 *)(iVar5 + 0x34) = 0;
      *(undefined4 *)(iVar5 + 0x38) = 0;
    }
    FUN_0c5718e0();
    if (cRam2011d210 == '\0') {
      piVar3 = (int *)*unaff_r4;
LAB_0c572ae0:
      if (piVar3[3] == 0) {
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
      uVar6 = *(undefined4 *)*unaff_r4;
      uVar7 = ((undefined4 *)*unaff_r4)[1];
      uVar1 = FUN_0c125c38(0x2cbdbe8c);
      uVar2 = FUN_0c125c38(0x2cbdbe9c);
      iVar5 = *unaff_r4;
      uVar1 = FUN_0c571fc8(uVar6,uVar7,uVar1,uVar2);
      *(undefined4 *)(iVar5 + 0xc) = uVar1;
      return;
    }
    piVar3 = (int *)*unaff_r4;
    if (piVar3 == (int *)0x0) {
      return;
    }
  }
  if (piVar3[3] != 0) {
    func_0x0c4c8de8();
    puVar4 = (undefined4 *)*unaff_r4;
    uVar1 = mapWidgetTree(*puVar4,puVar4[1],&UNK_0c631ee1,&UNK_0c631b11);
    puVar4[3] = uVar1;
  }
  return;
}


