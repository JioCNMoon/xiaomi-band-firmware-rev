// FUN_0c1a4eae @ 0xc1a4eae  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c1a4eae(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar4 = *param_1;
  if (iVar4 == 0) {
    return 0xffff8f00;
  }
  cVar1 = *(char *)(iVar4 + 5);
  if (cVar1 == '\x01') {
    uVar3 = FUN_0c1a28c4();
    if (uVar3 != 0) {
      return uVar3;
    }
    if (((param_1[0x10] != 0) && (*(char *)(param_1[0x10] + 9) == '\x01')) &&
       (uVar3 = FUN_0c1a2eb4(param_1), uVar3 != 0)) {
      return uVar3;
    }
    iVar6 = param_1[1];
    iVar4 = *param_1;
    cVar1 = *(char *)(iVar4 + 5);
  }
  else {
    iVar6 = param_1[1];
  }
  if (0x1b < iVar6) {
    if ((param_1[2] != 3) && (*(char *)(iVar4 + 0xc) != '\0')) {
      iVar5 = (uint)(cVar1 == '\x01') * 2;
      iVar4 = iVar4 + iVar5 + 0xc4;
      iVar7 = (uint)(cVar1 == '\x01') * -2 + 8;
      iVar2 = FUN_0c130b48(param_1[0x19] + iVar5,iVar4,iVar7,iVar5 + 0xc4,param_4);
      iVar4 = FUN_0c130b48((int)param_1 + iVar5 + 0xe8,iVar4,iVar7);
      if ((0 < iVar2) || (0 < iVar4)) {
        uVar3 = FUN_0c1a6a14(param_1);
        if ((uVar3 != 0xffff9500) && (uVar3 != 0)) {
          return uVar3;
        }
        iVar6 = param_1[1];
      }
    }
    if (iVar6 == 0x1c) goto LAB_0c1a4f3e;
  }
  uVar3 = FUN_0c1a6344(param_1);
  do {
    if (uVar3 != 0xffff9500) goto joined_r0x0c1a5094;
LAB_0c1a4f3e:
    iVar4 = param_1[0x1f];
    if (iVar4 != 0) {
      uVar3 = param_1[0x21];
      if (param_3 <= (uint)param_1[0x21]) {
        uVar3 = param_3;
      }
      if (param_3 != 0) {
        func_0x0c4c8db0(param_2,iVar4,uVar3);
        iVar4 = param_1[0x1f];
        param_1[0x21] = param_1[0x21] - uVar3;
      }
      FUN_0c1996f0(iVar4,uVar3);
      if (param_1[0x21] == 0) {
        param_1[0x2c] = 0;
        iVar4 = 0;
      }
      else {
        iVar4 = param_1[0x1f] + uVar3;
      }
      param_1[0x1f] = iVar4;
      return uVar3;
    }
    if (((code *)param_1[0x17] != (code *)0x0) &&
       (iVar4 = (*(code *)param_1[0x17])(param_1[0x15]), iVar4 == -1)) {
      if ((code *)param_1[0x16] != (code *)0x0) {
        (*(code *)param_1[0x16])(param_1[0x15],*(uint *)(*param_1 + 0xb4) >> 2);
      }
    }
    uVar3 = FUN_0c1a3c5c(param_1,1);
    if (uVar3 != 0) {
LAB_0c1a5114:
      if (uVar3 != 0xffff8d80) {
        return uVar3;
      }
      return 0;
    }
    iVar4 = param_1[0x20];
    if (param_1[0x21] != 0) {
LAB_0c1a4f94:
      if (iVar4 == 0x16) goto LAB_0c1a4fda;
      if ((param_1[2] == 3) && (iVar6 = *param_1, -1 < *(int *)(iVar6 + 0xc0))) goto LAB_0c1a50a6;
LAB_0c1a4f9e:
      if (iVar4 == 0x15) {
        return 0xffff9700;
      }
      if (iVar4 != 0x17) {
        return 0xffff8900;
      }
      param_1[0x1f] = param_1[0x1e];
      if ((0x1b < param_1[1]) && ((code *)param_1[0x16] != (code *)0x0)) {
        (*(code *)param_1[0x16])(param_1[0x15],0);
      }
      if ((*(char *)(*param_1 + 4) == '\x01') && (param_1[2] == 3)) {
        uVar3 = FUN_0c1a7484(param_1);
joined_r0x0c1a5094:
        if (uVar3 != 0) {
          return uVar3;
        }
      }
      goto LAB_0c1a4f3e;
    }
    if (iVar4 == 0x17) {
      uVar3 = FUN_0c1a3c5c(param_1,1);
      if (uVar3 != 0) goto LAB_0c1a5114;
      iVar4 = param_1[0x20];
      goto LAB_0c1a4f94;
    }
    if (iVar4 != 0x16) {
      if ((param_1[2] != 3) || (iVar6 = *param_1, *(int *)(iVar6 + 0xc0) < 0)) {
        if (iVar4 != 0x15) {
          return 0xffff8900;
        }
        return 0xffff9700;
      }
LAB_0c1a50a6:
      iVar2 = param_1[3];
      param_1[3] = iVar2 + 1;
      if (*(int *)(iVar6 + 0xc0) < iVar2 + 1) {
        return 0xffff8900;
      }
      goto LAB_0c1a4f9e;
    }
LAB_0c1a4fda:
    if (0x303 < *(ushort *)(param_1 + 4)) {
      return 0xffff9400;
    }
    iVar4 = *param_1;
    if (*(char *)(iVar4 + 4) == '\0') {
      cVar1 = *(char *)(iVar4 + 5);
      if (*(char *)param_1[0x1e] != '\0') {
joined_r0x0c1a5004:
        if (cVar1 != '\x01') {
          return 0xffff8900;
        }
        goto LAB_0c1a4f3e;
      }
      if (cVar1 == '\x01') {
        if (param_1[0x2a] != 0xc) goto LAB_0c1a4f3e;
      }
      else if (param_1[0x2a] != 4) {
        return 0xffff8900;
      }
    }
    else if ((*(char *)(iVar4 + 4) == '\x01') && (*(char *)param_1[0x1e] != '\x01')) {
      cVar1 = *(char *)(iVar4 + 5);
      goto joined_r0x0c1a5004;
    }
    if ((*(char *)(iVar4 + 0xc) == '\0') || ((param_1[0x41] == 0 && (*(char *)(iVar4 + 7) == '\0')))
       ) {
      if (param_1[0x39] == 0) {
        param_1[0x37] = 0x15;
        param_1[0x38] = 2;
        *(undefined1 *)param_1[0x36] = 1;
        *(undefined1 *)(param_1[0x36] + 1) = 100;
        uVar3 = FUN_0c1a2b64(param_1);
      }
      else {
        uVar3 = FUN_0c1a28c4(param_1);
      }
      goto joined_r0x0c1a5094;
    }
    uVar3 = (uint)*(ushort *)(iVar4 + 4);
    bVar8 = uVar3 == 0x100;
    if (bVar8) {
      uVar3 = 3;
    }
    if (bVar8) {
      param_1[2] = uVar3;
    }
    uVar3 = Dnx(param_1);
  } while( true );
}


