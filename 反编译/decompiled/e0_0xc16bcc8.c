/* e0 @ 0xc16bcc8 */

/* WARNING: Removing unreachable block (ram,0x0c001f32) */
/* WARNING: Removing unreachable block (ram,0x0c001ec8) */
/* WARNING: Removing unreachable block (ram,0x0c001f2e) */

undefined4 e0(undefined4 param_1)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int unaff_r4;
  
  if (unaff_r4 != 0) {
    return param_1;
  }
  func_0x0c4c9094();
  uVar5 = func_0x0c002284();
  puVar2 = puRam0c001f38;
  *puRam0c001f38 = *puRam0c001f38 & 0xfffd;
  pcVar4 = pcRam0c001f40;
  iVar3 = iRam0c001f3c;
  uVar1 = *puVar2;
  if (uVar1 == 0) {
    *(undefined4 *)(iRam0c001f3c + 0xa4) = 1;
    if (*pcVar4 == '\0') {
      uRam40000064 = 0x40000;
    }
    else {
      *(undefined4 *)(iVar3 + 8) = 1;
      *(undefined4 *)(iVar3 + 8) = 0x4000;
    }
  }
  if ((*pcRam0c001f44 != '\0') && (uVar1 == 0)) {
    func_0x0c0022ec(2);
  }
  func_0x0c00227c(uVar5);
  return 0;
}

