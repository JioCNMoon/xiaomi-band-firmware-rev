/* A00000063201010526600051494E4744 @ 0xc001866 */

void A00000063201010526600051494E4744(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint unaff_r4;
  
  bVar1 = *pbRam0c0018a4;
  *pbRam0c0018a4 = (byte)(1 << (unaff_r4 & 0xff)) | bVar1;
  iVar2 = iRam0c0018a8;
  if (bVar1 == 0) {
    *(undefined4 *)(iRam0c0018a8 + 0x28) = uRam0c0018ac;
    func_0x0c002264(10);
    *(undefined4 *)(iVar2 + 0x28) = uRam0c0018b0;
    func_0x0c002264(10);
    iVar3 = iRam0c0018b4;
    *(int *)(iVar2 + 0x28) = iRam0c0018b4;
    *(int *)(iVar2 + 0x28) = iVar3 + -2;
    *(int *)(iVar2 + 0x28) = iVar3 + -3;
  }
                    /* WARNING: Could not recover jumptable at 0x0c00227c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0c002280)();
  return;
}

