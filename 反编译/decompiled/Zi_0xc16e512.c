/* Zi @ 0xc16e512 */

void Zi(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  
  for (; unaff_r5 != 10; unaff_r5 = unaff_r5 + 1 & 0xff) {
    if (unaff_r5 < 4) {
      func_0x0c4c83f4(10);
    }
    else {
      if (*unaff_r7 != 0) {
        uVar5 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar5 = getCurrentExceptionNumber();
          uVar5 = uVar5 & 0x1f;
        }
        if (uVar5 == 0) {
          (*(code *)*unaff_r7)(1);
          goto code_r0x0c16e506;
        }
      }
      func_0x0c4c83ec(0x10);
    }
code_r0x0c16e506:
    if (-1 < *(int *)(unaff_r6 + 0x110) << 0xe) break;
  }
  uVar5 = unaff_r4 >> 4;
  uVar6 = unaff_r4 & 0xf;
  if (unaff_r4 < 0x20) goto code_r0x0c16e466;
  func_0x0c4c8414(0x11,uRam0c16e49c);
  uVar3 = 0x338;
  uVar5 = uRam0c16e4a0;
  while( true ) {
    unaff_r4 = func_0x0c1241d4(uRam0c16e4a4,uVar3);
code_r0x0c16e466:
    if (-1 < (int)(unaff_r4 << 0x1c)) break;
    func_0x0c4c8414(0x12,uRam0c16e4a8);
    uVar3 = 0x339;
    uVar5 = uRam0c16e4ac;
  }
  iVar4 = *(int *)(iRam0c16e4b0 + uVar5 * 4);
  iVar2 = iVar4 + uVar6 * 0x20;
  *(uint *)(iVar2 + 0x110) = *(uint *)(iVar2 + 0x110) & 0xfffffffe;
  iVar2 = 1 << (uVar6 & 0xff);
  *(int *)(iVar4 + 8) = iVar2;
  *(int *)(iVar4 + 0x10) = iVar2;
  return;
}

