/* ky @ 0xc221064 */

/* WARNING: Control flow encountered bad instruction data */

void ky(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r7;
  
  *(undefined4 *)(param_1 + 0x58) = 1;
  iVar1 = func_0x0c21ea8c();
  if (0x400 < *(uint *)(iVar1 + 0x58)) {
    iVar1 = func_0x0c21ea8c();
    *(undefined4 *)(iVar1 + 0x58) = 0x400;
  }
  iVar1 = func_0x0c21ea8c();
  iVar2 = func_0x0c21ea8c();
  *(int *)(iVar2 + 0x5c) = iVar1 + 0x60;
  iVar1 = func_0x0c21ea8c();
  if (1 < *(uint *)(iVar1 + 0x58)) {
    iVar1 = func_0x0c21ea8c();
    iVar2 = *(int *)(iVar1 + 0x58);
    iVar1 = func_0x0c21ea8c();
    uVar4 = func_0x0c21e13c(iVar2 << 2);
    *(undefined4 *)(iVar1 + 0x5c) = uVar4;
    iVar1 = func_0x0c21ea8c();
    if (*(int *)(iVar1 + 0x5c) == 0) {
      iVar1 = func_0x0c21ea8c();
      *(undefined4 *)(iVar1 + 0x58) = 1;
      iVar1 = func_0x0c21ea8c();
      iVar2 = func_0x0c21ea8c();
      *(int *)(iVar2 + 0x5c) = iVar1 + 0x60;
    }
  }
  iVar1 = func_0x0c21ea8c();
  iVar1 = func_0x0c21cf70(iVar1 + 0x20);
  if (iVar1 == 0) {
    iVar1 = func_0x0c21ea8c();
    iVar1 = func_0x0c21cd20(iVar1 + 0x34);
    uVar3 = 0;
    if (iVar1 == 0) {
      iVar1 = func_0x0c21ea8c();
      *(int *)(iVar1 + 0x6c) = iVar1 + 0x6c;
      *(int *)(iVar1 + 0x70) = iVar1 + 0x6c;
      iVar1 = func_0x0c21ea8c();
      *(int *)(iVar1 + 0x7c) = iVar1 + 0x7c;
      *(int *)(iVar1 + 0x80) = iVar1 + 0x7c;
      iVar1 = func_0x0c21ea8c();
      *(int *)(iVar1 + 0x74) = iVar1 + 0x74;
      *(int *)(iVar1 + 0x78) = iVar1 + 0x74;
      uVar3 = cHdI(unaff_r7 + 0xc,0);
      uVar4 = uRam0c2210b0;
      uVar5 = 0;
      if (uVar3 == 0) {
        while( true ) {
          iVar1 = func_0x0c21ea8c();
          if (*(uint *)(iVar1 + 0x58) <= uVar3) {
            uVar3 = 0;
            while( true ) {
              iVar1 = func_0x0c21ea8c();
              if (*(uint *)(iVar1 + 0x58) <= uVar3) break;
              func_0x0c21cf40(unaff_r7 + 0xc);
              uVar3 = uVar3 + 1;
            }
            func_0x0c21cf08();
            return;
          }
          iVar1 = func_0x0c21ea8c();
          iVar1 = func_0x0c21cc30(*(int *)(iVar1 + 0x5c) + uVar3 * 4);
          if (iVar1 != 0) break;
          uVar3 = uVar3 + 1;
        }
        func_0x0c1241d4(uRam0c2210b4,0xfa,0);
        uVar5 = uVar4;
      }
      func_0x0c1241d4(uRam0c2210b4,0xf6,uVar5);
    }
    func_0x0c1241d4(uRam0c2210b4,0xef,uVar3);
    func_0x0c1241d4(uRam0c2210b4,0x112,0);
  }
  func_0x0c1241d4(uRam0c2210b4,0xec,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

