// FUN_0c194d34 @ 0xc194d34  (thumb)

int FUN_0c194d34(int *param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_60 [64];
  
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (iVar4 = param_1[2], iVar4 == 0)) {
    return -0x5100;
  }
  uVar2 = (uint)*(byte *)(*param_1 + 6);
  if (uVar2 < param_3) {
    iVar1 = FUN_0c1949dc();
    if (((iVar1 != 0) || (iVar1 = FUN_0c194a78(param_1,param_2,param_3), iVar1 != 0)) ||
       (iVar1 = FUN_0c194ad8(param_1,auStack_60), iVar1 != 0)) goto LAB_0c194d70;
    iVar4 = param_1[2];
    param_3 = (uint)*(byte *)(*param_1 + 5);
    uVar2 = (uint)*(byte *)(*param_1 + 6);
    param_2 = auStack_60;
  }
  iVar1 = iVar4 + uVar2;
  func_0x0c4c8980(iVar4,0x36);
  func_0x0c4c8980(iVar1,0x5c,*(undefined1 *)(*param_1 + 6));
  if (param_3 < 4) {
    if (param_3 != 0) {
      uVar2 = 0;
      goto LAB_0c194dc4;
    }
  }
  else {
    uVar3 = 4;
    do {
      uVar2 = uVar3;
      *(uint *)(iVar4 + -4 + uVar2) =
           *(uint *)(param_2 + (uVar2 - 4)) ^ *(uint *)(iVar4 + -4 + uVar2);
      uVar3 = uVar2 + 4;
    } while (uVar2 + 4 <= param_3);
    if (uVar2 < param_3) {
LAB_0c194dc4:
      *(byte *)(iVar4 + uVar2) = param_2[uVar2] ^ *(byte *)(iVar4 + uVar2);
      uVar3 = uVar2 + 1;
      if (uVar3 < param_3) {
        *(byte *)(iVar4 + uVar3) = param_2[uVar3] ^ *(byte *)(iVar4 + uVar3);
        uVar3 = uVar2 + 2;
        if (uVar3 < param_3) {
          uVar2 = uVar2 + 3;
          *(byte *)(iVar4 + uVar3) = param_2[uVar3] ^ *(byte *)(iVar4 + uVar3);
          if (uVar2 < param_3) {
            *(byte *)(iVar4 + uVar2) = param_2[uVar2] ^ *(byte *)(iVar4 + uVar2);
            goto LAB_0c194e06;
          }
        }
      }
      if (3 < param_3) goto LAB_0c194e06;
      uVar3 = 0;
    }
    else {
LAB_0c194e06:
      uVar2 = 4;
      do {
        uVar3 = uVar2;
        *(uint *)(iVar1 + -4 + uVar3) =
             *(uint *)(param_2 + (uVar3 - 4)) ^ *(uint *)(iVar1 + -4 + uVar3);
        uVar2 = uVar3 + 4;
      } while (uVar3 + 4 <= param_3);
      if (param_3 <= uVar3) goto LAB_0c194e6a;
    }
    *(byte *)(iVar1 + uVar3) = param_2[uVar3] ^ *(byte *)(iVar1 + uVar3);
    uVar2 = uVar3 + 1;
    if (uVar2 < param_3) {
      *(byte *)(iVar1 + uVar2) = param_2[uVar2] ^ *(byte *)(iVar1 + uVar2);
      uVar2 = uVar3 + 2;
      if (uVar2 < param_3) {
        uVar3 = uVar3 + 3;
        *(byte *)(iVar1 + uVar2) = param_2[uVar2] ^ *(byte *)(iVar1 + uVar2);
        if (uVar3 < param_3) {
          *(byte *)(iVar1 + uVar3) = param_2[uVar3] ^ *(byte *)(iVar1 + uVar3);
        }
      }
    }
  }
LAB_0c194e6a:
  iVar1 = FUN_0c1949dc(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c194a78(param_1,iVar4,*(undefined1 *)(*param_1 + 6));
  }
LAB_0c194d70:
  FUN_0c1996f0(auStack_60,0x40);
  return iVar1;
}


