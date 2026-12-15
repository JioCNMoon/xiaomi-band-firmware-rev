// FUN_0c9f49dc @ 0xc9f49dc  (thumb)

undefined4 FUN_0c9f49dc(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_3 & 3) == 1) {
    iVar3 = 0;
    do {
      uVar4 = *(undefined4 *)(iVar3 * 8 + 0x2ce258b8);
      uVar1 = func_0x0cbbb1f8(uVar4);
      iVar2 = FUN_0ca4eea8(param_2 + 3,uVar4,uVar1);
      if (iVar2 == 0) {
        iVar2 = FUN_0ca58054(0x8c);
        if (iVar2 == 0) {
          FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce25894,param_4);
          return 0xfffffff4;
        }
        uVar1 = *(undefined4 *)(iVar3 * 8 + 0x2ce258b8);
        *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(iVar3 * 8 + 0x2ce258bc);
        iVar3 = func_0x0cbbb1f8(uVar1);
        iVar3 = FUN_0ca4803c(iVar3 + param_2 + 3);
        *(int *)(iVar2 + 0x84) = iVar3;
        if (*(int *)(iVar2 + 0x88) != 0) {
          if (iVar3 < 2) {
            *(int *)(param_1 + 0x14) = iVar2;
            return 0;
          }
          FUN_0ca3dfe4(0x2ccf7938,0xe8,0);
        }
        FUN_0ca3dfe4(0x2ccf7938,0xe7);
        goto LAB_0c9f4a66;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 3);
    uVar1 = 0xfffffffe;
  }
  else {
LAB_0c9f4a66:
    FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce25894,param_4);
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}


