// FUN_0c8a71c0 @ 0xc8a71c0  (thumb)

void FUN_0c8a71c0(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_1 == 2) != (param_2 == 2)) {
    if (param_2 == 2) {
      for (iVar1 = func_0x0c597308(0x200eb280); iVar1 != 0;
          iVar1 = func_0x0c597628(0x200eb280,iVar1)) {
        while ((int)((uint)*(byte *)(iVar1 + 0x1a8) << 0x1c) < 0) {
          FUN_0c8a70c4(iVar1,*(undefined4 *)(iVar1 + 0x30));
          *(byte *)(iVar1 + 0x1a8) = *(byte *)(iVar1 + 0x1a8) & 0xf7;
          iVar1 = func_0x0c597628(0x200eb280,iVar1);
          if (iVar1 == 0) goto LAB_0c8a7228;
        }
      }
LAB_0c8a7228:
      for (iVar1 = func_0x0c597308(0x200eb268); iVar1 != 0;
          iVar1 = func_0x0c597628(0x200eb268,iVar1)) {
        while (-1 < (int)((uint)*(byte *)(iVar1 + 0x1a8) << 0x1c)) {
          iVar1 = func_0x0c597628(0x200eb268,iVar1);
          if (iVar1 == 0) goto LAB_0c8a725e;
        }
        FUN_0c8a70c4(iVar1,*(undefined4 *)(iVar1 + 0x30));
        *(byte *)(iVar1 + 0x1a8) = *(byte *)(iVar1 + 0x1a8) & 0xf7;
      }
LAB_0c8a725e:
      iVar1 = func_0x0c597308(0x200eb268);
      if ((iVar1 == 0) ||
         (((int)((uint)*(byte *)(iVar1 + 400) << 0x1f) < 0 && (iVar1 = FUN_0c86fa5c(), iVar1 == 0)))
         ) {
        if (iRam20116ec4 != 0) goto SUB_0c596cf0;
      }
      else if (iRam20116ec4 != 0) {
        (*(code *)0x1c029345)(iRam20116ec4,1);
        return;
      }
      return;
    }
    if ((param_2 == 1) && (iRam20116ec4 != 0)) {
SUB_0c596cf0:
      (*(code *)0x1c029299)(iRam20116ec4,1);
      return;
    }
  }
  return;
}


