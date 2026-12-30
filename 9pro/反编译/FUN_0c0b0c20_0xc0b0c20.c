// FUN_0c0b0c20 @ 0xc0b0c20  (thumb)

int FUN_0c0b0c20(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  
  pcVar4 = (char *)*param_1;
  if (pcVar4 != (char *)0x0) {
    if (0x10 < param_3) {
      return -0x6080;
    }
    uVar5 = param_3;
    if ((((*(int *)(pcVar4 + 0x10) << 0x1f < 0) ||
         (uVar5 = *(uint *)(pcVar4 + 0xc), *(uint *)(pcVar4 + 0xc) <= param_3)) &&
        ((*pcVar4 != 'Q' ||
         ((param_3 == 0xc && (iVar2 = FUN_0c459b78(param_1[0xf],param_2,0), iVar2 == 0)))))) &&
       ((*(char *)*param_1 != 'R' || (param_3 == 0xc)))) {
      cVar1 = ((char *)*param_1)[1];
      if (cVar1 == '\x06') {
        iVar2 = FUN_0c0b0b48(param_1[0xf],(int)*(char *)(param_1 + 2),param_2,param_3);
        return iVar2;
      }
      if (cVar1 == '\t') {
        iVar2 = param_1[0xf];
        *(undefined4 *)(iVar2 + 100) = 0;
        *(undefined4 *)(iVar2 + 0x68) = 0;
        *(undefined4 *)(iVar2 + 0x6c) = 0;
        *(undefined4 *)(iVar2 + 0x70) = 0;
        *(uint *)(iVar2 + 0x78) = *(uint *)(iVar2 + 0x78) | 2;
        iVar2 = FUN_0c09f572();
        if (iVar2 != 0) {
          return iVar2;
        }
        if (*(char *)(param_1 + 2) == '\0') {
          uVar3 = 2;
        }
        else {
          if (*(char *)(param_1 + 2) != '\x01') {
            return -0x6100;
          }
          uVar3 = 3;
        }
        iVar2 = FUN_0c09f600(param_1[0xf],uVar3,param_2,param_3);
        return iVar2;
      }
      if (uVar5 == 0) {
        return 0;
      }
      func_0x0c4349f0(param_1 + 10,param_2,uVar5);
      param_1[0xe] = uVar5;
      return 0;
    }
  }
  return -0x6100;
}


