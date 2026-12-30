// FUN_0c2f0740 @ 0xc2f0740  (thumb)

int FUN_0c2f0740(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int *unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  
  *unaff_r7 = param_3;
  func_0x0c4349c0((int)unaff_r7 + param_3);
  *(ushort *)(unaff_r7 + 4) = (ushort)*(byte *)*unaff_r5;
  unaff_r7[5] = 0x100007f;
  func_0x0c4349f0(unaff_r7 + 0xb,unaff_r7 + 4,*unaff_r7);
  iVar1 = FUN_0c2f042c(*unaff_r5,unaff_r7 + 4,*unaff_r7);
  if (-1 < iVar1) {
    FUN_0c2f052c(*unaff_r5,unaff_r7 + 4);
    if (*(char *)(*unaff_r5 + 1) == '\x01') {
      puVar2 = (undefined1 *)unaff_r5[1];
      iVar1 = FUN_0c2f0648(*puVar2,puVar2[1],puVar2[2],unaff_r7 + 1);
      if (iVar1 < 0) {
        return iVar1;
      }
      unaff_r6 = unaff_r7 + 1;
    }
    iVar1 = FUN_0c2f042c(unaff_r6,unaff_r7 + 0xb,*unaff_r7);
    if (-1 < iVar1) {
      FUN_0c2f052c(unaff_r6,unaff_r7 + 0xb);
      if ((((*(char *)(*unaff_r5 + 1) != '\x02') ||
           ((iVar1 = FUN_0c2f04a8(*unaff_r5,unaff_r7 + 0xb,*unaff_r7), -1 < iVar1 &&
            (iVar1 = FUN_0c2f04a8(unaff_r6,unaff_r7 + 4,*unaff_r7), -1 < iVar1)))) &&
          (*(char *)(*unaff_r5 + 1) == '\x01')) &&
         ((iVar1 = FUN_0c2f0604(unaff_r6,2), -1 < iVar1 &&
          (iVar1 = FUN_0c2f04a8(*unaff_r5,unaff_r7 + 0xb,*unaff_r7), -1 < iVar1)))) {
        FUN_0c2f06e8(unaff_r5[1]);
        iVar1 = FUN_0c2f03a4(unaff_r6,unaff_r7 + 0xb);
      }
    }
    if (*(char *)((int)unaff_r6 + 1) == '\x01') {
      FUN_0c2f06e8(unaff_r6);
    }
  }
  return iVar1;
}


