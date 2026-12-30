// FUN_0c5e1650 @ 0xc5e1650  (thumb)

void FUN_0c5e1650(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_28;
  undefined8 uStack_20;
  
  iVar2 = func_0x0c4c8310();
  FUN_0c130d20(6,0x2cbf84c8,0x2cbf71b0,0x2cd42cd4,iVar2);
  iVar1 = iRam20124344;
  uStack_20 = CONCAT44(uStack_20._4_4_,(undefined4)uStack_20);
  if (((-1 < iVar2) &&
      (uStack_20 = CONCAT44(uStack_20._4_4_,(undefined4)uStack_20), iVar2 < iRam20124330)) &&
     (iVar4 = *(int *)(iRam20124334 + iVar2 * 4),
     uStack_20 = CONCAT44(uStack_20._4_4_,(undefined4)uStack_20), -1 < iVar4)) {
    iVar5 = *(int *)(iRam20124344 + 4) + iVar2 * 0x2c;
    iVar3 = *(int *)(iVar5 + 0xc);
    if (iVar3 != 4) {
      if (iVar3 == 0) {
        *(undefined4 *)(iVar5 + 0xc) = 3;
      }
      else {
        *(int *)(iVar5 + 0xc) = iVar3 + -1;
      }
    }
    uStack_20 = CONCAT44(uStack_20._4_4_,(undefined4)uStack_20);
    switch(iVar4) {
    case 0:
      uStack_44 = uRam2cd42e10;
      uStack_40 = uRam2cd42e14;
      uStack_3c = uRam2cd42e18;
      break;
    case 1:
      uStack_44 = uRam2cd42e1c;
      uStack_40 = uRam2cd42e20;
      uStack_3c = uRam2cd42e24;
      break;
    case 2:
      uStack_44 = uRam2cd42e28;
      uStack_40 = uRam2cd42e2c;
      uStack_3c = uRam2cd42e30;
      break;
    case 3:
      uStack_44 = uRam2cd42e34;
      uStack_40 = uRam2cd42e38;
      uStack_3c = uRam2cd42e3c;
      break;
    case 4:
      uStack_44 = uRam2cd42e40;
      uStack_40 = uRam2cd42e44;
      uStack_3c = uRam2cd42e48;
      break;
    case 5:
      uStack_44 = uRam2cd42e4c;
      uStack_40 = uRam2cd42e50;
      uStack_3c = uRam2cd42e54;
      break;
    case 6:
      uStack_44 = uRam2cd42e58;
      uStack_40 = uRam2cd42e5c;
      uStack_3c = uRam2cd42e60;
      break;
    default:
      goto LAB_0c5e171a;
    }
    uStack_28 = 2;
    uStack_38 = uStack_44;
    uStack_34 = uStack_40;
    uStack_30 = uStack_3c;
    uStack_4c = 1;
    uStack_20 = FUN_0c67ddd8(*(undefined4 *)(*(int *)(iVar1 + 4) + iVar2 * 0x2c + 0xc));
    puStack_48 = &uStack_38;
    if (iRam20124300 != 0) {
      (**(code **)(iRam20124300 + 0x20))(uRam20124304,&uStack_4c,&UNK_0c6a17d5,iVar2);
      if (iRam20124340 != 0) {
        uRam2012433c = 1;
        FUN_0c223b84(iRam20124340,&UNK_0c6a1835,800,0,0);
      }
    }
  }
LAB_0c5e171a:
  FUN_0c5e1520(iVar2);
  return;
}


