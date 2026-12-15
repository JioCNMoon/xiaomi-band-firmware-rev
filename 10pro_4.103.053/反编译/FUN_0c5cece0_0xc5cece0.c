// FUN_0c5cece0 @ 0xc5cece0  (thumb)

void FUN_0c5cece0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((iRam20104d6c != 0) && (-1 < *(int *)(iRam20104d6c + 0x3c))) {
    FUN_0ca4ef40(6,0,0x2cc3c3b4,0x2cc30850,param_1);
    uStack_18 = 8;
    uStack_14 = 0;
    uStack_1c = 4;
    switch(param_1) {
    case 1:
      uStack_18 = 2;
      break;
    case 2:
      uStack_18 = 4;
      break;
    case 3:
      break;
    case 4:
      uStack_18 = 0x10;
      break;
    default:
      FUN_0ca4ef40(3,0,0x2cc3c3c4,0x2cc30850,param_1);
      return;
    }
    iVar1 = FUN_0c287658(*(undefined4 *)(iRam20104d6c + 0x3c),0xa6c,&uStack_1c);
    if (iVar1 == 0) {
      uRam200d77a8 = (undefined1)uStack_18;
    }
    else {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc3c3d4,0x2cc30850,*puVar2);
    }
  }
  return;
}


