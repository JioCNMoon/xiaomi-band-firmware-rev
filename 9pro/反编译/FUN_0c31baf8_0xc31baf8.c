//  @ 0xc31baf8  (thumb)

void FUN_0c31baf8(undefined4 param_1,uint *param_2,short *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (((piRam200d4eac != (int *)0x0) &&
      (iVar2 = func_0x0c46a716(*(undefined4 *)(*piRam200d4eac + 0x20)), iVar2 != 0)) &&
     ((*param_2 & 0xff00) == 0x300)) {
    if (*param_3 == 0) {
      iVar3 = *(int *)*puRam200d4e84;
      iVar2 = iVar3;
      if (iVar3 != 0) {
        iVar2 = func_0x0c071170(0x2c);
        func_0x0c4349c0(iVar2,0,0x2c);
        *(undefined1 *)(iVar2 + 0x28) = *(undefined1 *)(iVar3 + 0xb0);
        func_0x0c4349f0(iVar2,iVar3 + 0x74,8);
        func_0x0c4349f0(iVar2 + 8,iVar3 + 100);
        func_0x0c4349f0(iVar2 + 0x10,iVar3 + 0x6c,8);
        func_0x0c4349f0(iVar2 + 0x18,iVar3 + 0x7c,0x10);
      }
      func_0x0c338af4(uRam200d4ea0);
      func_0x0c4349f0(*piRam200d4eac + 0x2c,iVar2,6);
      uVar1 = uRam200d4ea0;
      *(ushort *)(*piRam200d4eac + 0x48) = *(ushort *)(*piRam200d4eac + 0x48) | 8;
      func_0x0c338b00(uVar1);
      func_0x0c070790(iVar2);
      func_0x0c3154b8();
    }
    FUN_0c31b45c(param_2,1,0,*param_3);
  }
  func_0x0c070790(param_3);
  return;
}


