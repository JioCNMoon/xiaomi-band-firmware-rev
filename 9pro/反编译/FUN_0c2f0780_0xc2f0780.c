// FUN_0c2f0780 @ 0xc2f0780  (thumb)

int FUN_0c2f0780(void)

{
  int iVar1;
  int in_r3;
  undefined1 *puVar2;
  int *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  
  if (in_r3 == 1) {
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
  return iVar1;
}


