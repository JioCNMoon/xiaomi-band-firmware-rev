// FUN_0c7deb18 @ 0xc7deb18  (thumb)

undefined8 FUN_0c7deb18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined8 uVar2;
  
  do {
    FUN_0c7d63f8(param_1,param_2,param_3,param_4);
    do {
      iVar1 = unaff_r4;
      unaff_r4 = iVar1 + 200;
      if (unaff_r4 == unaff_r6) {
        FUN_0c7e12f0(unaff_r4);
        return 0x100000001;
      }
      if (*(char *)(iVar1 + 0x178) != '\0') {
        FUN_0c2266f8(unaff_r4);
        FUN_0c226788(unaff_r4,0);
      }
      uVar2 = FUN_0c7d62a8(*(undefined4 *)(iVar1 + 0x170),*(undefined4 *)(iVar1 + 0x174));
      param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
    } while ((int)uVar2 != 0);
    param_1 = *unaff_r5;
    param_3 = *(undefined4 *)(iVar1 + 0x170);
    param_4 = *(undefined4 *)(iVar1 + 0x174);
  } while( true );
}


