// FUN_0c1a4fac @ 0xc1a4fac  (thumb)

uint FUN_0c1a4fac(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *unaff_r4;
  uint unaff_r5;
  bool bVar6;
  
code_r0x0c1a4fac:
  unaff_r4[0x1f] = param_3;
  if ((0x1b < param_4) && ((code *)unaff_r4[0x16] != (code *)0x0)) {
    (*(code *)unaff_r4[0x16])(unaff_r4[0x15],0);
  }
  if ((*(char *)(*unaff_r4 + 4) == '\x01') && (unaff_r4[2] == 3)) {
    uVar3 = FUN_0c1a7484();
    goto joined_r0x0c1a4fd4;
  }
LAB_0c1a4f3e:
  do {
    iVar2 = unaff_r4[0x1f];
    if (iVar2 != 0) {
      uVar3 = unaff_r4[0x21];
      if (unaff_r5 <= (uint)unaff_r4[0x21]) {
        uVar3 = unaff_r5;
      }
      if (unaff_r5 != 0) {
        func_0x0c4c8db0();
        iVar2 = unaff_r4[0x1f];
        unaff_r4[0x21] = unaff_r4[0x21] - uVar3;
      }
      FUN_0c1996f0(iVar2,uVar3);
      if (unaff_r4[0x21] == 0) {
        unaff_r4[0x2c] = 0;
        iVar2 = 0;
      }
      else {
        iVar2 = unaff_r4[0x1f] + uVar3;
      }
      unaff_r4[0x1f] = iVar2;
      return uVar3;
    }
    if (((code *)unaff_r4[0x17] != (code *)0x0) &&
       (iVar2 = (*(code *)unaff_r4[0x17])(unaff_r4[0x15]), iVar2 == -1)) {
      if ((code *)unaff_r4[0x16] != (code *)0x0) {
        (*(code *)unaff_r4[0x16])(unaff_r4[0x15],*(uint *)(*unaff_r4 + 0xb4) >> 2);
      }
    }
    uVar3 = FUN_0c1a3c5c();
    if (uVar3 != 0) {
LAB_0c1a5114:
      if (uVar3 == 0xffff8d80) {
        return 0;
      }
      return uVar3;
    }
    iVar2 = unaff_r4[0x20];
    if (unaff_r4[0x21] == 0) {
      if (iVar2 == 0x17) {
        uVar3 = FUN_0c1a3c5c();
        if (uVar3 != 0) goto LAB_0c1a5114;
        iVar2 = unaff_r4[0x20];
        goto LAB_0c1a4f94;
      }
      if (iVar2 != 0x16) break;
    }
    else {
LAB_0c1a4f94:
      if (iVar2 != 0x16) {
        if ((unaff_r4[2] != 3) || (iVar4 = *unaff_r4, *(int *)(iVar4 + 0xc0) < 0))
        goto LAB_0c1a4f9e;
        goto LAB_0c1a50a6;
      }
    }
    if (0x303 < *(ushort *)(unaff_r4 + 4)) {
      return 0xffff9400;
    }
    iVar2 = *unaff_r4;
    if (*(char *)(iVar2 + 4) != '\0') {
      if ((*(char *)(iVar2 + 4) != '\x01') || (*(char *)unaff_r4[0x1e] == '\x01'))
      goto LAB_0c1a5020;
      cVar1 = *(char *)(iVar2 + 5);
joined_r0x0c1a5004:
      if (cVar1 != '\x01') {
        return 0xffff8900;
      }
      goto LAB_0c1a4f3e;
    }
    cVar1 = *(char *)(iVar2 + 5);
    if (*(char *)unaff_r4[0x1e] != '\0') goto joined_r0x0c1a5004;
    if (cVar1 != '\x01') {
      if (unaff_r4[0x2a] != 4) {
        return 0xffff8900;
      }
      goto LAB_0c1a5020;
    }
    if (unaff_r4[0x2a] == 0xc) {
LAB_0c1a5020:
      if ((*(char *)(iVar2 + 0xc) == '\0') ||
         ((unaff_r4[0x41] == 0 && (*(char *)(iVar2 + 7) == '\0')))) {
        if (unaff_r4[0x39] == 0) {
          unaff_r4[0x37] = 0x15;
          unaff_r4[0x38] = 2;
          *(undefined1 *)unaff_r4[0x36] = 1;
          *(undefined1 *)(unaff_r4[0x36] + 1) = 100;
          uVar3 = FUN_0c1a2b64();
        }
        else {
          uVar3 = FUN_0c1a28c4();
        }
      }
      else {
        uVar3 = (uint)*(ushort *)(iVar2 + 4);
        bVar6 = uVar3 == 0x100;
        if (bVar6) {
          uVar3 = 3;
        }
        if (bVar6) {
          unaff_r4[2] = uVar3;
        }
        uVar3 = Dnx();
        if (uVar3 == 0xffff9500) goto LAB_0c1a4f3e;
      }
joined_r0x0c1a4fd4:
      if (uVar3 != 0) {
        return uVar3;
      }
    }
  } while( true );
  if ((unaff_r4[2] == 3) && (iVar4 = *unaff_r4, -1 < *(int *)(iVar4 + 0xc0))) {
LAB_0c1a50a6:
    iVar5 = unaff_r4[3];
    unaff_r4[3] = iVar5 + 1;
    if (*(int *)(iVar4 + 0xc0) < iVar5 + 1) {
      return 0xffff8900;
    }
LAB_0c1a4f9e:
    if (iVar2 != 0x15) {
      if (iVar2 != 0x17) {
        return 0xffff8900;
      }
      param_4 = unaff_r4[1];
      param_3 = unaff_r4[0x1e];
      goto code_r0x0c1a4fac;
    }
  }
  else if (iVar2 != 0x15) {
    return 0xffff8900;
  }
  return 0xffff9700;
}


