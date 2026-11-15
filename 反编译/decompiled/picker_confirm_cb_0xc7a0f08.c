/* picker_confirm_cb @ 0xc7a0f08 */

void picker_confirm_cb(void)

{
  byte *pbVar1;
  uint uVar2;
  int unaff_r4;
  int iVar3;
  int unaff_r8;
  int unaff_r9;
  bool bVar4;
  
  do {
    func_0x0c7a0e34();
    iVar3 = unaff_r8;
    do {
      bVar4 = unaff_r4 == unaff_r9;
      unaff_r8 = iVar3 + 0x10;
      unaff_r4 = unaff_r4 + 1;
      if (bVar4) {
        return;
      }
      pbVar1 = *(byte **)(iVar3 + 0x14);
      uVar2 = (uint)pbVar1 & 3;
      if (uVar2 == 0) {
        uVar2 = (uint)*pbVar1;
        if (uVar2 == 9) {
          pbVar1 = *(byte **)(pbVar1 + 8);
          uVar2 = (uint)pbVar1 & 3;
          if (uVar2 != 0) goto code_r0x0c7a0e86;
          uVar2 = (uint)*pbVar1;
          if (uVar2 == 9) {
            uVar2 = (uint)*(byte **)(pbVar1 + 8) & 3;
            if (uVar2 != 0) goto code_r0x0c7a0e86;
            uVar2 = (uint)**(byte **)(pbVar1 + 8);
          }
        }
        uVar2 = uVar2 & 3;
      }
code_r0x0c7a0e86:
      iVar3 = unaff_r8;
    } while (uVar2 != 2);
  } while( true );
}

