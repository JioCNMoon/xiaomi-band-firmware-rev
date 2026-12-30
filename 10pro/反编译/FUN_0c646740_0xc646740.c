// FUN_0c646740 @ 0xc646740  (thumb)

void FUN_0c646740(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_3c;
  char cStack_3a;
  undefined1 auStack_38 [36];
  
  if (param_1 != 0) {
    switch(*(undefined1 *)(param_1 + 4)) {
    case 0:
      uVar3 = 0x2cc12cdc;
      break;
    case 1:
      uVar3 = 0x2cc12cf8;
      break;
    case 2:
      uVar3 = 0x2cc12d10;
      break;
    case 3:
      uVar3 = 0x2cc12d28;
      break;
    case 4:
      uVar3 = 0x2cc12d40;
      break;
    case 5:
      uVar3 = 0x2cc12d58;
      break;
    default:
      FUN_0c12a8bc(0x20126448,0x40,0x2cc12d8c);
      uVar3 = 0x20126448;
      break;
    case 8:
      uVar3 = 0x2cc12d78;
    }
    FUN_0c130d20(6,0x2cc12da0,0x2cb9da58,0x2cd4a0dc,uVar3);
    if (*(byte *)(param_1 + 4) < 6) {
      cVar1 = *(char *)(*(byte *)(param_1 + 4) + 0x2cd4a000);
      uStack_3c = 0x101;
      cStack_3a = cVar1;
      iVar2 = FUN_0c9fdf38(3,5,&uStack_3c,3,auStack_38,0x20);
      if (iVar2 != 0) {
        FUN_0c648a1c(0xb,auStack_38,iVar2);
      }
      if (cVar1 == '\x05') {
        iVar2 = FUN_0c2ea0f0(0x20126494);
        if (iVar2 == 0) {
          uVar3 = 0x2cb31d9c;
        }
        else {
          uVar3 = FUN_0c2ea110(0x20126494);
        }
        FUN_0c130d20(6,0x2cc12cb8,0x2cb9da58,0x2cd4a158,uVar3,uRam200df30c);
        FUN_0c2ea0d0(0x20126494,0x200df30c);
        return;
      }
    }
    else {
      uStack_3c = 0x101;
      cStack_3a = 'd';
      iVar2 = FUN_0c9fdf38(3,5,&uStack_3c,3,auStack_38,0x20);
      if (iVar2 != 0) {
        FUN_0c648a1c(0xb,auStack_38,iVar2);
      }
    }
  }
  iVar2 = FUN_0c2ea0f0(0x20126494);
  if (iVar2 == 0) {
    uVar3 = 0x2cb31d9c;
  }
  else {
    uVar3 = FUN_0c2ea110(0x20126494);
  }
  FUN_0c130d20(6,0x2cc12cb8,0x2cb9da58,0x2cd4a158,uVar3,uRam200df30c);
  FUN_0c2ea0d0(0x20126494,0x200df30c);
  FUN_0c645c70(0);
  return;
}


