// FUN_0ca93796 @ 0xca93796  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0ca93796(int *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return 0xffff8f00;
  }
  cVar1 = *(char *)(iVar3 + 5);
  if (cVar1 == '\x01') {
    uVar2 = FUN_0ca911c0();
    if (uVar2 != 0) {
      return uVar2;
    }
    if (((param_1[0x10] != 0) && (*(char *)(param_1[0x10] + 9) == '\x01')) &&
       (uVar2 = FUN_0ca917a8(param_1), uVar2 != 0)) {
      return uVar2;
    }
    iVar4 = param_1[1];
    iVar3 = *param_1;
    cVar1 = *(char *)(iVar3 + 5);
  }
  else {
    iVar4 = param_1[1];
  }
  if (0x1b < iVar4) {
    if ((param_1[2] != 3) && (*(char *)(iVar3 + 0xc) != '\0')) {
      iVar4 = (uint)(cVar1 == '\x01') * 2;
      iVar5 = (uint)(cVar1 == '\x01') * -2 + 8;
      iVar3 = FUN_0ca4ed90(param_1[0x19] + iVar4,iVar3 + iVar4 + 0xc4,iVar5);
      iVar4 = FUN_0ca4ed90((int)param_1 + iVar4 + 0xe8,*param_1 + iVar4 + 0xc4,iVar5);
      if (((0 < iVar3) || (0 < iVar4)) &&
         ((uVar2 = FUN_0ca9537c(param_1), uVar2 != 0xffff9500 && (uVar2 != 0)))) {
        return uVar2;
      }
      iVar4 = param_1[1];
    }
    if (iVar4 == 0x1c) goto LAB_0ca93820;
  }
  uVar2 = FUN_0ca94c98(param_1);
  do {
    if (uVar2 != 0xffff9500) goto joined_r0x0ca93972;
LAB_0ca93820:
    iVar3 = param_1[0x1f];
    if (iVar3 != 0) {
      uVar2 = param_1[0x21];
      if (param_3 <= (uint)param_1[0x21]) {
        uVar2 = param_3;
      }
      if (param_3 != 0) {
        func_0x0cbbb388(param_2,iVar3,uVar2);
        iVar3 = param_1[0x1f];
        param_1[0x21] = param_1[0x21] - uVar2;
      }
      FUN_0ca87d4c(iVar3,uVar2);
      if (param_1[0x21] == 0) {
        param_1[0x2c] = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = param_1[0x1f] + uVar2;
      }
      param_1[0x1f] = iVar3;
      return uVar2;
    }
    if (((code *)param_1[0x17] != (code *)0x0) &&
       (iVar3 = (*(code *)param_1[0x17])(param_1[0x15]), iVar3 == -1)) {
      if ((code *)param_1[0x16] != (code *)0x0) {
        (*(code *)param_1[0x16])(param_1[0x15],*(uint *)(*param_1 + 0xb4) >> 2);
      }
    }
    uVar2 = FUN_0ca92558(param_1,1);
    if (uVar2 != 0) {
LAB_0ca939e8:
      if (uVar2 != 0xffff8d80) {
        return uVar2;
      }
      return 0;
    }
    iVar3 = param_1[0x20];
    if (param_1[0x21] != 0) {
LAB_0ca93874:
      if (iVar3 == 0x16) goto LAB_0ca938ba;
      if ((param_1[2] == 3) && (iVar4 = *param_1, -1 < *(int *)(iVar4 + 0xc0))) goto LAB_0ca93984;
LAB_0ca9387e:
      if (iVar3 == 0x15) {
        return 0xffff9700;
      }
      if (iVar3 != 0x17) {
        return 0xffff8900;
      }
      param_1[0x1f] = param_1[0x1e];
      if ((0x1b < param_1[1]) && ((code *)param_1[0x16] != (code *)0x0)) {
        (*(code *)param_1[0x16])(param_1[0x15],0);
      }
      if ((*(char *)(*param_1 + 4) == '\x01') && (param_1[2] == 3)) {
        uVar2 = FUN_0ca95e04(param_1);
joined_r0x0ca93972:
        if (uVar2 != 0) {
          return uVar2;
        }
      }
      goto LAB_0ca93820;
    }
    if (iVar3 == 0x17) {
      uVar2 = FUN_0ca92558(param_1,1);
      if (uVar2 != 0) goto LAB_0ca939e8;
      iVar3 = param_1[0x20];
      goto LAB_0ca93874;
    }
    if (iVar3 != 0x16) {
      if ((param_1[2] != 3) || (iVar4 = *param_1, *(int *)(iVar4 + 0xc0) < 0)) {
        if (iVar3 != 0x15) {
          return 0xffff8900;
        }
        return 0xffff9700;
      }
LAB_0ca93984:
      iVar5 = param_1[3];
      param_1[3] = iVar5 + 1;
      if (*(int *)(iVar4 + 0xc0) < iVar5 + 1) {
        return 0xffff8900;
      }
      goto LAB_0ca9387e;
    }
LAB_0ca938ba:
    if (0x303 < *(ushort *)(param_1 + 4)) {
      return 0xffff9400;
    }
    iVar3 = *param_1;
    if (*(char *)(iVar3 + 4) == '\0') {
      cVar1 = *(char *)(iVar3 + 5);
      if (*(char *)param_1[0x1e] != '\0') {
joined_r0x0ca938e4:
        if (cVar1 != '\x01') {
          return 0xffff8900;
        }
        goto LAB_0ca93820;
      }
      if (cVar1 == '\x01') {
        if (param_1[0x2a] != 0xc) goto LAB_0ca93820;
      }
      else if (param_1[0x2a] != 4) {
        return 0xffff8900;
      }
    }
    else if ((*(char *)(iVar3 + 4) == '\x01') && (*(char *)param_1[0x1e] != '\x01')) {
      cVar1 = *(char *)(iVar3 + 5);
      goto joined_r0x0ca938e4;
    }
    if ((*(char *)(iVar3 + 0xc) == '\0') || ((param_1[0x41] == 0 && (*(char *)(iVar3 + 7) == '\0')))
       ) {
      if (param_1[0x39] == 0) {
        param_1[0x37] = 0x15;
        param_1[0x38] = 2;
        *(undefined1 *)param_1[0x36] = 1;
        *(undefined1 *)(param_1[0x36] + 1) = 100;
        uVar2 = FUN_0ca91460(param_1);
      }
      else {
        uVar2 = FUN_0ca911c0(param_1);
      }
      goto joined_r0x0ca93972;
    }
    uVar2 = (uint)*(ushort *)(iVar3 + 4);
    bVar6 = uVar2 == 0x100;
    if (bVar6) {
      uVar2 = 3;
    }
    if (bVar6) {
      param_1[2] = uVar2;
    }
    uVar2 = FUN_0ca95338(param_1);
  } while( true );
}


