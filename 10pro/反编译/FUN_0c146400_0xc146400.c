// FUN_0c146400 @ 0xc146400  (thumb)

void FUN_0c146400(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  
  uVar2 = *(uint *)(param_1 + 0x98);
  *(uint *)(param_1 + 0x98) = uVar2 + param_3;
  *(uint *)(param_1 + 0x9c) = param_4 + *(int *)(param_1 + 0x9c) + (uint)CARRY4(uVar2,param_3);
  bVar5 = CARRY4(uRam200f6300,param_3);
  uRam200f6300 = uRam200f6300 + param_3;
  uRam200f6304 = param_4 + uRam200f6304 + bVar5;
  if (uRam200f6304 != 0 || uRam200f6304 < (20000 < uRam200f6300)) {
    if (iRam200b24ac < 1) {
      uRam200f6300 = 0;
    }
    else {
      uRam200f6300 = 0;
      iVar1 = 0;
      piVar4 = (int *)(iRam200b24b0 + -4);
      do {
        while( true ) {
          piVar4 = piVar4 + 1;
          iVar3 = *piVar4;
          if (iVar3 == 0) break;
          *(uint *)(iVar3 + 0x98) = *(uint *)(iVar3 + 0x98) >> 1 | *(uint *)(iVar3 + 0x9c) << 0x1f;
          *(uint *)(iVar3 + 0x9c) = *(uint *)(iVar3 + 0x9c) >> 1;
          iVar1 = iVar1 + 1;
          uRam200f6300 = uRam200f6300 + *(int *)(*piVar4 + 0x98);
          if (iRam200b24ac <= iVar1) goto LAB_0c146480;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < iRam200b24ac);
    }
LAB_0c146480:
    uRam200f6304 = 0;
  }
  return;
}


