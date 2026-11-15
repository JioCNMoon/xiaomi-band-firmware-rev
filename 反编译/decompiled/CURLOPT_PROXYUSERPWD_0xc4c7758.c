/* CURLOPT_PROXYUSERPWD @ 0xc4c7758 */

undefined4 CURLOPT_PROXYUSERPWD(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  ushort *unaff_r5;
  int unaff_r9;
  
  do {
    uVar1 = *(ushort *)(*(int *)(unaff_r5 + 2) + 4);
    uVar2 = func_0x0c139110((uint)uVar1);
    *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
    *(uint *)(unaff_r4 + 0x1c) = (uint)uVar1;
    iVar3 = unaff_r4;
    do {
      unaff_r4 = iVar3 + 0x34;
      unaff_r5 = unaff_r5 + 8;
      if (unaff_r4 == unaff_r9) {
        func_0x0c9814a4(uRam0c4c779c,uRam0c4c7798);
        return 0;
      }
      uVar1 = *unaff_r5;
      *(ushort *)(iVar3 + 0x3c) = uVar1;
      iVar3 = unaff_r4;
    } while ((uVar1 & 0xfffb) == 0x49);
  } while( true );
}

