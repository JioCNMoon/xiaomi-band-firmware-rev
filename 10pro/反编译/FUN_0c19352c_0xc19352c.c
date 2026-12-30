// FUN_0c19352c @ 0xc19352c  (thumb)

int FUN_0c19352c(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 auStack_2c [2];
  
  auStack_2c[0] = 0;
  iVar1 = FUN_0c18a7f8(param_1,param_1 + 0x168,0x10,param_2,auStack_2c);
  if (iVar1 != 0) {
    FUN_0c1996f0(param_2,0x10);
    return iVar1;
  }
  if (*(int *)(param_1 + 0x188) == 0) {
    iVar1 = param_1 + 0x178 + param_3;
    if (param_4 < 4) {
      if (param_4 == 0) {
        return 0;
      }
      uVar2 = 0;
    }
    else {
      uVar3 = 4;
      do {
        uVar2 = uVar3;
        *(uint *)(iVar1 + -4 + uVar2) =
             *(uint *)(param_5 + uVar2 + -4) ^ *(uint *)(iVar1 + -4 + uVar2);
        uVar3 = uVar2 + 4;
      } while (uVar2 + 4 <= param_4);
      if (param_4 <= uVar2) goto LAB_0c19356e;
    }
    *(byte *)(iVar1 + uVar2) = *(byte *)(param_5 + uVar2) ^ *(byte *)(iVar1 + uVar2);
    uVar3 = uVar2 + 1;
    if (uVar3 < param_4) {
      *(byte *)(iVar1 + uVar3) = *(byte *)(param_5 + uVar3) ^ *(byte *)(iVar1 + uVar3);
      uVar3 = uVar2 + 2;
      if (uVar3 < param_4) {
        uVar2 = uVar2 + 3;
        *(byte *)(iVar1 + uVar3) = *(byte *)(param_5 + uVar3) ^ *(byte *)(iVar1 + uVar3);
        if (uVar2 < param_4) {
          *(byte *)(iVar1 + uVar2) = *(byte *)(param_5 + uVar2) ^ *(byte *)(iVar1 + uVar2);
          goto LAB_0c19356e;
        }
      }
    }
    if (3 < param_4) goto LAB_0c19356e;
    uVar2 = 0;
LAB_0c19359c:
    param_2 = param_2 + param_3;
    *(byte *)(param_6 + uVar2) = *(byte *)(param_5 + uVar2) ^ *(byte *)(param_2 + uVar2);
    uVar3 = uVar2 + 1;
    if (uVar3 < param_4) {
      *(byte *)(param_6 + uVar3) = *(byte *)(param_5 + uVar3) ^ *(byte *)(param_2 + uVar3);
      uVar3 = uVar2 + 2;
      if (uVar3 < param_4) {
        uVar2 = uVar2 + 3;
        *(byte *)(param_6 + uVar3) = *(byte *)(param_5 + uVar3) ^ *(byte *)(param_2 + uVar3);
        if (uVar2 < param_4) {
          *(byte *)(param_6 + uVar2) = *(byte *)(param_2 + uVar2) ^ *(byte *)(param_5 + uVar2);
          goto LAB_0c1935d6;
        }
      }
    }
    if (*(int *)(param_1 + 0x188) != 1) {
      return 0;
    }
    param_3 = param_1 + 0x178 + param_3;
    if (param_4 < 4) {
      uVar2 = 0;
      goto LAB_0c193618;
    }
  }
  else {
    if (param_4 < 4) {
      uVar2 = 0;
      if (param_4 == 0) {
        return 0;
      }
      goto LAB_0c19359c;
    }
LAB_0c19356e:
    uVar3 = 4;
    do {
      uVar2 = uVar3;
      *(uint *)(param_6 + uVar2 + -4) =
           *(uint *)(param_2 + param_3 + uVar2 + -4) ^ *(uint *)(param_5 + uVar2 + -4);
      uVar3 = uVar2 + 4;
    } while (uVar2 + 4 <= param_4);
    if (uVar2 < param_4) goto LAB_0c19359c;
LAB_0c1935d6:
    if (*(int *)(param_1 + 0x188) != 1) {
      return 0;
    }
    param_3 = param_1 + 0x178 + param_3;
  }
  uVar3 = 4;
  do {
    uVar2 = uVar3;
    *(uint *)(param_3 + -4 + uVar2) =
         *(uint *)(param_6 + uVar2 + -4) ^ *(uint *)(param_3 + -4 + uVar2);
    uVar3 = uVar2 + 4;
  } while (uVar2 + 4 <= param_4);
  if (param_4 <= uVar2) {
    return 0;
  }
LAB_0c193618:
  *(byte *)(param_3 + uVar2) = *(byte *)(param_6 + uVar2) ^ *(byte *)(param_3 + uVar2);
  uVar3 = uVar2 + 1;
  if (uVar3 < param_4) {
    *(byte *)(param_3 + uVar3) = *(byte *)(param_6 + uVar3) ^ *(byte *)(param_3 + uVar3);
    uVar3 = uVar2 + 2;
    if (uVar3 < param_4) {
      uVar2 = uVar2 + 3;
      *(byte *)(param_3 + uVar3) = *(byte *)(param_6 + uVar3) ^ *(byte *)(param_3 + uVar3);
      if (uVar2 < param_4) {
        *(byte *)(param_3 + uVar2) = *(byte *)(param_6 + uVar2) ^ *(byte *)(param_3 + uVar2);
      }
    }
  }
  return 0;
}


