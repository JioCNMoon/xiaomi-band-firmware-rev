/* Vsmall @ 0xc7c76b4 */

void Vsmall(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  undefined4 unaff_r9;
  
code_r0x0c7c76b6:
  func_0x0c7c5bc4(3);
  iVar1 = func_0x0c2267dc(unaff_r9);
  if (-1 < iVar1) goto LAB_0c7c766a;
  do {
    func_0x0c7c5bc4(3,uRam0c7c7704,uRam0c7c76f4,0x18e);
    iVar1 = *(int *)(unaff_r4 + 0x14);
    while( true ) {
      if (iVar1 == 0) {
        return;
      }
      uVar2 = *(uint *)(unaff_r4 + 0x10);
      unaff_r9 = *(undefined4 *)
                  ((*(undefined4 **)(unaff_r4 + 4))[uVar2 >> 10] + (uVar2 & 0x3ff) * 4);
      *(uint *)(unaff_r4 + 0x10) = uVar2 + 1;
      *(int *)(unaff_r4 + 0x14) = iVar1 + -1;
      if (uVar2 + 1 < 0x800) {
        iVar1 = func_0x0c22674c(unaff_r9);
      }
      else {
        func_0x0c6888b8(**(undefined4 **)(unaff_r4 + 4),0x1000);
        *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + 4;
        *(int *)(unaff_r4 + 0x10) = *(int *)(unaff_r4 + 0x10) + -0x400;
        iVar1 = func_0x0c22674c(unaff_r9);
      }
      if (iVar1 < 0) goto code_r0x0c7c76b6;
      iVar1 = func_0x0c2267dc(unaff_r9);
      if (iVar1 < 0) break;
LAB_0c7c766a:
      iVar1 = *(int *)(unaff_r4 + 0x14);
    }
  } while( true );
}

