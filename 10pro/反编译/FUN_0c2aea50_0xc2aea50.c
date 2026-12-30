// FUN_0c2aea50 @ 0xc2aea50  (thumb)

void FUN_0c2aea50(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  if ((((param_4 == 0x46) && (*(char *)(param_2 + 2) == 'X')) && (*(char *)(unaff_r8 + 3) == 'X'))
     && (*(char *)(unaff_r8 + 4) == '\0')) {
    cVar1 = *(char *)(unaff_r8 + 5);
    if (cVar1 == '\x11') {
      uVar2 = 0x6d;
    }
    else if (cVar1 == '\x13') {
      uVar2 = 0x6e;
    }
    else {
      if (cVar1 != '\x10') {
        *(undefined4 *)(unaff_r6 + 0x14) = 0x59;
        *(uint *)(*unaff_r4 + 0x18) = (uint)*(byte *)(unaff_r8 + 5);
        *(undefined4 *)(*unaff_r4 + 0x1c) = unaff_r5;
        (**(code **)(*unaff_r4 + 4))();
        return;
      }
      uVar2 = 0x6c;
    }
  }
  else {
    uVar2 = 0x4d;
  }
  *(undefined4 *)(unaff_r6 + 0x14) = uVar2;
  *(undefined4 *)(*unaff_r4 + 0x18) = unaff_r5;
  (**(code **)(*unaff_r4 + 4))();
  return;
}


