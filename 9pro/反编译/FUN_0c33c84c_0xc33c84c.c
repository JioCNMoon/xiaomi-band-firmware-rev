//  @ 0xc33c84c  (thumb)

void FUN_0c33c84c(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    iVar1 = param_3[1];
    if (iVar1 == (uint)*(ushort *)((int)param_3 + 10) + *param_3) {
      piVar4 = param_3 + 4;
      for (iVar1 = 0; iVar1 < (int)(uint)*(ushort *)((int)param_3 + 10); iVar1 = iVar1 + 1) {
        iVar2 = func_0x0c30e73e(0x118);
        func_0x0c4349f0(iVar2,piVar4,0x108);
        iVar3 = iRam200d5138;
        *(uint *)(iVar2 + 0x108) = *(uint *)(iVar2 + 0x108) | 1;
        if (iVar3 == 0) {
          func_0x0c070790(iVar2 + -8);
          iVar3 = func_0x0c3413d0(3);
          if (iVar3 != 0) {
            func_0x0c06b0e8(3,0x2c6f98c9,0x101);
          }
        }
        else {
          func_0x0c316b88(iVar3,&UNK_0c3a85b1,&UNK_0c39f2f5,iVar2,1);
        }
        piVar4 = piVar4 + 0x42;
      }
    }
    else {
      iVar3 = func_0x0c3413d0(3);
      if (iVar3 != 0) {
        func_0x0c06b0e8(3,0x2c6f989d,iVar1);
      }
    }
  }
  else {
    iVar1 = func_0x0c3413d0(4);
    if (iVar1 != 0) {
      func_0x0c06b0e8(4,0x2c6f987a,0x2c6fce00,param_1);
    }
  }
  return;
}


