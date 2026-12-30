// FUN_0c2f0796 @ 0xc2f0796  (thumb)

int FUN_0c2f0796(void)

{
  int iVar1;
  int *unaff_r5;
  undefined4 *puVar2;
  undefined4 *unaff_r7;
  
  puVar2 = unaff_r7 + 1;
  iVar1 = FUN_0c2f042c(puVar2,unaff_r7 + 0xb,*unaff_r7);
  if (-1 < iVar1) {
    FUN_0c2f052c(puVar2,unaff_r7 + 0xb);
    if (((*(char *)(*unaff_r5 + 1) != '\x02') ||
        ((iVar1 = FUN_0c2f04a8(*unaff_r5,unaff_r7 + 0xb,*unaff_r7), -1 < iVar1 &&
         (iVar1 = FUN_0c2f04a8(puVar2,unaff_r7 + 4,*unaff_r7), -1 < iVar1)))) &&
       (*(char *)(*unaff_r5 + 1) == '\x01')) {
      iVar1 = FUN_0c2f0604(puVar2,2);
      if ((-1 < iVar1) && (iVar1 = FUN_0c2f04a8(*unaff_r5,unaff_r7 + 0xb,*unaff_r7), -1 < iVar1)) {
        FUN_0c2f06e8(unaff_r5[1]);
        iVar1 = FUN_0c2f03a4(puVar2,unaff_r7 + 0xb);
      }
    }
  }
  if (*(char *)((int)unaff_r7 + 5) == '\x01') {
    FUN_0c2f06e8(puVar2);
  }
  return iVar1;
}


