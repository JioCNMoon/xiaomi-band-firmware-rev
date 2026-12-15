// FUN_0c368fce @ 0xc368fce  (thumb)

undefined4 FUN_0c368fce(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int unaff_r7;
  undefined4 *unaff_r11;
  
code_r0x0c368fce:
  puVar4 = (undefined4 *)FUN_0ca54424();
  uVar1 = FUN_0ca4803c(*puVar4);
  FUN_0ca4ef40(6,0);
  *(undefined2 *)(unaff_r7 + 0x18) = uVar1;
  *(undefined1 *)(unaff_r7 + 0x1c) = 1;
FUN_0c368ef2:
  iVar2 = FUN_0ca543e8();
  if (iVar2 == -1) {
    piVar5 = (int *)FUN_0ca54430();
    if (*piVar5 < 1) {
      uVar6 = FUN_0c3505ec(*(undefined4 *)(unaff_r7 + 4),0x2cda1aac);
    }
    else if (*(char *)(unaff_r7 + 0x1c) == '\0') {
      uVar6 = FUN_0c350648(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 8,0x2cda1aac);
    }
    else {
      uVar6 = FUN_0c3506b8(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 8,unaff_r7 + 0x10,0x2cda1aac);
    }
    *unaff_r11 = uVar6;
    return 0;
  }
  switch(iVar2) {
  case 0x66:
    goto code_r0x0c368fce;
  default:
    goto FUN_0c368ef2;
  case 0x6c:
    puVar4 = (undefined4 *)FUN_0ca54424();
    uVar3 = FUN_0ca4803c(*puVar4);
    if (uVar3 < 2) {
      *(char *)(unaff_r7 + 9) = (char)uVar3;
      goto FUN_0c368ef2;
    }
    puVar4 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cc02168,*puVar4);
    break;
  case 0x6d:
    puVar4 = (undefined4 *)FUN_0ca54424();
    iVar2 = FUN_0ca4803c(*puVar4);
    if (((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) {
      *(char *)(unaff_r7 + 8) = (char)iVar2;
      goto FUN_0c368ef2;
    }
    puVar4 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cc02148,*puVar4);
    break;
  case 0x70:
    puVar4 = (undefined4 *)FUN_0ca54424();
    iVar2 = FUN_0ca4eea8(*puVar4,0x2cc02120,2);
    if (iVar2 == 0) {
      *(undefined1 *)(unaff_r7 + 0xb) = 0;
      goto FUN_0c368ef2;
    }
    puVar4 = (undefined4 *)FUN_0ca54424();
    iVar2 = FUN_0ca4eea8(*puVar4,0x2cc02124,2);
    if (iVar2 == 0) {
      *(undefined1 *)(unaff_r7 + 0xb) = 1;
      goto FUN_0c368ef2;
    }
    puVar4 = (undefined4 *)FUN_0ca54424();
    iVar2 = FUN_0ca4eea8(*puVar4,0x2cd4fcbc,5);
    if (iVar2 == 0) {
      *(undefined1 *)(unaff_r7 + 0xb) = 2;
      goto FUN_0c368ef2;
    }
    puVar4 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cc02128,*puVar4);
    break;
  case 0x74:
    puVar4 = (undefined4 *)FUN_0ca54424();
    uVar3 = FUN_0ca4803c(*puVar4);
    if (uVar3 < 2) {
      *(char *)(unaff_r7 + 10) = (char)uVar3;
      goto FUN_0c368ef2;
    }
    puVar4 = (undefined4 *)FUN_0ca54424();
    FUN_0ca4ef40(6,0,0x2cc02104,*puVar4);
    break;
  case 0x79:
    puVar4 = (undefined4 *)FUN_0ca54424();
    uVar6 = FUN_0ca4803c(*puVar4);
    switch(uVar6) {
    case 0:
      *(undefined1 *)(unaff_r7 + 0xc) = 0;
      goto FUN_0c368ef2;
    case 1:
      *(undefined1 *)(unaff_r7 + 0xc) = 1;
      goto FUN_0c368ef2;
    case 2:
      *(undefined1 *)(unaff_r7 + 0xc) = 2;
      goto FUN_0c368ef2;
    case 3:
      *(undefined1 *)(unaff_r7 + 0xc) = 3;
      goto FUN_0c368ef2;
    default:
      puVar4 = (undefined4 *)FUN_0ca54424();
      FUN_0ca4ef40(6,0,0x2cc0219c,*puVar4);
    }
  }
  return 0xfffffffc;
}


