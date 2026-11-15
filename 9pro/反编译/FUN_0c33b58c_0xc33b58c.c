//  @ 0xc33b58c  (thumb)

int FUN_0c33b58c(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    if ((param_2 == 0) || (param_3 == 0)) {
      iVar1 = FUN_0c3246f4(0,0,1);
      return iVar1;
    }
    iVar1 = func_0x0c071170(param_3 * 0x108);
    if (iVar1 != 0) {
      func_0x0c4349c0(iVar1,0,param_3 * 0x108);
      iVar2 = FUN_0c3246f4(iVar1,param_3 & 0xff,1);
      iVar4 = iVar1;
      for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
        func_0x0c4349f0(param_2,iVar4,6);
        func_0x0c4349f0(param_2 + 8,iVar4 + 7,0x40);
        func_0x0c4349f0(param_2 + 0x50,iVar4 + 0x47,10);
        *(undefined1 *)(param_2 + 6) = *(undefined1 *)(iVar4 + 0x104);
        *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(iVar4 + 0x100);
        iVar3 = func_0x0c41d874(0x2c6f92fa,0);
        if ((iVar3 != 0) && (iVar3 = func_0x0c3413d0(7), iVar3 != 0)) {
          func_0x0c06b0e8(7,0x2c6f9314,*(undefined1 *)(iVar4 + 0xe7),*(undefined1 *)(iVar4 + 0xe8),
                          *(undefined1 *)(iVar4 + 0xe9),*(undefined1 *)(iVar4 + 0xea),
                          *(undefined1 *)(iVar4 + 0xeb),*(undefined1 *)(iVar4 + 0xec),
                          *(undefined1 *)(iVar4 + 0xed),*(undefined1 *)(iVar4 + 0xee),
                          *(undefined1 *)(iVar4 + 0xef),*(undefined1 *)(iVar4 + 0xf0),
                          *(undefined1 *)(iVar4 + 0xf1),*(undefined1 *)(iVar4 + 0xf2),
                          *(undefined1 *)(iVar4 + 0xf3),*(undefined1 *)(iVar4 + 0xf4),
                          *(undefined1 *)(iVar4 + 0xf5),*(undefined1 *)(iVar4 + 0xf6));
        }
        iVar4 = iVar4 + 0x108;
        param_2 = param_2 + 0xf0;
      }
      func_0x0c070790(iVar1);
      return iVar2;
    }
    iVar1 = func_0x0c3413d0(3);
    if (iVar1 != 0) {
      func_0x0c06b0e8(3,0x2c6f92c8);
    }
  }
  return 0;
}


