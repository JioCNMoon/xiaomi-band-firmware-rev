/* OFi @ 0xc047c38 */

void OFi(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int iVar5;
  
  uVar3 = 0x70;
  do {
    func_0x0c047100(param_1,uVar3,param_3);
    do {
      while( true ) {
        do {
          iVar2 = func_0x0c04ccc0(unaff_r9);
          if (iVar2 != 0) {
            iVar5 = 0;
            do {
              iVar5 = iVar5 + 1;
              func_0x0c047768();
            } while (iVar2 != iVar5);
          }
          unaff_r5 = unaff_r5 + 1;
          if (*(uint *)(unaff_r6 + 0x2d0) <= unaff_r5) {
            do {
              unaff_r6 = func_0x0c04cca0(unaff_r6);
              if (unaff_r6 == 0) {
                return;
              }
              unaff_r5 = 0;
            } while (*(int *)(unaff_r6 + 0x2d0) == 0);
          }
          unaff_r9 = *(int *)(*(int *)(unaff_r6 + 0x2b4) + unaff_r5 * 4);
        } while ((*(ushort *)(unaff_r9 + 0x32) & 0x3f0) == 0);
        iVar5 = *(int *)(unaff_r9 + 0xc);
        iVar2 = iVar5;
        if (unaff_r4 == 0) break;
        uVar4 = 0;
        do {
          iVar1 = uVar4 * 8;
          uVar4 = uVar4 + 1;
          if (unaff_r4 == *(int *)(iVar5 + iVar1)) goto code_r0x0c047c22;
          iVar2 = iVar2 + 8;
        } while (uVar4 != ((uint)*(ushort *)(unaff_r9 + 0x32) << 0x16) >> 0x1a);
      }
code_r0x0c047c22:
      param_1 = func_0x0c045fc4(unaff_r9,*(uint *)(iVar2 + 4) & 0xff0000);
    } while (*(char *)(unaff_r8 + 0x28) == '\0');
    param_3 = 0xff;
    uVar3 = 0xf0000;
  } while( true );
}

