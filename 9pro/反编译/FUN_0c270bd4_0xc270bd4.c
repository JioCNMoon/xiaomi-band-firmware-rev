// FUN_0c270bd4 @ 0xc270bd4  (thumb)

undefined4 FUN_0c270bd4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c27b374();
  if (iVar1 == 0) {
LAB_0c270c1a:
    uVar2 = 0xffffffff;
  }
  else {
    switch(*(undefined1 *)(iVar1 + 0xc)) {
    case 0:
      uVar2 = 0xffa7ebe7;
      break;
    case 1:
      uVar2 = 0xff94d59b;
      break;
    case 2:
      uVar2 = 0xfffce699;
      break;
    case 3:
      uVar2 = 0xfff7b9c5;
      break;
    case 4:
      uVar2 = 0xfffca698;
      break;
    case 5:
      uVar2 = 0xffdcef98;
      break;
    case 6:
      uVar2 = 0xffd6e6f1;
      break;
    case 7:
      uVar2 = 0xffb2e3d8;
      break;
    case 8:
      uVar2 = 0xffdfcab0;
      break;
    case 9:
      uVar2 = 0xffac95b7;
      break;
    default:
      goto LAB_0c270c1a;
    }
  }
  return uVar2;
}


