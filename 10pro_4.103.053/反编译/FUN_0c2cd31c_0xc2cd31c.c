// FUN_0c2cd31c @ 0xc2cd31c  (thumb)

int FUN_0c2cd31c(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iStack_2c;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  pcVar4 = *(char **)(param_2 + 8);
  if (pcVar4 == (char *)0x0) goto LAB_0c2cd3f4;
  pcVar5 = *(char **)(pcVar4 + 8);
  if (pcVar5 != (char *)0x0) {
    iVar1 = FUN_0c2cd31c(param_1,*(undefined4 *)(pcVar5 + 8));
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FUN_0c2af5d4(param_3);
    if (iVar1 == 0) {
      return 0x1b;
    }
    iVar6 = *(int *)(pcVar5 + 0x14);
    switch(*pcVar5) {
    case '\x01':
      iVar2 = FUN_0c2af554(param_1);
      if (iVar2 == 0) goto code_r0x0c2cd4e4;
      iVar3 = FUN_0c2cd31c(param_1,*(undefined4 *)(pcVar5 + 0x24),iVar2);
      if ((iVar3 != 0) || (iVar3 = FUN_0c2afaa0(iVar1,iVar2), iVar3 != 0)) {
        FUN_0c2af494(iVar2);
        return iVar3;
      }
      break;
    case '\x02':
      iVar2 = FUN_0c2af688(iVar1,*(undefined4 *)(pcVar5 + 0xc),0xffffffff);
      goto joined_r0x0c2cd454;
    case '\x03':
    case '\x04':
      iVar2 = FUN_0c2af740(iVar1,*(undefined4 *)(pcVar5 + 0xc));
      if (iVar2 != 0) {
        return iVar2;
      }
      if (*pcVar5 != '\x04') break;
      if (iVar6 != 0) goto code_r0x0c2cd45c;
      iVar6 = FUN_0c2af650(iVar1,0);
      goto joined_r0x0c2cd642;
    case '\x05':
      if (iVar6 == 0) {
        iVar6 = 0x2cc47d74;
      }
    case '\x06':
      iVar2 = FUN_0c2af988(iVar1,0,*(undefined4 *)(pcVar5 + 0x30),*(undefined4 *)(pcVar5 + 0x34),
                           0xc2cc865,0xc2cc931,0,pcVar5);
joined_r0x0c2cd454:
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    if (iVar6 != 0) {
code_r0x0c2cd45c:
      iVar6 = FUN_0c2af650(iVar1,iVar6);
joined_r0x0c2cd642:
      if (iVar6 != 0) {
        return iVar6;
      }
    }
    iVar6 = FUN_0c2af8b4(iVar1,*(undefined4 *)(pcVar5 + 0x18));
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar6 = FUN_0c2af950(iVar1,*(undefined4 *)(pcVar5 + 0x20));
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar6 = FUN_0c2af8ec(iVar1,*(undefined4 *)(pcVar5 + 0x1c));
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar1 = FUN_0c2af618(iVar1,*(undefined4 *)(pcVar5 + 0x10));
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar1 = FUN_0c2af5d4(param_3);
  if (iVar1 == 0) {
    return 0x1b;
  }
  iVar6 = *(int *)(pcVar4 + 0x14);
  switch(*pcVar4) {
  case '\x01':
    iVar2 = FUN_0c2af554(param_1);
    if (iVar2 == 0) {
code_r0x0c2cd4e4:
      FUN_0c2af494();
      return 0x1b;
    }
    iStack_2c = FUN_0c2cd31c(param_1,*(undefined4 *)(pcVar4 + 0x24),iVar2);
    if ((iStack_2c != 0) || (iStack_2c = FUN_0c2afaa0(iVar1,iVar2), iStack_2c != 0)) {
      FUN_0c2af494(iVar2);
      return iStack_2c;
    }
    break;
  case '\x02':
    iVar2 = FUN_0c2af688(iVar1,*(undefined4 *)(pcVar4 + 0xc),0xffffffff);
    goto joined_r0x0c2cd3a8;
  case '\x03':
  case '\x04':
    iVar2 = FUN_0c2af740(iVar1,*(undefined4 *)(pcVar4 + 0xc));
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*pcVar4 != '\x04') break;
    if (iVar6 != 0) goto code_r0x0c2cd3b0;
    iVar6 = FUN_0c2af650(iVar1,0);
    goto joined_r0x0c2cd5c4;
  case '\x05':
    if (iVar6 == 0) {
      iVar6 = 0x2cc47d74;
    }
  case '\x06':
    iVar2 = FUN_0c2af988(iVar1,0,*(undefined4 *)(pcVar4 + 0x30),*(undefined4 *)(pcVar4 + 0x34),
                         0xc2cc865,0xc2cc931,0,pcVar4);
joined_r0x0c2cd3a8:
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (iVar6 != 0) {
code_r0x0c2cd3b0:
    iVar6 = FUN_0c2af650(iVar1,iVar6);
joined_r0x0c2cd5c4:
    if (iVar6 != 0) {
      return iVar6;
    }
  }
  iVar6 = FUN_0c2af8b4(iVar1,*(undefined4 *)(pcVar4 + 0x18));
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = FUN_0c2af950(iVar1,*(undefined4 *)(pcVar4 + 0x20));
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar6 = FUN_0c2af8ec(iVar1,*(undefined4 *)(pcVar4 + 0x1c));
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar1 = FUN_0c2af618(iVar1,*(undefined4 *)(pcVar4 + 0x10));
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_0c2cd3f4:
  iVar1 = FUN_0c2af5d4(param_3);
  if (iVar1 == 0) {
    return 0x1b;
  }
  iVar6 = *(int *)(param_2 + 0x14);
  switch(*param_2) {
  case '\x01':
    iVar2 = FUN_0c2af554(param_1);
    if (iVar2 == 0) {
      iVar3 = 0x1b;
code_r0x0c2cd608:
      FUN_0c2af494(iVar2);
      return iVar3;
    }
    iVar3 = FUN_0c2cd31c(param_1,*(undefined4 *)(param_2 + 0x24),iVar2);
    if ((iVar3 != 0) || (iVar3 = FUN_0c2afaa0(iVar1,iVar2), iVar3 != 0)) goto code_r0x0c2cd608;
    break;
  case '\x02':
    iVar2 = FUN_0c2af688(iVar1,*(undefined4 *)(param_2 + 0xc),0xffffffff);
    goto joined_r0x0c2cd512;
  case '\x03':
  case '\x04':
    iVar2 = FUN_0c2af740(iVar1,*(undefined4 *)(param_2 + 0xc));
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*param_2 != '\x04') break;
    if (iVar6 != 0) goto code_r0x0c2cd51a;
    iVar6 = FUN_0c2af650(iVar1,0);
    goto joined_r0x0c2cd590;
  case '\x05':
    if (iVar6 == 0) {
      iVar6 = 0x2cc47d74;
    }
  case '\x06':
    iVar2 = FUN_0c2af988(iVar1,0,*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),
                         0xc2cc865,0xc2cc931,0,param_2);
joined_r0x0c2cd512:
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  if (iVar6 != 0) {
code_r0x0c2cd51a:
    iVar6 = FUN_0c2af650(iVar1,iVar6);
joined_r0x0c2cd590:
    if (iVar6 != 0) {
      return iVar6;
    }
  }
  iVar6 = FUN_0c2af8b4(iVar1,*(undefined4 *)(param_2 + 0x18));
  if (((iVar6 == 0) && (iVar6 = FUN_0c2af950(iVar1,*(undefined4 *)(param_2 + 0x20)), iVar6 == 0)) &&
     (iVar6 = FUN_0c2af8ec(iVar1,*(undefined4 *)(param_2 + 0x1c)), iVar6 == 0)) {
    iVar6 = *(int *)(param_2 + 0x10);
    if (iVar1 == 0) {
      return 0x2b;
    }
    (*pcRam200d3014)(*(undefined4 *)(iVar1 + 0x38));
    *(undefined4 *)(iVar1 + 0x38) = 0;
    if (iVar6 != 0) {
      iVar6 = (*pcRam200d300c)(iVar6);
      *(int *)(iVar1 + 0x38) = iVar6;
      if (iVar6 == 0) {
        return 0x1b;
      }
    }
    return 0;
  }
  return iVar6;
}


