/* womenhealth_check_remider @ 0xc415d08 */

undefined4 womenhealth_check_remider(void)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = unaff_r8;
  do {
    while (iVar1 = func_0x0c124258(unaff_r4), iVar1 == 0) {
      unaff_r8 = unaff_r8 + 1;
      unaff_r4 = (uint)*unaff_r8;
      if (unaff_r4 == 0) goto code_r0x0c415cdc;
    }
    pbVar4 = pbVar3 + 1;
    *pbVar3 = (byte)unaff_r4;
    unaff_r8 = unaff_r8 + 1;
    unaff_r4 = (uint)*unaff_r8;
    pbVar3 = pbVar4;
  } while (unaff_r4 != 0);
code_r0x0c415cdc:
  *pbVar3 = 0;
  uVar2 = func_0x0c4c8604(unaff_r7 + 0x28);
  func_0x0c4c8e04();
  *unaff_r6 = uVar2;
  func_0x0c130d74(4,uRam0c415d58,uRam0c415d54,uRam0c415d50);
  return 0;
}

