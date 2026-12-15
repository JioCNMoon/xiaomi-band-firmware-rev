// FUN_0c2cd918 @ 0xc2cd918  (thumb)

int FUN_0c2cd918(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  iVar1 = FUN_0c2af554();
  *param_3 = iVar1;
  if (iVar1 == 0) {
    iVar2 = 0x1b;
    iVar1 = 0;
    goto LAB_0c2cd950;
  }
  pcVar4 = *(char **)(param_2 + 0x24);
  if (pcVar4 == (char *)0x0) {
    return 0;
  }
  iVar2 = FUN_0c2cd31c(param_1,*(undefined4 *)(pcVar4 + 8),iVar1);
  if (iVar2 == 0) {
    iVar1 = FUN_0c2af5d4(iVar1);
    if (iVar1 == 0) {
      iVar2 = 0x1b;
      iVar1 = *param_3;
      goto LAB_0c2cd950;
    }
    iVar5 = *(int *)(pcVar4 + 0x14);
    switch(*pcVar4) {
    case '\x01':
      iVar3 = FUN_0c2af554(param_1);
      if (iVar3 == 0) {
        iVar2 = 0x1b;
      }
      else {
        iVar2 = FUN_0c2cd31c(param_1,*(undefined4 *)(pcVar4 + 0x24),iVar3);
        if ((iVar2 == 0) && (iVar2 = FUN_0c2afaa0(iVar1,iVar3), iVar2 == 0)) goto LAB_0c2cd98e;
      }
      FUN_0c2af494(iVar3);
      iVar1 = *param_3;
      goto LAB_0c2cd950;
    case '\x02':
      iVar2 = FUN_0c2af688(iVar1,*(undefined4 *)(pcVar4 + 0xc),0xffffffff);
      goto joined_r0x0c2cd98c;
    case '\x03':
    case '\x04':
      iVar2 = FUN_0c2af740(iVar1,*(undefined4 *)(pcVar4 + 0xc));
      if (iVar2 != 0) break;
      if (*pcVar4 != '\x04') goto LAB_0c2cd98e;
      if (iVar5 != 0) goto code_r0x0c2cd994;
      iVar2 = FUN_0c2af650(iVar1,0);
      goto joined_r0x0c2cda54;
    case '\x05':
      if (iVar5 == 0) {
        iVar5 = 0x2cc47d74;
      }
    case '\x06':
      goto FUN_0c2cd96e;
    default:
      goto LAB_0c2cd98e;
    }
  }
  goto LAB_0c2cd94e;
FUN_0c2cd96e:
  iVar2 = FUN_0c2af988(iVar1,0xc2cc865,*(undefined4 *)(pcVar4 + 0x30),*(undefined4 *)(pcVar4 + 0x34)
                       ,0xc2cc865,0xc2cc931,0,pcVar4);
joined_r0x0c2cd98c:
  if (iVar2 == 0) {
LAB_0c2cd98e:
    if (iVar5 != 0) {
code_r0x0c2cd994:
      iVar2 = FUN_0c2af650(iVar1,iVar5);
joined_r0x0c2cda54:
      if (iVar2 != 0) goto LAB_0c2cd94e;
    }
    iVar2 = FUN_0c2af8b4(iVar1,*(undefined4 *)(pcVar4 + 0x18));
    if ((((iVar2 == 0) && (iVar2 = FUN_0c2af950(iVar1,*(undefined4 *)(pcVar4 + 0x20),0), iVar2 == 0)
         ) && (iVar2 = FUN_0c2af8ec(iVar1,*(undefined4 *)(pcVar4 + 0x1c)), iVar2 == 0)) &&
       (iVar2 = FUN_0c2af618(iVar1,*(undefined4 *)(pcVar4 + 0x10)), iVar2 == 0)) {
      return 0;
    }
  }
LAB_0c2cd94e:
  iVar1 = *param_3;
LAB_0c2cd950:
  FUN_0c2af494(iVar1);
  *param_3 = 0;
  return iVar2;
}


