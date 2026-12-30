// FUN_0c0ff09c @ 0xc0ff09c  (thumb)

uint FUN_0c0ff09c(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_3c;
  uint auStack_38 [5];
  
  uVar2 = param_2[3];
  uStack_3c = param_2[4];
  do {
    uVar3 = uStack_3c;
    iVar4 = (int)(uVar3 << 0x16) >> 0x16;
    uVar5 = uVar3;
    if (iVar4 == -1) {
      uVar5 = uVar3 + 1;
    }
    bVar6 = uVar2 < (uVar5 & 0x3ff) + 8;
    uVar2 = (uVar2 - 4) - (uVar5 & 0x3ff);
    uVar5 = uVar2 + 4;
    if (bVar6) {
      return 0;
    }
    if (*(uint *)(*(int *)(param_1 + 0x68) + 0x20) <= *param_2) {
      return 0xffffffac;
    }
    if (*(uint *)(*(int *)(param_1 + 0x68) + 0x1c) < uVar5) {
      return 0xffffffac;
    }
    uStack_3c = uVar3;
    uVar1 = FUN_0c0fe014(param_1,0,param_1,4,*param_2,uVar2,&uStack_3c,4);
    if (uVar1 != 0) goto LAB_0c0ff160;
    uStack_3c = ((uStack_3c << 0x18 | (uStack_3c >> 8 & 0xff) << 0x10 |
                  (uStack_3c >> 0x10 & 0xff) << 8 | uStack_3c >> 0x18) ^ uVar3) & 0x7fffffff;
  } while (((uVar3 ^ 0x7ff0000c) & 0x7ff00000) != 0);
  if (iVar4 == -1) {
    return 0;
  }
  uVar2 = uVar3 & 0x3ff;
  if (0xb < uVar2) {
    uVar2 = 0xc;
  }
  if ((*(uint *)(*(int *)(param_1 + 0x68) + 0x20) <= *param_2) ||
     (*(uint *)(*(int *)(param_1 + 0x68) + 0x1c) < uVar2 + uVar5)) {
    return 0xffffffac;
  }
  uVar1 = FUN_0c0fe014(param_1,0,param_1,uVar2,*param_2,uVar5,auStack_38,uVar2);
  if (uVar1 == 0) {
    func_0x0c4c8980((int)auStack_38 + uVar2,0,0xc - uVar2);
    uVar1 = uVar3;
  }
LAB_0c0ff160:
  if (-1 < (int)uVar1) {
    *param_3 = auStack_38[0] ^ *param_3;
    param_3[1] = auStack_38[1] ^ param_3[1];
    param_3[2] = param_3[2] ^ auStack_38[2];
    return 0;
  }
  if (uVar1 == 0xfffffffe) {
    return 0;
  }
  return uVar1;
}


