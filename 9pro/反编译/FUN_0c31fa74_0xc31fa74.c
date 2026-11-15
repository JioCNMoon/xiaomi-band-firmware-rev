//  @ 0xc31fa74  (thumb)

void FUN_0c31fa74(undefined4 param_1,uint *param_2,short *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *piRam200d4eac;
  uVar5 = param_4;
  iVar2 = func_0x0c46a716(*(undefined4 *)(iVar4 + 0x20));
  if (iVar2 != 0) {
    if ((*param_2 & 0xff00) == 0xf00) {
      FUN_0c31f8d4(param_1,param_2,param_3,param_4,uVar5);
    }
    else {
      if ((*param_2 & 0xff00) != 0x1000) goto LAB_0c31faa6;
      if (((param_4 & 0xffff) != 0x70) || (sVar3 = *param_3, sVar3 == 0)) {
        func_0x0c338af4(uRam200d4ea0);
        func_0x0c4349f0(iVar4 + 0x43,param_2[4],3);
        uVar1 = uRam200d4ea0;
        *(ushort *)(iVar4 + 0x48) = *(ushort *)(iVar4 + 0x48) | 4;
        func_0x0c338b00(uVar1);
        sVar3 = 0;
      }
      FUN_0c31b45c(param_2,1,0,sVar3);
      func_0x0c070790(param_3);
    }
    param_3 = (short *)0x0;
  }
LAB_0c31faa6:
  func_0x0c070790(param_3);
  return;
}


