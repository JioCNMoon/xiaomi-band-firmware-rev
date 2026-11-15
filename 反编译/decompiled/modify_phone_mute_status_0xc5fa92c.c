/* modify_phone_mute_status @ 0xc5fa92c */

void modify_phone_mute_status(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int iVar7;
  uint unaff_r10;
  uint *unaff_r11;
  uint uStack00000004;
  
  iVar7 = unaff_r7[1];
  uVar5 = unaff_r6 + 1;
  uStack00000004 = uVar5;
  func_0x0c130d74(3,uRam0c5fa960,uRam0c5fa94c,uRam0c5fa954);
  uVar1 = uRam0c5fa94c;
  if (unaff_r10 <= unaff_r6) {
    return;
  }
  do {
    if (uVar5 < unaff_r10) {
      puVar6 = (uint *)(uVar5 * 0x4a8 + iVar7);
      do {
        uStack00000004 = *puVar6;
        func_0x0c130d74(6,uRam0c5fa950,uVar1,uRam0c5fa964);
        if ((*unaff_r11 != *puVar6) || (-1 < (char)puVar6[5])) {
          func_0x0c130d74(3,uRam0c5fa968,uVar1,uRam0c5fa954);
          iVar2 = unaff_r6 * 0x4a8 + iVar7;
          uVar4 = uVar5;
          if (iVar2 != 0) goto code_r0x0c5fa87a;
          goto code_r0x0c5fa888;
        }
        uVar5 = uVar5 + 1;
        func_0x0c130d74(3,uRam0c5fa96c,uVar1,uRam0c5fa954);
        puVar6 = puVar6 + 0x12a;
      } while (uVar5 < unaff_r10);
    }
    iVar2 = unaff_r6 * 0x4a8 + iVar7;
    if (iVar2 == 0) {
      return;
    }
code_r0x0c5fa87a:
    uVar4 = uVar5;
    if (unaff_r7[0xc] != 0) {
      unaff_r7[1] = uVar5;
      func_0x0c5fa4f8(iVar2,uVar5 - unaff_r6);
      uVar4 = unaff_r7[1];
    }
code_r0x0c5fa888:
    if (unaff_r10 <= uVar5) {
      return;
    }
    piVar3 = (int *)*unaff_r7;
    unaff_r7[1] = unaff_r11;
    unaff_r6 = uVar5;
    while( true ) {
      iVar2 = uVar4 * 0x4a8;
      uStack00000004 = *(uint *)(iVar7 + iVar2);
      func_0x0c130d74(6,uRam0c5fa950,uVar1,uRam0c5fa964);
      if ((*piVar3 == *(int *)(iVar7 + iVar2)) && (*(char *)(iVar7 + iVar2 + 0x14) < '\0')) break;
      uVar4 = unaff_r6 + 1;
      unaff_r6 = uVar4;
      if (unaff_r10 <= uVar4) {
        return;
      }
    }
    unaff_r11 = (uint *)unaff_r7[1];
    uVar5 = unaff_r6 + 1;
    if (unaff_r10 <= unaff_r6) {
      return;
    }
  } while( true );
}

