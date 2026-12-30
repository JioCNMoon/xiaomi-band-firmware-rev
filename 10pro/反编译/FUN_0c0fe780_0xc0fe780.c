// FUN_0c0fe780 @ 0xc0fe780  (thumb)

int FUN_0c0fe780(int param_1,uint *param_2,undefined4 param_3,uint param_4,uint param_5,int param_6,
                uint param_7)

{
  uint uVar1;
  int iVar2;
  uint unaff_r9;
  uint uVar3;
  uint unaff_r10;
  
  if ((param_4 == 0xfffffffe) || (param_4 < *(uint *)(*(int *)(param_1 + 0x68) + 0x20))) {
    if (param_5 + param_7 <= *(uint *)(*(int *)(param_1 + 0x68) + 0x1c)) {
      if (param_7 == 0) {
        return 0;
      }
      unaff_r10 = 0;
      uVar1 = *param_2;
      goto LAB_0c0fe7d2;
    }
  }
  else {
    FUN_0c124180(0x2cb25a00,0xe8,0);
  }
  FUN_0c124180(0x2cb25a00,0xe9,0);
  do {
    param_6 = param_6 + unaff_r9;
    uVar1 = *param_2;
LAB_0c0fe7d2:
    while (param_4 != uVar1) {
      if (uVar1 != 0xffffffff) goto LAB_0c0fe7dc;
      *param_2 = param_4;
      uVar1 = *(uint *)(*(int *)(param_1 + 0x68) + 0x18);
      param_2[2] = unaff_r10;
      param_2[1] = uVar1 * (param_5 / uVar1);
      uVar1 = param_4;
    }
    uVar1 = param_2[1];
    if (uVar1 <= param_5) goto LAB_0c0fe7e8;
LAB_0c0fe7dc:
    do {
      uVar1 = FUN_0c124180(0x2cb25a00,0x106,0);
LAB_0c0fe7e8:
      uVar3 = uVar1 + *(int *)(*(int *)(param_1 + 0x68) + 0x28);
    } while (uVar3 <= param_5);
    unaff_r9 = uVar3 - param_5;
    if (param_7 <= unaff_r9) {
      unaff_r9 = param_7;
    }
    func_0x0c4c8db0((param_5 - uVar1) + param_2[3],param_6,unaff_r9);
    param_5 = param_5 + unaff_r9;
    uVar1 = param_5 - param_2[1];
    if (param_5 - param_2[1] < param_2[2]) {
      uVar1 = param_2[2];
    }
    param_2[2] = uVar1;
    param_7 = param_7 - unaff_r9;
    if ((uVar1 == *(uint *)(*(int *)(param_1 + 0x68) + 0x28)) &&
       (iVar2 = FUN_0c0fe5a4(param_1,param_2,param_3,1), iVar2 != 0)) {
      return iVar2;
    }
    if (param_7 == 0) {
      return 0;
    }
  } while( true );
}


