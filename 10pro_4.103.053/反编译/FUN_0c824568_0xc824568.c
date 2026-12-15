// FUN_0c824568 @ 0xc824568  (thumb)

undefined4 FUN_0c824568(undefined4 param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc602c,0x2cc66bd0,0x2cdffed8);
    return 0xffffffff;
  }
  iVar2 = FUN_0c8aeb3c();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc954ec,0x2cc66bd0,0x2cdffed8);
    return 0xffffffff;
  }
  puVar3 = (uint *)FUN_0c8aebfc(param_2);
  if (puVar3 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cccc264,0x2cc66bd0,0x2cdffed8);
    return 0xffffffff;
  }
  uVar8 = *(uint *)(iVar2 + 0x9c);
  if (uVar8 <= param_3) {
    FUN_0c8af6dc();
    FUN_0ca4ef40(3,0,0x2cccc4f8,0x2cc66bd0,0x2cdffed8);
    return 0xffffffff;
  }
  iVar9 = *(int *)(iVar2 + 0xa0);
  if (iVar9 == 0) goto LAB_0c8d4256;
  cVar1 = *(char *)(param_3 * 0x41 + iVar9 + 0x40);
  if (cVar1 == '\0') {
    puVar3[0x25] = param_3;
    *(undefined1 *)(puVar3 + 0x26) = 1;
    goto LAB_0c8d4256;
  }
  if (cVar1 != '\x02') goto LAB_0c8d4256;
  uVar10 = *puVar3;
  uVar6 = puVar3[0x25];
  if (uVar10 < uVar8) {
    iVar5 = uVar10 << 6;
    uVar11 = uVar10;
    if (*(char *)(uVar10 * 0x41 + iVar9 + 0x40) != '\0') {
      if ((char)puVar3[0x26] != '\0') {
        if (uVar6 < uVar8) goto LAB_0c8d42ae;
        goto LAB_0c8d42c0;
      }
LAB_0c8d42ca:
      pcVar7 = (char *)(iVar5 + uVar10 + iVar9);
      uVar6 = uVar8;
      uVar10 = 0;
      do {
        uVar11 = uVar10;
        if (*(char *)(iVar9 + 0x40) == '\0') {
          if (uVar8 == uVar6) {
            uVar6 = uVar11;
          }
          if ((*pcVar7 != '\0') && (iVar5 = func_0x0c597140(iVar9), iVar5 == 0)) break;
        }
        uVar10 = uVar11 + 1;
        iVar9 = iVar9 + 0x41;
        uVar11 = uVar6;
      } while (uVar8 != uVar10);
      uVar8 = *(uint *)(iVar2 + 0x9c);
      goto LAB_0c8d430c;
    }
  }
  else {
    if (((char)puVar3[0x26] != '\0') && (uVar6 < uVar8)) {
LAB_0c8d42ae:
      uVar11 = uVar6;
      if (*(char *)(uVar6 * 0x41 + iVar9 + 0x40) == '\0') goto LAB_0c8d4310;
LAB_0c8d42c0:
      iVar5 = uVar10 * 0x40;
      if (uVar10 < uVar8) goto LAB_0c8d42ca;
    }
    uVar6 = 0;
    uVar11 = uVar8;
    do {
      pcVar7 = (char *)(iVar9 + 0x40);
      iVar9 = iVar9 + 0x41;
      if ((*pcVar7 == '\0') && (uVar8 == uVar11)) {
        uVar11 = uVar6;
      }
      uVar6 = uVar6 + 1;
    } while (uVar8 != uVar6);
LAB_0c8d430c:
    if (uVar8 <= uVar11) goto LAB_0c8d4256;
  }
LAB_0c8d4310:
  puVar3[0x25] = uVar11;
  *(undefined1 *)(puVar3 + 0x26) = 1;
LAB_0c8d4256:
  *puVar3 = param_3;
  if ((0 < *(int *)(iVar2 + 0xac)) && (iVar2 = FUN_0c8d403c(param_2,puVar3,0,0,0,0), iVar2 == 0)) {
    FUN_0c8af6dc(puVar3);
    return 0xffffffff;
  }
  uVar4 = FUN_0c8af6f4(param_2,puVar3);
  FUN_0c8af6dc(puVar3);
  return uVar4;
}


