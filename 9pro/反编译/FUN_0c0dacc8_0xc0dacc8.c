// FUN_0c0dacc8 @ 0xc0dacc8  (thumb)

uint FUN_0c0dacc8(int param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 < (int)param_5) {
    iVar1 = FUN_0c0dab54();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    param_2 = *(uint *)(param_1 + 8);
    param_3 = *(int *)(param_1 + 0xc);
  }
  uVar2 = param_3 - param_5;
  uVar3 = (1 << (param_5 & 0xff)) - 1U & param_2 >> (uVar2 & 0xff);
  do {
    if ((int)uVar3 <= *(int *)(param_4 + param_5 * 4)) {
      *(uint *)(param_1 + 8) = param_2;
      *(uint *)(param_1 + 0xc) = uVar2;
      if ((int)param_5 < 0x11) {
        uVar2 = (uint)*(byte *)(*(int *)(param_4 + 0x90) + uVar3 +
                                *(int *)(param_4 + (param_5 + 0x12) * 4) + 0x11);
      }
      else {
        *(undefined4 *)(**(int **)(param_1 + 0x10) + 0x14) = 0x76;
        (**(code **)(**(int **)(param_1 + 0x10) + 4))(*(int **)(param_1 + 0x10),0xffffffff);
        uVar2 = 0;
      }
      return uVar2;
    }
    if ((int)uVar2 < 1) {
      iVar1 = FUN_0c0dab54(param_1,param_2,uVar2,1);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      param_2 = *(uint *)(param_1 + 8);
      uVar2 = *(uint *)(param_1 + 0xc);
    }
    uVar2 = uVar2 - 1;
    uVar3 = uVar3 << 1 | param_2 >> (uVar2 & 0xff) & 1;
    param_5 = param_5 + 1;
  } while( true );
}


