/* add_watchface_to_list @ 0xc980254 */

void add_watchface_to_list(void)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  undefined4 *puVar7;
  int iVar8;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *piVar9;
  uint uVar10;
  
  puVar7 = (undefined4 *)(unaff_r4 >> 2);
  puVar7[0x28] = 0;
  iVar4 = *(int *)(iRam0c9802a4 + 4);
  if (iVar4 == iRam0c9802a4) {
    return;
  }
  iVar8 = unaff_r7[1];
  iVar6 = *(int *)(iVar4 + 4);
  while (iVar2 = iVar6, unaff_r6 != *(int *)(iVar4 + -0x8c) || iVar8 != *(int *)(iVar4 + -0x90)) {
    iVar6 = *(int *)(iVar2 + 4);
    iVar4 = iVar2;
    if (iVar2 == iRam0c9802a4) {
      return;
    }
  }
  cVar1 = *(char *)(puVar7 + 0x2e);
  unaff_r7[1] = iVar8;
  if (cVar1 == '\0') {
    if (*(char *)(puVar7[0x26] + 0x10) != '\0') goto code_r0x0c98007e;
  }
  else if (cVar1 != '\x01') {
    piVar9 = (int *)puVar7[0x26];
    if (*(char *)((int)piVar9 + 5) != '\0') goto code_r0x0c98007e;
    if (*(byte *)(piVar9 + 1) != 0) {
      iVar6 = puVar7[0x27];
      iVar4 = iVar6 + (uint)*(byte *)(piVar9 + 1) * 0x10;
      do {
        if ((*(char *)(iVar6 + 8) == '\0') && (*(char *)(iVar6 + 9) == '\0')) {
          unaff_r7[1] = iVar8;
          goto code_r0x0c98007e;
        }
        iVar6 = iVar6 + 0x10;
      } while (iVar4 != iVar6);
      unaff_r7[1] = iVar8;
    }
    puVar3 = puRam0c98028c;
    *(undefined1 *)((int)puVar7 + 0xb9) = 1;
    *puVar3 = 1;
    uVar5 = (uint)*(byte *)(piVar9 + 1);
    if (uVar5 != 0) {
      *unaff_r7 = unaff_r9;
      uVar10 = 0;
      iVar4 = puVar7[0x27];
      do {
        iVar6 = iVar4 + uVar10 * 0x10;
        cVar1 = *(char *)(iVar6 + 10);
        while (cVar1 == '\0') {
          iVar4 = uVar10 * 0x34 + *piVar9;
          (**(code **)(iVar4 + 0x30))(*puVar7,puVar7[1],*(undefined4 *)(iVar4 + 0x2c),1);
          *(undefined1 *)(iVar6 + 10) = 1;
          uVar5 = (uint)*(byte *)(piVar9 + 1);
          uVar10 = uVar10 + 1;
          if (uVar5 <= (uVar10 & 0xff)) goto code_r0x0c98017c;
          iVar4 = puVar7[0x27];
          iVar6 = iVar4 + uVar10 * 0x10;
          cVar1 = *(char *)(iVar6 + 10);
        }
        uVar10 = uVar10 + 1;
      } while ((uVar10 & 0xff) < uVar5);
code_r0x0c98017c:
      unaff_r9 = *unaff_r7;
    }
    *puRam0c98028c = 0;
  }
  func_0x0c130d74(6,uRam0c980290,uRam0c98027c,uRam0c980294);
  iVar4 = puVar7[0x24];
  *(int *)puVar7[0x25] = iVar4;
  *(undefined4 *)(iVar4 + 4) = puVar7[0x25];
  puVar7[0x24] = 0;
  puVar7[0x25] = 0;
  func_0x0c223a30(puVar7 + 2);
  func_0x0c21b8c8(puVar7 + 2,uRam0c980298);
code_r0x0c98007e:
  if ((unaff_r8 == 0 && unaff_r9 == 0) &&
     (piRam0c980284[1] != unaff_r6 || *piRam0c980284 != unaff_r7[1])) {
    return;
  }
  func_0x0c97fde8();
  return;
}

